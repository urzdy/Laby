#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
#include "Movie.hpp"

using namespace std;

// ================= Movie =================

Movie::Movie() : title(nullptr), year(nullptr), is3D(nullptr) {
    Init("Untitled", 2000, false);
}

Movie::Movie(const char* newTitle, int newYear, bool status)
    : title(nullptr), year(nullptr), is3D(nullptr) {
    if (!Init(newTitle, newYear, status)) {
        Init("Untitled", 2000, false);
    }
}

Movie::~Movie() {
    delete[] title;
    delete year;
    delete is3D;
    title = nullptr;
    year = nullptr;
    is3D = nullptr;
}

bool Movie::Init(const char* newTitle, int newYear, bool status) {
    if (newTitle == nullptr || strlen(newTitle) == 0) return false;
    if (newYear <= 0) return false;

    char* tempTitle = new char[strlen(newTitle) + 1];
    strcpy(tempTitle, newTitle);
    int* tempYear = new int(newYear);
    bool* tempIs3D = new bool(status);

    delete[] title;
    delete year;
    delete is3D;

    title = tempTitle;
    year = tempYear;
    is3D = tempIs3D;

    return true;
}

void Movie::SetTitle(const char* newTitle) {
    Init(newTitle, year ? *year : 2000, is3D ? *is3D : false);
}

const char* Movie::GetTitle() const {
    return title ? title : "";
}

void Movie::SetYear(int newYear) {
    Init(title ? title : "", newYear, is3D ? *is3D : false);
}

int Movie::GetYear() const {
    return year ? *year : 0;
}

void Movie::SetIs3D(bool status) {
    Init(title ? title : "", year ? *year : 2000, status);
}

bool Movie::GetIs3D() const {
    return is3D ? *is3D : false;
}

void Movie::Show() const {
    cout << "----------------------------------------\n";
    cout << "[Level 1] Movie\n";
    cout << "  Title : " << (title ? title : "<none>") << "\n";
    cout << "  Year  : " << (year ? *year : 0) << "\n";
    cout << "  3D    : " << ((is3D && *is3D) ? "yes" : "no") << "\n";
}

// ================= RatedMovie =================

RatedMovie::RatedMovie() : Movie(), rating(new double(0.0)) {}

RatedMovie::RatedMovie(const char* newTitle, int newYear,
    bool status, double newRating)
    : Movie(newTitle, newYear, status), rating(nullptr) {
    if (newRating < 0.0 || newRating > 10.0) {
        rating = new double(0.0);
    }
    else {
        rating = new double(newRating);
    }
}

RatedMovie::~RatedMovie() {
    delete rating;
    rating = nullptr;
}

bool RatedMovie::Init(const char* newTitle, int newYear,
    bool status, double newRating) {
    if (newRating < 0.0 || newRating > 10.0) return false;
    if (!Movie::Init(newTitle, newYear, status)) return false;

    delete rating;
    rating = new double(newRating);
    return true;
}

void RatedMovie::SetRating(double newRating) {
    if (newRating < 0.0 || newRating > 10.0) return;
    if (rating) *rating = newRating;
}

double RatedMovie::GetRating() const {
    return rating ? *rating : 0.0;
}

void RatedMovie::Show() const {
    Movie::Show();
    cout << "----------------------------------------\n";
    cout << "[Level 2] RatedMovie\n";
    cout << "  Rating: " << (rating ? *rating : 0.0) << "\n";
}

// ================= OscarMovie =================

OscarMovie::OscarMovie() : RatedMovie(), hasOscar(new bool(false)) {}

OscarMovie::OscarMovie(const char* newTitle, int newYear, bool status,
    double newRating, bool oscar)
    : RatedMovie(newTitle, newYear, status, newRating),
    hasOscar(new bool(oscar)) {
}

OscarMovie::~OscarMovie() {
    delete hasOscar;
    hasOscar = nullptr;
}

bool OscarMovie::Init(const char* newTitle, int newYear, bool status,
    double newRating, bool oscar) {
    if (!RatedMovie::Init(newTitle, newYear, status, newRating)) return false;

    delete hasOscar;
    hasOscar = new bool(oscar);
    return true;
}

void OscarMovie::SetHasOscar(bool oscar) {
    if (hasOscar) *hasOscar = oscar;
}

bool OscarMovie::GetHasOscar() const {
    return hasOscar ? *hasOscar : false;
}

void OscarMovie::Show() const {
    RatedMovie::Show();
    cout << "----------------------------------------\n";
    cout << "[Level 3] OscarMovie\n";
    cout << "  Oscar : " << ((hasOscar && *hasOscar) ? "yes" : "no") << "\n";
    cout << "========================================\n";
}

// ================= CinemaHall =================

CinemaHall::CinemaHall() : name(nullptr), capacity(0), featured(nullptr) {
    Init("Unnamed", 1);
}

CinemaHall::CinemaHall(const char* newName, int newCapacity)
    : name(nullptr), capacity(0), featured(nullptr) {
    if (!Init(newName, newCapacity)) {
        Init("Unnamed", 1);
    }
}

CinemaHall::~CinemaHall() {
    delete[] name;
    name = nullptr;
    featured = nullptr;   
    capacity = 0;
}

bool CinemaHall::Init(const char* newName, int newCapacity) {
    if (newName == nullptr || strlen(newName) == 0) return false;
    if (newCapacity <= 0) return false;

    char* temp = new char[strlen(newName) + 1];
    strcpy(temp, newName);

    delete[] name;
    name = temp;
    capacity = newCapacity;
    return true;
}

void CinemaHall::SetName(const char* newName) {
    Init(newName, capacity > 0 ? capacity : 1);
}

const char* CinemaHall::GetName() const {
    return name ? name : "";
}

void CinemaHall::SetCapacity(int newCapacity) {
    if (newCapacity <= 0) return;
    capacity = newCapacity;
}

int CinemaHall::GetCapacity() const {
    return capacity;
}

void CinemaHall::SetFeatured(Movie* movie) {
    featured = movie;
}

Movie* CinemaHall::GetFeatured() const {
    return featured;
}

void CinemaHall::Show() const {
    cout << "----------------------------------------\n";
    cout << "[Level 4] CinemaHall (composition over Movie)\n";
    cout << "  Name     : " << (name ? name : "<none>") << "\n";
    cout << "  Capacity : " << capacity << "\n";
    cout << "  Featured : ";
    if (featured) {
        cout << "\n";
        featured->Show();   // полиморфный вызов
    }
    else {
        cout << "<none>\n";
    }
}
