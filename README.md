Teknisk sammanfattning: Advanced Student Engine

1. Arkitektur & Design

    Modulär OOP: En dekopplad arkitektur med 10 klasser uppdelade i Header- (.h) och källfiler (.cpp).

    Designmönster: Använder Singleton (för Logger) för global händelsespårning och Abstraktion (BaseEntity) för polymorf datahantering.

2. Algoritmer & Effektivitet

    Sortering: Rekursiv Merge Sort (O(nlogn)). En "Divide and Conquer"-strategi som är betydligt snabbare än enklare O(n2)-sorteringar.

    Sökning: Binary Search (O(logn)). Logaritmisk sökning som halverar sökytan i varje steg för nästan omedelbara resultat även i stora databaser.

3. Minne & Datastrukturer

    Egen länkad lista: Byggd från grunden för att demonstrera manuell minneshantering (heap) och pekarhantering, istället för att förlita sig på färdiga STL-containrar.

    RAII-principen: Strikt användning av destruktorer för att säkerställa att allt dynamiskt minne (new) avallokeras korrekt (delete) för att förhindra minnesläckor.

4. Säkerhet

    XOR-kryptering: Implementerad SecurityManager som utför bitvis kryptering för att skydda studentdata innan den sparas till disk.
