#include <gtest/gtest.h>
#include "../include/pentagon.h"
#include "../include/hexagon.h"
#include "../include/octagon.h"


TEST(PentagonTest, DefaultConstructor) {
    Pentagon p;
    EXPECT_NO_THROW(p.Center());
}

TEST(PentagonTest, AreaCalculation) {
    // Более простой пятиугольник для проверки
    std::array<std::pair<double, double>, 5> vertices = {{
        {0.0, 0.0},
        {1.0, 0.0},
        {1.5, 1.0},
        {0.5, 2.0},
        {-0.5, 1.0}
    }};
    Pentagon p(vertices);
    
    EXPECT_NEAR(static_cast<double>(p), 2.5, 0.001);
}

TEST(PentagonTest, CenterCalculation) {
    std::array<std::pair<double, double>, 5> vertices = {{
        {1.0, 0.0},
        {0.309, 0.951},
        {-0.809, 0.588},
        {-0.809, -0.588},
        {0.309, -0.951}
    }};
    Pentagon p(vertices);
    auto center = p.Center();
    EXPECT_NEAR(center.first, 0.0, 1e-10);
    EXPECT_NEAR(center.second, 0.0, 1e-10);
}

TEST(PentagonTest, CopyConstructor) {
    std::array<std::pair<double, double>, 5> vertices = {{
        {1.0, 0.0}, {0.309, 0.951}, {-0.809, 0.588}, 
        {-0.809, -0.588}, {0.309, -0.951}
    }};
    Pentagon p1(vertices);
    Pentagon p2(p1);
    EXPECT_TRUE(p1 == p2);
}

TEST(PentagonTest, MoveConstructor) {
    std::array<std::pair<double, double>, 5> vertices = {{
        {1.0, 0.0}, {0.309, 0.951}, {-0.809, 0.588}, 
        {-0.809, -0.588}, {0.309, -0.951}
    }};
    Pentagon p1(vertices);
    Pentagon p2(std::move(p1));
    EXPECT_NO_THROW(p1.Center());
}

TEST(PentagonTest, AssignmentOperator) {
    std::array<std::pair<double, double>, 5> vertices1 = {{
        {1.0, 0.0}, {0.309, 0.951}, {-0.809, 0.588}, 
        {-0.809, -0.588}, {0.309, -0.951}
    }};
    std::array<std::pair<double, double>, 5> vertices2 = {{
        {2.0, 1.0}, {1.618, 2.902}, {-0.618, 2.618}, 
        {-1.618, 0.618}, {1.0, -1.0}
    }};
    
    Pentagon p1(vertices1);
    Pentagon p2(vertices2);
    p2 = p1;
    EXPECT_TRUE(p1 == p2);
}

TEST(PentagonTest, EqualityOperator) {
    std::array<std::pair<double, double>, 5> vertices = {{
        {1.0, 0.0}, {0.309, 0.951}, {-0.809, 0.588}, 
        {-0.809, -0.588}, {0.309, -0.951}
    }};
    Pentagon p1(vertices);
    Pentagon p2(vertices);
    EXPECT_TRUE(p1 == p2);
}

TEST(PentagonTest, InequalityOperator) {
    std::array<std::pair<double, double>, 5> vertices1 = {{
        {1.0, 0.0}, {0.309, 0.951}, {-0.809, 0.588}, 
        {-0.809, -0.588}, {0.309, -0.951}
    }};
    std::array<std::pair<double, double>, 5> vertices2 = {{
        {2.0, 0.0}, {0.618, 1.902}, {-1.618, 1.176}, 
        {-1.618, -1.176}, {0.618, -1.902}
    }};
    Pentagon p1(vertices1);
    Pentagon p2(vertices2);
    EXPECT_FALSE(p1 == p2);
}

TEST(HexagonTest, DefaultConstructor) {
    Hexagon h;
    EXPECT_NO_THROW(h.Center());
}

