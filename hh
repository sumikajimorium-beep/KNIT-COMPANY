function processOrder(event) {
    event.preventDefault();
    const size = document.querySelector('input[name="size"]:checked').value;
    const color = document.querySelector('input[name="color"]:checked').value;
    const payment = document.querySelector('input[name="payment"]:checked').value;
    const item = document.getElementById('checkout-product-title').innerText;
    const amount = document.getElementById('checkout-product-price').innerText;
    const clientName = document.getElementById('client-name').value;
    const clientPhone = document.getElementById('client-phone').value;
    const clientAddress = document.getElementById('client-address').value;

    // Build the order message text
    const textMessage = `New Order Details:\n------------------------\n🛒 Product: ${item}\n📏 Size: ${size}\n🎨 Color: ${color}\n💵 Price: ${amount}\n\n👤 Name: ${clientName}\n📞 Phone: ${clientPhone}\n📍 Address: ${clientAddress}\n💳 Payment Method: ${payment}`;
    
    // Encode text for web URL
    const encodedText = encodeURIComponent(textMessage);
    
    // REPLACE 'YOUR_FACEBOOK_PAGE_USERNAME_OR_ID' with your actual FB Page Username/ID
    const fbMessengerUrl = `https://m.me/YOUR_FACEBOOK_PAGE_USERNAME_OR_ID?text=${encodedText}`;
    
    alert("🎉 Redirecting to Messenger to submit your order information...");
    closeCheckout();
    
    // Opens Facebook Messenger directly prefilled with the customer data
    window.open(fbMessengerUrl, '_blank');
}