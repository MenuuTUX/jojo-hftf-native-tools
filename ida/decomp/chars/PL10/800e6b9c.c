// sub_800E6B9C
int __fastcall sub_800E6B9C(int a1)
{
  int v1; // $a1
  __int16 v2; // $v1
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(a1 + 77) == 1 )
  {
    v2 = 218;
    if ( *(_BYTE *)(a1 + 256) != 0 )
      v2 = 242;
    *(_WORD *)(a1 + 30) = v2;
  }
  if ( *(char *)(a1 + 77) == -1 )
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  else
  {
    *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
    *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
    return sub_80026A04(a1);
  }
  return result;
}

