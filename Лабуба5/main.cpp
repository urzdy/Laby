#include <iostream>
#include "Movie.hpp"

using namespace std;

int main() {
    cout << "========================================\n";
    cout << " HW5: Inheritance. Movie class hierarchy\n";
    cout << "========================================\n";

    cout << "\n--- Level 1: Movie ---\n";
    Movie movie("Adam's Rib", 1990, false);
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
    Movie* poly = &oscarMovie;
    poly->Show();

    cout << "\n--- Dynamic OscarMovie ---\n";
    OscarMovie* dynamicMovie =
        new OscarMovie("The Shawshank Redemption", 1994, false, 9.3, true);
    dynamicMovie->Show();
    delete dynamicMovie;

    cout << "\nAll steps completed successfully.\n";
    return 0;
}
