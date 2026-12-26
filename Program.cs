using System.Drawing;
using System.Net.Mime;
using Newtonsoft.Json;
using RestSharp; 
using RestSharp.Authenticators;
using SkiaSharp;
using ZXing;
using ZXing.SkiaSharp;
using Newtonsoft.Json.Linq;
using System.Text.Json.Serialization;




class Program
{
     static async Task Main(string[] args)
    {

        
        // creating a barcode reader instance:
        var reader = new BarcodeReader();
        
        // loading the bitmap:
        var barcodeBitMap = SKBitmap.Decode("barcodes/mayo.png");
        
        // detecting and decoding the barcode inside the bitmap: 
        var result = reader.Decode(barcodeBitMap);



        
        // storing the actual barcode result and then making an API CALL: 
        if (result != null)
        {
            Console.WriteLine(result.BarcodeFormat.ToString());
            var barcode = result.Text;
            Console.WriteLine(barcode);
            
            // MAKING API CALL TO THE OPENFOODFACTS DATABASE:
            // ingredients_text_en and ingredients_text_ja
            
            var client = new RestClient("https://world.openfoodfacts.net"); 
            var request = new RestRequest($"https://world.openfoodfacts.net/api/v2/product/{barcode}?fields=product_name,ingredients_text_ja", Method.Get);
            //var resp = request.OnBeforeDeserialization = resp => { resp.ContentType = "application/json"; };

            try
            {
                var response = await client.GetAsync<openFoodResponse>(request);

                if (response?.status == 1)
                {
                    Product myProduct = response.product;
                    Console.WriteLine($"name: {myProduct.productName}");
                    Console.WriteLine($"ingredients: {myProduct.ingredientsText}");

                }
            }
            catch (Exception e)
            {
                Console.WriteLine("Request failed"); 
            }
            
            var queryResult = client.Execute(request);
           
            //Console.WriteLine(queryResult.Content);



        }
        else
        {
            Console.WriteLine("No barcode found or Failed to read. "); 
        }
        
        
    }


     // json models:
    public class openFoodResponse
    {
        [JsonPropertyName("status")]
        public int status { get; set; }
        
        [JsonPropertyName("product")]
        public Product product { get; set; }
    }

    public class Product
    {
        // json representation of this one:
        [JsonPropertyName("product_name")]
        public string? productName { get; set; }
        
        [JsonPropertyName("ingredients_text_ja")]
        public string? ingredientsText { get; set; }

    }
    
    
   
}