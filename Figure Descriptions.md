# Class Diagrams Documentation

## Figure 1: Complete Class Relationship Diagram

This figure displays the relationships between all the classes in the project.

---

## Class Specifications

### TileException Class

**Member Variables:**
- `-message: string`

**Member Functions:**
- `+TileException(message: const string&)`
- `+getMessage(): string`

---

### Threat Class

**Member Variables:**
- `#damage: int`

**Member Functions:**
- `+Threat(damage: int)`
- `+~Threat()`
- `+getDamage(): int`
- `+harmPlayer(player: Player*): bool` *[pure virtual]*

---

### Player Class

**Member Variables:**
- `-username: string`
- `-health: int`
- `-x: int`
- `-y: int`
- `+numAlivePlayers: int` **[static]**

**Member Functions:**
- `+Player(username: const string&, health: int)`
- `+~Player()`
- `+getUsername(): string`
- `+getHealth(): int`
- `+getX(): int`
- `+getY(): int`
- `+setPosition(x: int, y: int): void`
- `+toString(): string`
- `+interact(otherPlayer: Player*): void` *[pure virtual]*
- `+takeDamage(threat: Threat*): bool`

---

### Pacifist Class
**Inherits from:** `Player`

**Member Functions:**
- `+Pacifist(username: const string&, health: int)`
- `+interact(otherPlayer: Player*): void`

---

### Villain Class
**Inherits from:** `Player`, `Threat`

**Member Variables:**
- `-numRocks: int`

**Member Functions:**
- `+Villain(username: const string&, health: int, numRocks: int)`
- `+toString(): string`
- `+interact(otherPlayer: Player*): void`
- `+getDamage(): int`
- `+harmPlayer(player: Player*): bool`

---

### Tile Class

**Member Variables:**
- `-x: int`
- `-y: int`
- `-isStart: bool`
- `-isEnd: bool`
- `-symbol: char`
- `#player: Player*`

**Member Functions:**
- `+Tile(x: int, y: int, isStart: bool = false, isEnd: bool = false, symbol: char = '+')`
- `+~Tile()`
- `+getSymbol(): char`
- `+getX(): int`
- `+getY(): int`
- `+getIsStart(): bool`
- `+getIsEnd(): bool`
- `+getPlayer(): Player*`
- `+addPlayer(player: Player*): void`
- `+removePlayer(): void`
- `+toChar(): char`

---

### EndTile Class
**Inherits from:** `Tile`

**Member Functions:**
- `+EndTile(x: int, y: int)`
- `+~EndTile()`
- `+addPlayer(player: Player*): void`
- `+toChar(): char`

---

### BoobyTrappedTile Class
**Inherits from:** `Tile`, `Threat`

**Member Variables:**
- `-damageReduction: int`

**Member Functions:**
- `+BoobyTrappedTile(x: int, y: int, damage: int)`
- `+addPlayer(player: Player*): void`
- `+getDamage(): int`
- `+harmPlayer(player: Player*): bool`

---

### LethalTile Class
**Inherits from:** `Tile`, `Threat`

**Member Functions:**
- `+LethalTile(x: int, y: int)`
- `+addPlayer(player: Player*): void`
- `+getDamage(): int`
- `+harmPlayer(player: Player*): bool`

---

### Arena Class

**Member Variables:**
- `-size: int`
- `-numPlayers: int`
- `-startX: int`
- `-startY: int`
- `-endX: int`
- `-endY: int`
- `-tiles: Tile***`
- `-players: Player**`

**Member Functions:**
- `+Arena(arenaFileName: const string&)`
- `+~Arena()`
- `+getSize(): int`
- `+getNumPlayers(): int`
- `+isValidPosition(x: int, y: int): bool`
- `+addPlayer(newPlayer: Player*): void`
- `+movePlayer(player: Player*, direction: const string&): void`
- `+print(): void`

---

## UML Notation Legend

| Symbol | Meaning |
|--------|---------|
| `-` | Private member |
| `+` | Public member |
| `#` | Protected member |
| *italic* | Pure virtual function |
| **bold** | Static member |

# Class Diagrams Documentation

## Figure Reference

- **Figure 1:** Complete class relationship diagram showing all classes and their relationships
- **Figure 2:** UML Diagram of TileException
- **Figure 3:** UML Diagram of Threat
- **Figure 4:** UML Diagram of Player
- **Figure 5:** UML Diagram of Pacifist
- **Figure 6:** UML Diagram of Villain
- **Figure 7:** UML Diagram of Tile
- **Figure 8:** UML Diagram of EndTile
- **Figure 9:** UML Diagram of BoobyTrappedTile
- **Figure 10:** UML Diagram of LethalTile
- **Figure 11:** UML Diagram of Arena

