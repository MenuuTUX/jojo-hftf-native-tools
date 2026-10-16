// sub_8003CD20
int __fastcall sub_8003CD20(_DWORD *a1, int a2)
{
  int result; // $v0

  result = a2 - 1;
  if ( a2 != 0 )
  {
    do
    {
      *a1 = 0;
      --result;
      ++a1;
    }
    while ( result != -1 );
  }
  return result;
}

