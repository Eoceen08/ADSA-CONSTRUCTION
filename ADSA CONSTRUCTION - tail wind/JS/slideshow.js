// Background slideshow for home-jpg-content
document.addEventListener('DOMContentLoaded', function() {
    const homeContent = document.querySelector('.home-jpg-content');
    const images = [
        'IMAGES/home.jpg',
        'IMAGES/home2.jpg', 
        'IMAGES/home3.jpg'
    ];
    
    let currentImageIndex = 0;
    
    // Function to change background image with smooth transition
    function changeBackground() {
        // Remove previous image class
        homeContent.classList.remove('bg-transition');
        
        // Add slight delay to ensure smooth transition
        setTimeout(() => {
            // Update background image
            homeContent.style.backgroundImage = `url(${images[currentImageIndex]})`;
            
            // Add transition class back
            setTimeout(() => {
                homeContent.classList.add('bg-transition');
            }, 50);
            
            // Move to next image (loop back to start if at end)
            currentImageIndex = (currentImageIndex + 1) % images.length;
        }, 50);
    }
    
    // Set initial background
    homeContent.style.backgroundImage = `url(${images[currentImageIndex]})`;
    homeContent.classList.add('bg-transition');
    
    // Start slideshow with 6-minute interval (9000 milliseconds)
    setInterval(changeBackground, 9000);
    
    console.log('Background slideshow initialized. Images will rotate every  nine seconds.');
});
const slides = document.querySelector('.slides');
const slideCount = document.querySelectorAll('.slide').length;
let index = 0;

function showSlide(i) {
    index = (i + slideCount) % slideCount;
    slides.style.transform = `translateX(${-index * 100}%)`;
}

const nextBtn = document.getElementById('next');
const prevBtn = document.getElementById('prev');

if (nextBtn && prevBtn) {
    nextBtn.addEventListener('click', () => showSlide(index + 1));
    prevBtn.addEventListener('click', () => showSlide(index - 1));
}

// Auto-play every 5s
setInterval(() => {
    showSlide(index + 1);
}, 5000);