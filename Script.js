const filterButtons = document.querySelectorAll('.filter-btn');
const menuCards = document.querySelectorAll('#menu-grid .card');

filterButtons.forEach((button) => {
  button.addEventListener('click', () => {
    filterButtons.forEach((btn) => btn.classList.remove('active'));
    button.classList.add('active');

    const category = button.dataset.filter;
    menuCards.forEach((card) => {
      const match = category === 'all' || card.dataset.category === category;
      card.style.display = match ? 'block' : 'none';
    });
  });
});
