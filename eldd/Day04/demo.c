#include<stdio.h>

#define offset_of(type, member) ((long)&(((type *)0)->member))
#define container_of(maddr, type, member)   \
    (type *)((char *)maddr - offset_of(type, member))

struct node{
    struct node *next;
    struct node *prev;
};

struct student{
    int rollno;
    char name[20];
    float marks;
    int std;
    struct node slist;
};


int main(void)
{
    struct student st;

    printf("offset_of(rollno) = %ld\n", offset_of(struct student, rollno));
    printf("offset_of(name) = %ld\n", offset_of(struct student, name));
    printf("offset_of(marks) = %ld\n", offset_of(struct student, marks));
    printf("offset_of(std) = %ld\n", offset_of(struct student, std));
    printf("offset_of(slist) = %ld\n", offset_of(struct student, slist));

    printf("&st = %u\n", &st);
    printf("&st.rollno = %u\n", &st.rollno);
    printf("&st.name = %u\n", &st.name);
    printf("&st.marks = %u\n", &st.marks);
    printf("&st.std = %u\n", &st.std);
    printf("&st.slist = %u\n", &st.slist);

    printf("&st.rollno - offset_of(rollno) = %u\n", (char *)&st.rollno - offset_of(struct student, rollno));
    printf("&st.name - offset_of(name) = %u\n", (char *)&st.name - offset_of(struct student, name));
    printf("&st.marks - offset_of(marks) = %u\n", (char *)&st.marks - offset_of(struct student, marks));
    printf("&st.std - offset_of(std) = %u\n", (char *)&st.std - offset_of(struct student, std));
    printf("&st.slist - offset_of(slist) = %u\n", (char *)&st.slist - offset_of(struct student, slist));

    printf("container_of(rollno) = %u\n", container_of(&st.rollno, struct student, rollno));
    printf("container_of(name) = %u\n", container_of(&st.name, struct student, name));
    printf("container_of(marks) = %u\n", container_of(&st.marks, struct student, marks));
    printf("container_of(std) = %u\n", container_of(&st.std, struct student, std));
    printf("container_of(slist) = %u\n", container_of(&st.slist, struct student, slist));

    return 0;
}