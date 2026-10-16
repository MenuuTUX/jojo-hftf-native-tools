// sub_8002738C
int sub_8002738C()
{
  RECT *v0; // $s1
  int v1; // $s2
  int *v2; // $s0
  int result; // $v0

  v0 = (RECT *)dword_800666B0;
  v1 = 8;
  v2 = dword_800666BC;
  do
  {
    result = *(unsigned __int8 *)v2;
    if ( *(_BYTE *)v2 != 0 )
    {
      LoadImage(v0, (unsigned int *)*(v2 - 1));
      *(_BYTE *)v2 = 0;
      result = --dword_80066C98;
    }
    v2 += 4;
    --v1;
    v0 += 2;
  }
  while ( v1 != 0 );
  return result;
}

