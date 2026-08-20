#ifndef COMPASSITEM_H
#define COMPASSITEM_H

#include <QGraphicsItem>
#include <QFont>

class CompassItem : public QGraphicsItem
{
public:
	CompassItem(QGraphicsItem *parent = 0);

	QRectF boundingRect() const;
	void paint(QPainter *painter, const QStyleOptionGraphicsItem *option,
	  QWidget *widget);

	void setDigitalZoom(qreal zoom);

private:
	QFont _font;
};

#endif // COMPASSITEM_H
