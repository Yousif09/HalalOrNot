using System.Drawing;
using System.Net.Mime;
using RestSharp; 
using RestSharp.Authenticators;
using SkiaSharp;
using ZXing;
using ZXing.SkiaSharp;



class Program
{
    public static void Main(string[] args)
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
            
            var client = new RestClient("https://world.openfoodfacts.org"); 
            var request = new RestRequest($"https://world.openfoodfacts.net/api/v2/product/{barcode}?fields=product_name,ingredients_text_ja", Method.Get);
            request.OnBeforeDeserialization = resp => { resp.ContentType = "application/json"; };
            var queryResult = client.Execute(request);
            Console.WriteLine(queryResult.Content); 
            
            //var response = client.Execute(request); 
            
            

        }
        else
        {
            Console.WriteLine("No barcode found or Failed to read. "); 
        }
        
        
      

    }
    
    
   
}