/*
 *  Eukleides version 1.5.4
 *  Copyright (c) Christian Obrecht 2004-2010
 *
 *  This program is free software; you can redistribute it and/or modify
 *  it under the terms of the GNU General Public License as published by
 *  the Free Software Foundation; either version 3 of the License, or
 *  (at your option) any later version.
 *
 *  This program is distributed in the hope that it will be useful,
 *  but WITHOUT ANY WARRANTY; without even the implied warranty of
 *  MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 *  GNU General Public License for more details.
 *
 *  You should have received a copy of the GNU General Public License
 *  along with this program; if not, write to the Free Software
 *  Foundation, Inc., 675 Mass Ave, Cambridge, MA 02139, USA.
 */ 
void create_ellipse(_param p);

void create_hyperbola(_param p);

void create_parabola(_param p);

void conic_center(_param p);

void conic_foci(_param p);

void create_conic_with_directrix(_param p);

void create_conic_with_foci(_param p);

void translate_conic(_param p);

void reflect_conic(_param p);

void symetric_conic(_param p);

void rotate_conic(_param p);

void homothetic_conic(_param p);

void major_axis(_param p);

void minor_axis(_param p);

void eccentricity(_param p);

void conic_argument(_param p);

void point_on_conic_argument(_param p);

void parametric_ellipse(double *x, double *y, double t,
			double x0, double y0, double a, double b,
			double c, double s);

void parametric_hyperbola(double *x, double *y, double t,
			  double x0, double y0, double a, double b,
			  double c, double s);

void parametric_parabola(double *x, double *y, double t,
			 double x0, double y0, double p,
			 double c, double s);
