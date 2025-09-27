const apiKey = 'YOUR_TMDB_API_KEY';
const fetchMovies = async () => {
  const response = await fetch(`https://api.themoviedb.org/3/movie/popular?api_key=${apiKey}`);
  const data = await response.json();
  displayMovies(data.results);
};

const displayMovies = (movies) => {
  const movieList = document.querySelector('.movie-list');
  movies.forEach(movie => {
    const movieItem = document.createElement('div');
    movieItem.className = 'movie-item';
    movieItem.innerHTML = `
      <img src="https://image.tmdb.org/t/p/w500${movie.poster_path}" alt="${movie.title}">
      <h3>${movie.title}</h3>
    `;
    movieList.appendChild(movieItem);
  });
};

fetchMovies();const apiKey = 'YOUR_TMDB_API_KEY';
const fetchMovies = async () => {
  const response = await fetch(`https://api.themoviedb.org/3/movie/popular?api_key=${apiKey}`);
  const data = await response.json();
  displayMovies(data.results);
};

const displayMovies = (movies) => {
  const movieList = document.querySelector('.movie-list');
  movies.forEach(movie => {
    const movieItem = document.createElement('div');
    movieItem.className = 'movie-item';
    movieItem.innerHTML = `
      <img src="https://image.tmdb.org/t/p/w500${movie.poster_path}" alt="${movie.title}">
      <h3>${movie.title}</h3>
    `;
    movieList.appendChild(movieItem);
  });
};

fetchMovies();