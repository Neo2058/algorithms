#include <iostream>

using namespace std;

int factorial(int n) {

   //Пишем обычную функцию для вычисления рекурсии

   // int the_product = 1;
   //
   // while (n > 0) {
   //    the_product *= n;
   //    n = n - 1;
   // }
   //
   // return the_product;

   // Переписываем функцию для работы используя рекурсию
   if (n == 0)
      return 1;

   return n * factorial(n - 1);
}

int main() {

   int rows = 4;
   int cols = 5;

   /* Учимся работать с динамической памятью создавая динамические
    * многомерные массивы и функции для работы с данными
    * внутри этих массивов, а именно заполнение, вывод, удаление данных
    */

   /*Создаём массив указателей*/
   int **arr = new int* [rows];

   /*Создаём массив элементов*/
   for (int i = 0; i < rows; i++) {
      arr[i] = new int [cols];
   }

   /*Заполнияем многомерный массив данными*/
   for (int i = 0; i < rows; i++) {
      for (int j = 0; j < cols; j++) {
         arr[i][j] = rand() % 100;
      }
   }


   /*Удаляем элементы из массива*/
   for (int i = 0; i < rows; i++) {
      delete[] arr[i];
   }

   /*Удаляем массив указателей*/
   delete[] arr;

}
// TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.