// sub_800E4C10
int __fastcall sub_800E4C10(int a1)
{
  int v1; // $a1
  __int16 v2; // $v0
  int v3; // $v1
  __int16 v4; // $v0
  __int16 v5; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 29) = -1;
  *(_WORD *)(a1 + 30) = 24 * *(char *)(v1 + 310) + 219;
  v2 = *(_WORD *)(v1 + 110);
  v3 = *(unsigned __int8 *)(a1 + 11);
  *(_DWORD *)(a1 + 116) = -229376;
  *(_WORD *)(a1 + 110) = v2 + 58;
  v4 = *(_WORD *)(v1 + 106);
  if ( v3 != 0 )
  {
    *(_WORD *)(a1 + 114) = 58;
    v5 = v4 + 58;
  }
  else
  {
    *(_WORD *)(a1 + 114) = -58;
    v5 = v4 - 58;
  }
  *(_WORD *)(a1 + 106) = v5;
  return sub_800268BC(a1, (int)off_800E5C5C);
}

