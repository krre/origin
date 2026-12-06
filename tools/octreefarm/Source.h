#pragma once
#include <QObject>
#include <QColor>
#include <QVector>
#include <QJsonObject>
#include <glm/glm.hpp>

struct Node;

class Source : public QObject {
    Q_OBJECT
public:
    Source();
    void create(const QString& string = QString());
    QString serialize();
    QList<uint32_t> binary();
    bool changeNodeColor(const QList<Node>& selection, const QColor& color);
    bool changeNodeColor(const Node& node);
    bool deleteNode(const QList<Node>& selection);
    bool deleteNode(const Node& node);
    bool splitNode(const QList<Node>& selection);
    bool mergeNode(const QList<Node>& selection, Node& newNode, QList<Node>& mergedNodes);
    bool mergeNode(const Node& node);
    bool addNode(const QList<Node>& selection, bool back, Node& newNode);
    bool addNode(const Node& node);
    void createChildren(const Node& node);

private:
    QJsonObject findNode(const QList<int>& path, int index);
    QList<int> posToPath(const glm::vec3& pos, int scale);
    glm::vec3 pathToPos(const QList<int> path);

    QJsonObject m_root;
};
