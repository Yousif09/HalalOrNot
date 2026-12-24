using System.Drawing;
using System.Net.Mime;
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
        var barcodeBitMap = SKBitmap.Decode("barcodes/noodles.png");
        
        // detecting and decoding the barcode inside the bitmap: 
        var result = reader.Decode(barcodeBitMap);


        if (result != null)
        {
            Console.WriteLine(result.BarcodeFormat.ToString());
            Console.WriteLine(result.Text); 
        }
        else
        {
            Console.WriteLine("No barcode found or Failed."); 
        }
    
    }


   
}