---

## Figure 1: Complete Class Relationship Diagram

This figure displays the relationships between all the classes in the project.

---

## Class Specifications

### TileException Class
*(Figure 2)*

**Member Variables:**
- `-message: string`

**Member Functions:**
- `+TileException(message: const string&)`
- `+getMessage(): string`

---

### Threat Class
*(Figure 3)*

**Member Variables:**
- `#damage: int`

**Member Functions:**
- `+Threat(damage: int)`
- `+~Threat()`
- `+getDamage(): int`
- `+harmPlayer(player: Player*): bool` *[pure virtual]*

---

### Player Class
*(Figure 4)*

**Member Variables:**
- `-username: string`
- `-health: int`
- `-x: int`
- `-y: int`
- `+numAlivePlayers: int` **[static]**

**Member Functions:**
- `+Player(username: const string&, health: int)`
- `+~Player()`
- `+getUsername(): string`
- `+getHealth(): int`
- `+getX(): int`
- `+getY(): int`
- `+setPosition(x: int, y: int): void`
- `+toString(): string`
- `+interact(otherPlayer: Player*): void` *[pure virtual]*
- `+takeDamage(threat: Threat*): bool`

---

### Pacifist Class
*(Figure 5)*

**Inherits from:** `Player`

**Member Functions:**
- `+Pacifist(username: const string&, health: int)`
- `+interact(otherPlayer: Player*): void`

---

### Villain Class
*(Figure 6)*

**Inherits from:** `Player`, `Threat`

**Member Variables:**
- `-numRocks: int`

**Member Functions:**
- `+Villain(username: const string&, health: int, numRocks: int)`
- `+toString(): string`
- `+interact(otherPlayer: Player*): void`
- `+getDamage(): int`
- `+harmPlayer(player: Player*): bool`

---

### Tile Class
*(Figure 7)*

**Member Variables:**
- `-x: int`
- `-y: int`
- `-isStart: bool`
- `-isEnd: bool`
- `-symbol: char`
- `#player: Player*`

**Member Functions:**
- `+Tile(x: int, y: int, isStart: bool = false, isEnd: bool = false, symbol: char = '+')`
- `+~Tile()`
- `+getSymbol(): char`
- `+getX(): int`
- `+getY(): int`
- `+getIsStart(): bool`
- `+getIsEnd(): bool`
- `+getPlayer(): Player*`
- `+addPlayer(player: Player*): void`
- `+removePlayer(): void`
- `+toChar(): char`

---

### EndTile Class
*(Figure 8)*

**Inherits from:** `Tile`

**Member Functions:**
- `+EndTile(x: int, y: int)`
- `+~EndTile()`
- `+addPlayer(player: Player*): void`
- `+toChar(): char`

---

### BoobyTrappedTile Class
*(Figure 9)*

**Inherits from:** `Tile`, `Threat`

**Member Variables:**
- `-damageReduction: int`

**Member Functions:**
- `+BoobyTrappedTile(x: int, y: int, damage: int)`
- `+addPlayer(player: Player*): void`
- `+getDamage(): int`
- `+harmPlayer(player: Player*): bool`

---

### LethalTile Class
*(Figure 10)*

**Inherits from:** `Tile`, `Threat`

**Member Functions:**
- `+LethalTile(x: int, y: int)`
- `+addPlayer(player: Player*): void`
- `+getDamage(): int`
- `+harmPlayer(player: Player*): bool`

---

### Arena Class
*(Figure 11)*

**Member Variables:**
- `-size: int`
- `-numPlayers: int`
- `-startX: int`
- `-startY: int`
- `-endX: int`
- `-endY: int`
- `-tiles: Tile***`
- `-players: Player**`

**Member Functions:**
- `+Arena(arenaFileName: const string&)`
- `+~Arena()`
- `+getSize(): int`
- `+getNumPlayers(): int`
- `+isValidPosition(x: int, y: int): bool`
- `+addPlayer(newPlayer: Player*): void`
- `+movePlayer(player: Player*, direction: const string&): void`
- `+print(): void`

---

## UML Notation Legend

| Symbol | Meaning |
|--------|---------|
| `-` | Private member |
| `+` | Public member |
| `#` | Protected member |
| *italic* | Pure virtual function |
| **bold** | Static member |