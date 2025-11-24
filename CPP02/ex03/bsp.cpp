#include "Point.hpp"

/*
    Pour savoir si un point est dans un triangle,
    on fait le calcul vectoriel de ce point et de 
    chaque sommet du triangle

    Si
     - tous les resultats sont negatifs
     - tous les resultats sont positifs
    Alors le point est dans le triangle
*/

/*
    Formules pour trouver les vecteurs:
    Vecteur P1P2 = (p2.x - p1.x, p2.y - p1.y)
    Vecteur P1P3 = (p3.x - p1.x, p3.y - p1.y)

    Formule produit vectoriel:
    CrossProduct = (p2.x - p1.x) * (p3.y - p1.y) - (p2.y - p1.y) * (p3.x - p1.x)
*/

static Fixed CrossProduct(const Point &p1, const Point &p2, const Point &p3) {
    Fixed x21 = p2.GetX() - p1.GetX();
    Fixed y21 = p2.GetY() - p1.GetY();
    Fixed x31 = p3.GetX() - p1.GetX();
    Fixed y31 = p3.GetY() - p1.GetY();
    
    return (x21 * y31) - (y21 * x31);}

bool bsp(Point const a, Point const b, Point const c, Point const point) {
    Fixed Fnull = Fixed(0);
    Fixed Cross1 = CrossProduct(a, b, point);
    Fixed Cross2 = CrossProduct(b, c, point);
    Fixed Cross3 = CrossProduct(c, a, point);

    // si le point se trouve sur un vecteur, le produit vectoriel est nul
    if (Cross1 == Fnull || Cross2 == Fnull || Cross3 == Fnull)
        return false;
    if (Cross1 > Fnull && Cross2 > Fnull && Cross3 > Fnull)
        return true;
    if (Cross1 < Fnull && Cross2 < Fnull && Cross3 < Fnull)
        return true;
    return false;
}
