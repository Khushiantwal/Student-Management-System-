
#include<stdio.h>
//N jitnestudent pahle hi mojood hagli Khali jag
//I jitne student future me banega 
struct student
{
char name[10];
int roll;
char class[20];
int phoneno;
int marks;
int attendance;
};
int main()
{
int o,n,i,searchroll,found,k,confirm,j;
struct student s[100];
printf("\n how many students you want to add?:");
scanf("%d",&n);//kitne student mojood h 
for(i=0;i<n;i++)
{
printf("\nEnter student name:");
scanf(" %[^\n]",s[i].name);
printf("\nEnter roll no:");
scanf("%d",&s[i].roll);
printf("\nEnter class:");
scanf(" %[^\n]",s[i].class);
printf("\nEnter phone number:");
scanf("%d",&s[i].phoneno);
printf("\nEnter marks:");
scanf("%d",&s[i].marks);
s[i].attendance=0;
printf("\n--STUDENT MANAGEMENT SYSTEM--\n");
}//Sirf student ki details lena h 
do
{
printf("\n1.Add student");
printf("\n2.View all students");
printf("\n3.Search students");
printf("\n4.Update students");
printf("\n5.Delete students");
printf("\n6. students Marks");
printf("\n7.Attendance");
printf("\n8.Exit");
printf("\nEnter option:");
scanf("%d",&o);
switch(o)
{
case 1:
{
printf("\nAdd student");
printf("\nEnter student name:");
scanf(" %[^\n]",s[n].name);
printf("\nEnter roll no:");
scanf("%d",&s[n].roll);
printf("\nEnter class:");
scanf(" %[^\n]",s[n].class);
printf("\nEnter phone number:");
scanf("%d",&s[n].phoneno);
printf("\nEnter marks:");
scanf("%d",&s[n].marks);
s[n].attendance=0;
printf("%s\n",s[n].name);
printf("%d\n",s[n].roll);
printf("%s\n",s[n].class);
printf("%d\n",s[n].phoneno);
printf("%d\n",s[n].marks);//student badhana h yani n
n=n+1;
break;
}
case 2:
{
printf("\nView all student ");
for(i=0;i<n;i++)
{
printf("\nName:%s",s[i].name);
printf("\nRoll:%d",s[i].roll);
printf("\nClass:%s",s[i].class);
printf("\nPhoneno:%d",s[i].phoneno);
printf("\nMarks:%d",s[i].marks);
printf("\nAttendance:%d",s[i].attendance);
}
break;
}
case 3:
{
printf("\nSearch Students");
printf("\nEnter roll no:");
scanf("%d",&searchroll);
found=0;//jabnaya search kare tab bhi 0 ho,1 n
for(i=0;i<n;i++)
{
if(searchroll==s[i].roll)
{
printf("%s",s[i].name);
printf("%d",s[i].roll);
printf("%s",s[i].class);
printf("%d",s[i].phoneno);
printf("%d",s[i].marks);
printf("%d",s[i].attendance);
found=1;
break;
}
}
 if(found==0)
{
printf("\nstudent not found");
}
break;
}
case 4:
{
printf("\nUpdate student");
printf("\nEnter roll no:");
scanf("%d",&searchroll);
found=0;//jabnaya search kare tab bhi 0 ho,1 n
for(i=0;i<n;i++)
{
if(searchroll==s[i].roll)
{
printf("\nwhat information you want to update");
printf("\n1.change name");
printf("\n2.change class");
printf("\n3.change phoneno");
printf("\n4.change marks");
printf("\n5.change attendance");
printf("\nEnter case:");
scanf("%d",&k);
switch(k)
{
        case 1:
        {
        printf("Old name:%s",s[i].name);
        printf("\nEnter new name:");
        scanf(" %[^\n]",s[i].name);
         break;
        }
        case 2:
        {
        printf("Old class :%s",s[i].class);
        printf("\nEnter new class:");
        scanf(" %[^\n]",s[i].class);
        break;
        }
        case 3:
        {
        printf("Old phoneno:%d",s[i].phoneno);
        printf("\nEnter new phoneno:");
        scanf("%d",&s[i].phoneno); 
       break;
        }
        case 4:
        {
        printf("Old marks :%d",s[i].marks);
        printf("\nEnter new marks:");
        scanf("%d",&s[i].marks);
        break;
        } 
        case 5:
        {
        printf("Old attendence:%d",s[i].attendance);
        printf("\nEnter new attendance:");
        scanf("%d",&s[i].attendance);
        break;
        } 
       default:
        {
        printf("\nInvalid option");
        break;
        }
        }
found=1;
break;
}
}
if(found==0)
{
printf("\nStudent not found");
}
break;
}
case 5:
{
printf("\nDelete student");
printf("\nEnter roll no:");
scanf("%d",&searchroll);
found=0;//jabnaya search kare tab bhi 0 ho,1 n
for(i=0;i<n;i++)
{
if(searchroll==s[i].roll)
{
printf("\nDo you want to delete student details? 1.Yes 2.no:");
scanf("%d",&confirm);
if(confirm==1)
{
for(j=i;j<n-1;j++)
{
s[j]=s[j+1];
}
n=n-1;
printf("\nStudent deleted successfully");
}
else if(confirm==2)
{
printf("\nAccount not deleted");
}
else
{
printf("\ninvalid number");
}
found=1;
break;
}
}
if(found==0)
{
printf("\nstudent not found");
}
break;
}
case 6:
{
printf("\nStudent marks");
for(i=0;i<n;i++)
{
printf("\nName: %s",s[i].name);
printf("\nRoll No: %d",s[i].roll);
printf("\nMarks: %d",s[i].marks);
}
break;
}
case 7:
{
printf("\nAttendance");
for(i=0;i<n;i++)
{
printf("\nName: %s",s[i].name);
printf("\nRoll No: %d",s[i].roll);
printf("\nEnter attendance (1=Present, 0=Absent):");
scanf("%d",&s[i].attendance);
if(s[i].attendance==1)
{
printf("Present");
}
else if(s[i].attendance==0)
{
printf("Absent");
}
else
{
printf("\ninvalid attendance");
}
}
break;
}
case 8:
{
printf("\nExit");
break;
}
}
}
while(o!=8);//yaha pe rukega bich wala code
return 0;
}     