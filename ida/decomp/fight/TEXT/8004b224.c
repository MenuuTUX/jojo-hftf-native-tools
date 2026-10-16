// sub_8004B224
void __fastcall sub_8004B224(_BYTE *a1, char *a2)
{
  int v2; // $v1
  char v3; // $v0

  if ( a2 != nullptr )
  {
    v2 = 0;
    if ( a1 != nullptr )
    {
      do
      {
        v3 = *a2++;
        ++v2;
        *a1++ = v3;
      }
      while ( v2 < 4 );
    }
  }
  else if ( a1 != nullptr )
  {
    *a1 = 0;
  }
}

