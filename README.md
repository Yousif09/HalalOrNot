view it here: https://yousif09.github.io/HalalOrNot/

Barcode reader for products in japanese that determines if something is halal or not. Implemented in C# and uses the EAN_13 barcode identifier.

This project heavily relies on the ZXing.Net project which is an open source barcode reader. 
https://github.com/micjahn/zxing.net

sample product barcodes found on: 
https://www.weee.com/en/product/HaoChiDian-Crispy-Almond-Biscuits/91906?utm_source=seo-main-storefront&utm_campaign=trending-near-you&utm_content=product-91906&grocery-store=japanese&grocery-store-seo=japanese&mt=8

product lookup is based on openfoodfacts database using their api, 
and api calls are made with RestSharp:
https://world.openfoodfacts.org/data?utm_source=off&utm_medium=web&utm_campaign=discover_pillars
https://restsharp.dev/docs/intro

* Yousif Alboufradi
