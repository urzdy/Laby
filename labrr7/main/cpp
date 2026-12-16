#include <iostream>
#include "Movie.hpp"

using namespace std;

// Конкретный наследник, т.к. Movie теперь абстрактный
class ConcreteMovie : public Movie {
public:
    ConcreteMovie(const char* t, int y, bool s) : Movie(t, y, s) {}
    void Show() const override { Movie::Show(); }
};

int main() {
    cout << "========================================\n";
    cout << " HW5: Inheritance. Movie class hierarchy (abstract base)\n";
    cout << "========================================\n";

    cout << "\n--- Level 1: Movie (via ConcreteMovie) ---\n";
    ConcreteMovie movie("Adam's Rib", 1990, false);
    movie.Show();
    cout << "  [Getters] Title: " << movie.GetTitle()
        << ", Year: " << movie.GetYear()
        << ", 3D: " << (movie.GetIs3D() ? "yes" : "no") << "\n";

    cout << "\n--- Level 2: RatedMovie ---\n";
    RatedMovie ratedMovie("The Secret Life of Walter Mitty", 2013, true, 7.9);
    ratedMovie.Show();
    cout << "  [Change rating to 7.7]\n";
    ratedMovie.SetRating(7.7);
    ratedMovie.Show();
    cout << "  [Getter] Rating: " << ratedMovie.GetRating() << "\n";

    cout << "\n--- Level 3: OscarMovie ---\n";
    OscarMovie oscarMovie("Big Fish", 2003, false, 7.9, true);
    oscarMovie.Show();
    cout << "  [Change Oscar flag to 'no']\n";
    oscarMovie.SetHasOscar(false);
    oscarMovie.Show();
    cout << "  [Getter] Oscar: "
        << (oscarMovie.GetHasOscar() ? "yes" : "no") << "\n";

    cout << "\n--- Polymorphic call via Movie* ---\n";
    Movie* poly = &oscarMovie;      // указатель на абстрактный класс
    poly->Show();

    cout << "\n--- Dynamic OscarMovie ---\n";
    OscarMovie* dynamicMovie =
        new OscarMovie("The Shawshank Redemption", 1994, false, 9.3, true);
    dynamicMovie->Show();
    delete dynamicMovie;

    cout << "\n--- Level 4: CinemaHall (composition over Movie) ---\n";
    CinemaHall hall("Hall #1", 120);
    OscarMovie bigFish("Big Fish", 2003, false, 7.9, true);
    RatedMovie mitty("The Secret Life of Walter Mitty", 2013, true, 7.9);

    hall.SetFeatured(&bigFish);   // полиморфное поле
    hall.Show();

    cout << "  [Change featured movie to RatedMovie]\n";
    hall.SetFeatured(&mitty);
    hall.Show();

    cout << "  [Change hall name and capacity]\n";
    hall.SetName("Main Hall");
    hall.SetCapacity(200);
    hall.Show();

    cout << "  [Getters] Hall name: " << hall.GetName()
        << ", capacity: " << hall.GetCapacity() << "\n";

    cout << "\nAll steps completed successfully.\n";
    return 0;
}