TEST(HexagonTest, AreaCalculation) {
    std::array<std::pair<double, double>, 6> vertices = {{
        {1.0, 0.0},
        {0.5, 0.866},
        {-0.5, 0.866},
        {-1.0, 0.0},
        {-0.5, -0.866},
        {0.5, -0.866}
    }};
    Hexagon h(vertices);
    EXPECT_NEAR(static_cast<double>(h), 2.598, 0.001);
}

TEST(HexagonTest, CenterCalculation) {
    std::array<std::pair<double, double>, 6> vertices = {{
        {1.0, 0.0},
        {0.5, 0.866},
        {-0.5, 0.866},
        {-1.0, 0.0},
        {-0.5, -0.866},
        {0.5, -0.866}
    }};
    Hexagon h(vertices);
    auto center = h.Center();
    EXPECT_NEAR(center.first, 0.0, 1e-10);
    EXPECT_NEAR(center.second, 0.0, 1e-10);
}

TEST(HexagonTest, CopyConstructor) {
    std::array<std::pair<double, double>, 6> vertices = {{
        {1.0, 0.0}, {0.5, 0.866}, {-0.5, 0.866}, 
        {-1.0, 0.0}, {-0.5, -0.866}, {0.5, -0.866}
    }};
    Hexagon h1(vertices);
    Hexagon h2(h1);
    EXPECT_TRUE(h1 == h2);
}

TEST(OctagonTest, DefaultConstructor) {
    Octagon oct;
    EXPECT_NO_THROW(oct.Center());
}

TEST(OctagonTest, AreaCalculation) {
    std::array<std::pair<double, double>, 8> vertices = {{
        {1.0, 0.0},
        {0.707, 0.707},
        {0.0, 1.0},
        {-0.707, 0.707},
        {-1.0, 0.0},
        {-0.707, -0.707},
        {0.0, -1.0},
        {0.707, -0.707}
    }};
    Octagon oct(vertices);
    EXPECT_NEAR(static_cast<double>(oct), 2.828, 0.001);
}

TEST(OctagonTest, CenterCalculation) {
    std::array<std::pair<double, double>, 8> vertices = {{
        {1.0, 0.0},
        {0.707, 0.707},
        {0.0, 1.0},
        {-0.707, 0.707},
        {-1.0, 0.0},
        {-0.707, -0.707},
        {0.0, -1.0},
        {0.707, -0.707}
    }};
    Octagon oct(vertices);
    auto center = oct.Center();
    EXPECT_NEAR(center.first, 0.0, 1e-10);
    EXPECT_NEAR(center.second, 0.0, 1e-10);
}


TEST(PolymorphismTest, FigureAssignment) {
    std::array<std::pair<double, double>, 5> vertices1 = {{
        {1.0, 0.0}, {0.309, 0.951}, {-0.809, 0.588}, 
        {-0.809, -0.588}, {0.309, -0.951}
    }};
    std::array<std::pair<double, double>, 5> vertices2 = {{
        {2.0, 0.0}, {0.618, 1.902}, {-1.618, 1.176}, 
        {-1.618, -1.176}, {0.618, -1.902}
    }};
    
    Figure* p1 = new Pentagon(vertices1);
    Figure* p2 = new Pentagon(vertices2);
    
    *p2 = *p1;
    EXPECT_TRUE(*p1 == *p2);
    
    delete p1;
    delete p2;
}

TEST(PolymorphismTest, DifferentTypesNotEqual) {
    std::array<std::pair<double, double>, 5> pentagon_vertices = {{
        {1.0, 0.0}, {0.309, 0.951}, {-0.809, 0.588}, 
        {-0.809, -0.588}, {0.309, -0.951}
    }};
    std::array<std::pair<double, double>, 6> hexagon_vertices = {{
        {1.0, 0.0}, {0.5, 0.866}, {-0.5, 0.866}, 
        {-1.0, 0.0}, {-0.5, -0.866}, {0.5, -0.866}
    }};
    
    Figure* pentagon = new Pentagon(pentagon_vertices);
    Figure* hexagon = new Hexagon(hexagon_vertices);
    
    EXPECT_FALSE(*pentagon == *hexagon);
    
    delete pentagon;
    delete hexagon;
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}