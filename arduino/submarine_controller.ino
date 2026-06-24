// Pines de conexión para los motores y el actuador
const int motor1Pin = 3;     // Pin para el primer motor
const int motor2Pin = 5;     // Pin para el segundo motor
const int actuatorPinUp = 6; // Pin para mover el actuador hacia arriba
const int actuatorPinDown = 9; // Pin para mover el actuador hacia abajo

void setup() {
    // Inicialización de la comunicación serial
    Serial.begin(9600);
    
    // Configura los pines de los motores y el actuador como salidas
    pinMode(motor1Pin, OUTPUT);
    pinMode(motor2Pin, OUTPUT);
    pinMode(actuatorPinUp, OUTPUT);
    pinMode(actuatorPinDown, OUTPUT);

    // Detiene todos los motores y el actuador al inicio
    stopMotors();
    stopActuator();
}

void loop() {
    // Verifica si hay algún dato disponible en el puerto serial
    if (Serial.available() > 0) {
        char command = Serial.read(); // Lee el comando recibido
        
        // Llama a la función correspondiente según el comando
        switch(command) {
            case 'F': // Adelante
                moveForward();
                break;
            case 'B': // Atrás
                moveBackward();
                break;
            case 'L': // Izquierda
                turnLeft();
                break;
            case 'R': // Derecha
                turnRight();
                break;
            case 'U': // Subir
                moveActuatorUp();
                break;
            case 'D': // Bajar
                moveActuatorDown();
                break;
            default:
                stopMotors();
                stopActuator();
                break;
        }
    }
}

// Funciones para controlar los motores
void moveForward() {
    digitalWrite(motor1Pin, HIGH);
    digitalWrite(motor2Pin, HIGH);
}

void moveBackward() {
    digitalWrite(motor1Pin, LOW);
    digitalWrite(motor2Pin, LOW);
}

void turnLeft() {
    digitalWrite(motor1Pin, HIGH);
    digitalWrite(motor2Pin, LOW);
}

void turnRight() {
    digitalWrite(motor1Pin, LOW);
    digitalWrite(motor2Pin, HIGH);
}

void stopMotors() {
    digitalWrite(motor1Pin, LOW);
    digitalWrite(motor2Pin, LOW);
}

// Funciones para el actuador
void moveActuatorUp() {
    digitalWrite(actuatorPinUp, HIGH);
    digitalWrite(actuatorPinDown, LOW);
}

void moveActuatorDown() {
    digitalWrite(actuatorPinUp, LOW);
    digitalWrite(actuatorPinDown, HIGH);
}

void stopActuator() {
    digitalWrite(actuatorPinUp, LOW);
    digitalWrite(actuatorPinDown, LOW);
}
