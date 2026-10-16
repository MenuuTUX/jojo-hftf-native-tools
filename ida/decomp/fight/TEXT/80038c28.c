// sub_80038C28
int __fastcall sub_80038C28(_BYTE *a1, char a2, int a3)
{
  int result; // $v0

  result = a3 - 1;
  if ( a3 != 0 )
  {
    do
    {
      *a1 = a2;
      --result;
      ++a1;
    }
    while ( result != -1 );
  }
  return result;
}

