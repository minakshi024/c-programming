
//     class node
//     {
//         public:
//         int coeff, expo;
//         node*link;
//         node(int a, int b){
//             coeff = a;
//             expo=b;
//             link = NULL;
//         }
//     };
//     node*create_node( int a, int b){
//         node*ptr;
//         ptr= new node(a,b);
//         return ptr;
//     }
//     node*create_poly(){
//         int c,e;
//         cin >> c >> e;
//         node*ptr, *start, *nptr;
//         ptr= create_node(c,e);
//         start= ptr;
//         int ch;
//         cin >> ch; // ch= 1 yes
//         while(ch==1){
//             ch >> c >> e;
//             nptr*create_node(c,e);
//             ptr->link=nptr;
//             ptr=nptr;
//             cin >> ch;
//         }
// return start;


//     }

//    main()
//    {
//     node*start;
//     start=(node_poly());
//     traverse(start);
//    }


