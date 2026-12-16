#ifndef MOVIE_H
#define MOVIE_H

class Movie {
protected:
    char* title;
    int* year;
    bool* is3D;

public:
    Movie();
    Movie(const char* newTitle, int newYear, bool status);
    virtual ~Movie();

    bool Init(const char* newTitle, int newYear, bool status);

    void SetTitle(const char* newTitle);
    const char* GetTitle() const;

    void SetYear(int newYear);
    int GetYear() const;

    void SetIs3D(bool status);
    bool GetIs3D() const;

    
    virtual void Show() const = 0;
};

class RatedMovie : public Movie {
protected:
    double* rating;

public:
    RatedMovie();
    RatedMovie(const char* newTitle, int newYear, bool status, double newRating);
    ~RatedMovie() override;

    bool Init(const char* newTitle, int newYear, bool status, double newRating);

    void SetRating(double newRating);
    double GetRating() const;

    void Show() const override;
};

class OscarMovie : public RatedMovie {
protected:
    bool* hasOscar;

public:
    OscarMovie();
    OscarMovie(const char* newTitle, int newYear, bool status,
        double newRating, bool oscar);
    ~OscarMovie() override;

    bool Init(const char* newTitle, int newYear, bool status,
        double newRating, bool oscar);

    void SetHasOscar(bool oscar);
    bool GetHasOscar() const;

    void Show() const override;
};

// ================= CinemaHall =================
class CinemaHall {
private:
    char* name;
    int capacity;
    Movie* featured;   // поле типа родительского класса 

public:
    CinemaHall();
    CinemaHall(const char* newName, int newCapacity);
    ~CinemaHall();

    bool Init(const char* newName, int newCapacity);

    void SetName(const char* newName);
    const char* GetName() const;

    void SetCapacity(int newCapacity);
    int GetCapacity() const;

    void SetFeatured(Movie* movie);  
    Movie* GetFeatured() const;

    void Show() const;
};

#endif
