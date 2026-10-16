// sub_80035770
int *__fastcall sub_80035770(int a1)
{
  int v2; // $a1
  int v3; // $v1
  int v4; // $a0
  int *result; // $v0
  char **v6; // $s0
  int v7; // $v0

  v2 = 0;
  v3 = a1;
  do
  {
    v4 = *(char *)(v3 + 11);
    if ( v4 < 41 )
      *(_BYTE *)(v3 + 11) = aAbcdefghijklmn[v4];
    else
      *(_BYTE *)(v3 + 11) = 0;
    ++v2;
    v3 = a1 + v2;
  }
  while ( v2 < 3 );
  *(_BYTE *)(a1 + 14) = 0;
  result = off_8005C020[0];
  v6 = (char **)off_8005C020;
  if ( off_8005C020[0] != nullptr )
  {
    while ( 1 )
    {
      v7 = strcmp((char *)(a1 + 11), *v6++);
      if ( v7 == 0 )
        break;
      result = (int *)*v6;
      if ( *v6 == nullptr )
        return result;
    }
    *(_BYTE *)(a1 + 11) = 67;
    *(_BYTE *)(a1 + 12) = 65;
    *(_WORD *)(a1 + 13) = 80;
    return (int *)80;
  }
  return result;
}

