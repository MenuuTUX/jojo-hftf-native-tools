// sub_800E51C4
int __fastcall sub_800E51C4(int a1)
{
  int v1; // $a1
  int result; // $v0
  __int16 v3; // $v1

  v1 = *(_DWORD *)(a1 + 128);
  result = 3;
  if ( *(_BYTE *)(v1 + 78) == 0 )
    goto LABEL_5;
  if ( *(_BYTE *)(v1 + 517) == 0 || byte_80066CA2 != 0 )
  {
    result = 3;
LABEL_5:
    *(_BYTE *)(a1 + 5) = 3;
    return result;
  }
  v3 = *(_WORD *)(a1 + 114);
  *(_BYTE *)(a1 + 1) = *(_BYTE *)(v1 + 1);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106) + v3;
  *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110) + *(_WORD *)(a1 + 118);
  result = *(unsigned __int8 *)(v1 + 50) - 1;
  *(_BYTE *)(a1 + 50) = result;
  return result;
}

