
/* Citation and Sources...
-----------------------------------------------------------
Workshop 3
Module: 3
Filename: CC.cpp
-----------------------------------------------------------
Author: Anastasiya Zozulyuk
Student number: 139,230,247
Email: azozulyuk@myseneca.ca
Subject: BTP200NAA
-----------------------------------------------------------
Revision History
------- --------- ------------------------------------------
Version Date      Reason
V0.7    2026/01/28  Completing code
V0.8    2026/01/29  Debugged DMA
V0.9    -         Asked prof for help for XYZ
V1.0    2026/01/30  Ready for submission
-----------------------------------------------------------
I have done all the coding by myself and only copied the code
that my professor provided to complete my work for function main,ect.
-----------------------------------------------------------
*/
#include <iostream>
#include <iomanip>
#include "CC.h"
#include "cstr.h"
using namespace std;
namespace seneca {
    void CC::set() {
        m_name = nullptr;
        m_number = 0;
        m_cvv = 0;
        m_expMon = 0;
        m_expYear = 0;
    }
      CC::CC() {
        set();
    }
       CC::CC(const char* name,
        unsigned long long number,
        short cvv,
        short expMon,
        short expYear) {
          set();
            if (validate(name, number, cvv, expMon, expYear)) {
            aloCopy(name);
          m_number = number;
            m_cvv = cvv;
            m_expMon = expMon;
            m_expYear = expYear;
        }
       }
    CC::~CC() {
        deallocate();
     }
        void CC::aloCopy(const char* name) {
        m_name = new char[strlen(name) + 1];
        strcpy(m_name, name);
    }
        void CC::deallocate() {
        delete[] m_name;
        m_name = nullptr;
    }
      bool CC::validate(const char* name,
        unsigned long long cardNo,
        short cvv,
        short expMon,
        short expYear) const {
      return name != nullptr &&
            strlen(name) > 2 &&
            cardNo >= 4000000000000000ull &&
            cardNo <= 4099999999999999ull &&
            cvv >= 100 && cvv <= 999 &&
            expMon >= 1 && expMon <= 12 &&
            expYear >= 24 && expYear <= 32;
       }
      void CC::prnNumber(unsigned long long n) const {
          cout << (n / 1000000000000ULL) << " "
              << setw(4) << setfill('0') << (n / 100000000ULL % 10000ULL) << " "
              << setw(4) << setfill('0') << (n / 10000ULL % 10000ULL) << " "
              << setw(4) << setfill('0') << (n % 10000ULL);
          cout << setfill(' ');
      }

   void CC::display(const char* name,
        unsigned long long number,
        short expYear,
        short expMon,
        short cvv) const {
         char lname[31]{};
      strcpy(lname, name, 30); // declared in "cstr.h"
         cout << "| ";
         cout.width(30);
         cout.fill(' ');
        cout.setf(ios::left);
          cout << lname << " | ";
          prnNumber(number);
         cout << " | " << cvv << " | ";
       cout.unsetf(ios::left);
            cout.setf(ios::right);
           cout.width(2);
          cout << expMon << "/" << expYear << " |" << endl;
         cout.unsetf(ios::right);
       }
          bool CC::isEmpty() const {
        return m_name == nullptr;
   }
       void CC::set(const char* cc_name,
        unsigned long long cc_no,
          short cvv,
          short expMon,
         short expYear) {
        deallocate();
        set();
          if (validate(cc_name, cc_no, cvv, expMon, expYear)) {
            aloCopy(cc_name);
             m_number = cc_no;
             m_cvv = cvv;
          m_expMon = expMon;
            m_expYear = expYear;
            }
        }
        void CC::display() const {
        if (isEmpty()) {
            cout << "Invalid Credit Card Record" << endl;
        }
            else {
            display(m_name, m_number, m_expYear, m_expMon, m_cvv);
        }
    }
}
