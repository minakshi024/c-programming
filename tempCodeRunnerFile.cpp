nt n;
cin >> n;
int A[n],k,B[n];
for (int i = 0; i < n; i++)
{
  cin>>A[i];
}
k = A[0];
for (int i = 0; i < n; i++)
{
  if (A[i]>k)
  {
    k =A[i];
  }}
  int C[k+1];
  for (int i = 0; i < k; i++)
  {
          C[i]=0;
  }
  for (int i = 0; i < n; i++)
  {
    C[A[i]] =  C[A[i]]+1;
  }
  for (int i = 1; i < k; i++)
  {
    C[i] = C[i]+ C[i-1];
  }
  for (int i = n-1; i >= 0; i--)
  {
    C[A[i]] = C[A[i]]-1;
    B[C[A[i]]] = A[i];
  }
  for (int i = 0; i < n; i++)
  {
    cout << B[i] << " ";
  }
  


 }