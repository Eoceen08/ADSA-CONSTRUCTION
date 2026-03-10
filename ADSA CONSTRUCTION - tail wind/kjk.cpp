#include <QApplication>
#include <QWidget>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QPushButton>
#include <QLabel>
#include <QLineEdit>
#include <QGroupBox>
#include <QListWidget>

class MzuniApp : public QWidget {
public:
    MzuniApp() {
        setWindowTitle("Mzuni Marketplace");
        resize(800, 600);

        QVBoxLayout *mainLayout = new QVBoxLayout(this);

        // Title
        QLabel *title = new QLabel("<h1>Buy & Sell Smarter at Mzuni!</h1>");
        mainLayout->addWidget(title);

        // Search bar
        QLineEdit *searchBar = new QLineEdit();
        searchBar->setPlaceholderText("Search products...");
        mainLayout->addWidget(searchBar);

        // Buttons
        QHBoxLayout *btnLayout = new QHBoxLayout();
        btnLayout->addWidget(new QPushButton("Browse Products"));
        btnLayout->addWidget(new QPushButton("Start Selling"));
        mainLayout->addLayout(btnLayout);

        // Featured Categories
        QLabel *catLabel = new QLabel("<h2>Featured Categories</h2>");
        mainLayout->addWidget(catLabel);

        QHBoxLayout *catLayout = new QHBoxLayout();
        catLayout->addWidget(new QPushButton("Food"));
        catLayout->addWidget(new QPushButton("Clothes"));
        catLayout->addWidget(new QPushButton("Electronics"));
        catLayout->addWidget(new QPushButton("Services"));
        catLayout->addWidget(new QPushButton("Books"));
        mainLayout->addLayout(catLayout);

        // Featured Listings
        QLabel *listingsLabel = new QLabel("<h2>Featured Listings</h2>");
        mainLayout->addWidget(listingsLabel);
        QListWidget *listings = new QListWidget();
        listings->addItem("[Listing Placeholder 1]");
        listings->addItem("[Listing Placeholder 2]");
        mainLayout->addWidget(listings);

        // How It Works
        QLabel *howLabel = new QLabel("<h2>How It Works</h2>");
        mainLayout->addWidget(howLabel);
        QListWidget *howList = new QListWidget();
        howList->addItem("?? Post your product/service");
        howList->addItem("?? Connect with buyers");
        howList->addItem("?? Sell and grow your business");
        mainLayout->addWidget(howList);

        // Why Choose Us
        QLabel *whyLabel = new QLabel("<h2>Why Choose Us?</h2>");
        mainLayout->addWidget(whyLabel);
        QListWidget *whyList = new QListWidget();
        whyList->addItem("? Exclusive to Mzuni community");
        whyList->addItem("? Safe & verified sellers");
        whyList->addItem("? Easy to use & affordable");
        mainLayout->addWidget(whyList);
    }
};

int main(int argc, char *argv[]) {
    QApplication app(argc, argv);
    MzuniApp window;
    window.show();
    return app.exec();
}
