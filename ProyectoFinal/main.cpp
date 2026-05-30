#include <iostream>
#include "SocialNetwork.h"

using namespace std;

int main() {

    SocialNetwork network;

    if(!network.loadCSV("estudiantes.csv")) {

        cout << "Error cargando CSV.\n";
        return 1;
    }

    int option;

    do {

        cout << "\n========== MENU ==========\n";
       cout << "1. Buscar estudiante\n";
cout << "2. Registrar estudiante\n";
cout << "3. Mostrar ranking\n";
cout << "4. Conectar estudiantes\n";
cout << "5. Mostrar conexiones\n";
cout << "6. BFS\n";
cout << "7. DFS\n";
cout << "8. Estadisticas\n";
cout << "9. Eliminar estudiante\n";
cout << "10. Agregar Proyecto\n";
cout << "11. Mostrar proyectos\n";
cout << "12. Salir\n";

        cout << "\nSeleccione una opcion: ";
        cin >> option;

        switch(option) {

        case 1: {

            int id;

            cout << "\nIngrese ID: ";
            cin >> id;

            Student* student =
                network.searchStudent(id);

            if(student != nullptr) {

                student->displayInfo();
            }
            else {

                cout
                    << "\nEstudiante no encontrado.\n";
            }

            break;
        }

        case 2: {

    int id;
    string nombre;
    string carrera;
    int semestre;
    float gpa;
    int skill;

    cout << "\nID: ";
    cin >> id;

    cin.ignore();

    cout << "Nombre: ";
    getline(cin, nombre);

    cout << "Carrera: ";
    getline(cin, carrera);

    cout << "Semestre: ";
    cin >> semestre;

    cout << "GPA: ";
    cin >> gpa;

    cout << "Skill Score: ";
    cin >> skill;

    Student* nuevo =
        new Student(
            id,
            nombre,
            carrera,
            semestre,
            gpa,
            skill
        );

    if(
        network.addStudent(nuevo)
    ) {

        cout
            << "\nEstudiante registrado.\n";
    }
    else {

        cout
            << "\nID duplicado.\n";
    }

    break;
}

        case 3:

            network.showRanking();
            break;

        case 4: {

            int id1;
            int id2;

            cout << "\nPrimer ID: ";
            cin >> id1;

            cout << "Segundo ID: ";
            cin >> id2;

            network.connectStudents(
                id1,
                id2
            );

            cout
                << "\nConexion agregada.\n";

            break;
        }

        case 5: {

            int id;

            cout << "\nID: ";
            cin >> id;

            network.showConnections(id);

            break;
        }

        case 6: {

            int id;

            cout << "\nID inicial: ";
            cin >> id;

            network.BFS(id);

            break;
        }

        case 7: {

            int id;

            cout << "\nID inicial: ";
            cin >> id;

            network.DFS(id);

            break;
        }

        case 8:

            network.showStatistics();
            break;

        case 9: {

            int id;

            cout << "\nID a eliminar: ";
            cin >> id;

            if(
                network.removeStudent(id)
            ) {

                cout
                    << "\nEstudiante eliminado.\n";
            }
            else {

                cout
                    << "\nNo encontrado.\n";
            }

            break;
        }

        case 10: {

    int studentId;

    int projectId;

    string title;

    string description;

    int year;

    cout << "\nID estudiante: ";
    cin >> studentId;

    cout << "ID proyecto: ";
    cin >> projectId;

    cin.ignore();

    cout << "Titulo: ";
    getline(cin, title);

    cout << "Descripcion: ";
    getline(cin, description);

    cout << "Anio: ";
    cin >> year;

    Project project(
        projectId,
        title,
        description,
        year
    );

    if(
        network.addProjectToStudent(
            studentId,
            project
        )
    ) {

        cout
            << "\nProyecto agregado.\n";
    }
    else {

        cout
            << "\nNo se pudo agregar.\n";
    }

    break;
}

case 11: {

    int studentId;

    cout
        << "\nID estudiante: ";

    cin >> studentId;

    network.showStudentProjects(
        studentId
    );

    break;
}


        case 12:

            cout
                << "\nSaliendo...\n";
            break;

        default:

            cout
                << "\nOpcion invalida.\n";
        }

    } while(option != 12);

    return 0;
}