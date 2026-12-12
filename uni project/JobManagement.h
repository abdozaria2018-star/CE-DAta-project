#ifndef CE_DATA_PROJECT_MAIN_JOBMANAGEMENT_H
#define CE_DATA_PROJECT_MAIN_JOBMANAGEMENT_H
#include "customers.h"
#include <iostream>
using namespace std;

struct Job
{
    int jobID;
    int customerID;
    int serviceID;
    int pages;
    double unitPrice;
    double totalPrice;
};
inline bool validatePages(int pages)
{
    return pages > 0;
}
inline bool validateService(int serviceID, int serviceCount)
{
    return serviceID >= 1 && serviceID <= serviceCount;
}
inline double calculatePrice(int pages, double unitPrice)
{
    return pages * unitPrice;
}
inline bool validCustomer(Linked_lists &customer, int customerId)
{
    return customer.search(customerId) != NULL;
}
inline bool submitPrintJob(Linked_lists &customers, int customerID, int serviceID, int pages, int serviceCount, int jobID, double unitPrice)
{
    if (!validCustomer(customers, customerID))
    {
        cout << "Customer not found; job not added." << endl;
        return false;
    }
    if (!validateService(serviceID, serviceCount))
    {
        cout << "Invalid service ID; job not added." << endl;
        return false;
    }
    if (!validatePages(pages))
    {
        cout << "Page count must be positive; job not added." << endl;
        return false;
    }
    Job newJob;
    newJob.jobID = jobID;
    newJob.customerID = customerID;
    newJob.serviceID = serviceID;
    newJob.pages = pages;
    newJob.unitPrice = unitPrice;
    newJob.totalPrice = calculatePrice(pages, unitPrice);
    return true;
}

#endif