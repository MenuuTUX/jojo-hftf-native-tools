// sub_80037D58
int __fastcall sub_80037D58(int *a1, int a2)
{
  int v2; // $a2
  int v3; // $v1

  v2 = a2 - 1;
  *(_DWORD *)dword_8005C1F8 = 0x4000000;
  if ( a2 != 0 )
  {
    do
    {
      v3 = *a1++;
      --v2;
      *(_DWORD *)dword_8005C1F4 = v3;
    }
    while ( v2 != -1 );
  }
  return 0;
}

