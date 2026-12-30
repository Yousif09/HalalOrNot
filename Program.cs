using System.Text.Json.Serialization;
using Microsoft.AspNetCore.Components.Web;
using Microsoft.AspNetCore.Components.WebAssembly.Hosting;
using HalalOrNot;
using SkiaSharp;
using ZXing; 
using ZXing.SkiaSharp; 
using RestSharp;
using Newtonsoft.Json.Linq;
using System.Drawing; 
using System.Net.Mime; 
using Newtonsoft.Json; 


class Program
{
    static async Task Main(string[] args)
    {

        
        // website builder portion: 
        var builder = WebAssemblyHostBuilder.CreateDefault(args);
        builder.RootComponents.Add<App>("#app");
        builder.RootComponents.Add<HeadOutlet>("head::after");

        builder.Services.AddScoped(sp => new HttpClient { BaseAddress = new Uri(builder.HostEnvironment.BaseAddress) });

        await builder.Build().RunAsync();

        Console.WriteLine("testin....");

       
        
        //barcode reader: 
        var reader = new BarcodeReader();

        // decoding the barcode image using a bitmap: 
        var barcodeBitMap = SKBitmap.Decode("barcodes/ramen");
        
        // detecting and decoding the barcode inside the bitmap:
        var result = reader.Decode(barcodeBitMap);


        if (result != null)
        {
            // just for console display purposes:
            Console.WriteLine(result.BarcodeFormat.ToString());
            var barcode = result.Text;
            Console.WriteLine(barcode);
            
            
            // API CALL TO OPENFOODFACTS: 
            var client = new RestClient("https://world.openfoodfacts.net");
            var request = new RestRequest($"https://world.openfoodfacts.net/api/v2/product/{barcode}?fields=product_name,ingredients_text_ja",
                    Method.Get);

            try
            {
                // if the database returns a success code then try this: 

                var response = await client.GetAsync<openFoodResponse>(request);

                if (response?.status == 1)
                {
                    Product myProduct = response.product;
                    Console.WriteLine($"name: {myProduct.productName}");
                    Console.WriteLine($"ingredients: {myProduct.ingredientsText}");


                    // modeling with this logic (although better to store in a dictionary): 

                    if (myProduct.ingredientsText.Contains(
                            "豚 豚肉 ポーク 豚脂 ラード ベーコン ハム ソーセージ 豚エキス 酒 清酒 料理酒 アルコール 酒精 洋酒 みりん 味醂 ワイン ビール リカー リキュール ラム酒 ブランディ ウィスキー ゼラチン コチニール カルミン酸 肉 肉エキス 牛肉 ビーフ 牛脂 鶏 鶏肉 チキン 鶏ガラ エキス コンソメ ブイヨン 油脂 動物性油脂 加工油脂 混合油脂 獣脂 乳化剤 ゲル化剤 ショートニング マーガリン ファットスプレッド 香料 醤油 味噌 醸造酢 酢 発酵調味料 アミノ酸 出汁 だし チーズ 生クリーム 植物由来 大豆由来"))
                    {
                        Console.WriteLine("NOT HALAL");
                    }
                    else
                    {
                        Console.WriteLine("HALAL");
                    }
                }
            }
            catch (Exception e)
            {
                Console.WriteLine("Request failed");
            }

            var queryResult = client.Execute(request); 


        }
        else
        {
            Console.WriteLine("No barcode found or failed to read"); 
        }
        
        
    }
    
    
    // JSON MODELS:
    public class openFoodResponse
    {
        [JsonPropertyName("status")]
        public int status { get; set; }
        
        [JsonPropertyName("product")]
        public Product product { get; set; }
    }


    public class Product
    {
        [JsonPropertyName("product_name")]
        public string? productName { get; set; }
        
        [JsonPropertyName("ingredients_text_ja")]
        public string? ingredientsText { get; set; }
    }
    

    
}





