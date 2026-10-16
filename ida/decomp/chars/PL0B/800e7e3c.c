// sub_800E7E3C
int __fastcall sub_800E7E3C(int a1)
{
  int v1; // $a1
  char v2; // $v0
  int result; // $v0
  int v4; // $v0
  int v5; // $v1

  v1 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(v1 + 77) != 0 )
  {
    v2 = *(_BYTE *)(a1 + 6);
    *(_WORD *)(a1 + 12) = 5;
    *(_BYTE *)(a1 + 6) = v2 + 1;
  }
  result = -1;
  if ( *(char *)(v1 + 77) == -1 )
  {
    v4 = *(unsigned __int8 *)(a1 + 5);
    v5 = *(unsigned __int8 *)(a1 + 3);
    *(_BYTE *)(a1 + 6) = 0;
    result = v4 + 1;
    *(_BYTE *)(a1 + 5) = result;
    if ( v5 == 0 )
      return (int)sub_80024104(v1, 298);
  }
  return result;
}

