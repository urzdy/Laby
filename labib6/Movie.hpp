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

#endif
