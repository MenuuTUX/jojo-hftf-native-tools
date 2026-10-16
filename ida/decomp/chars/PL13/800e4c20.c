// sub_800E4C20
int __fastcall sub_800E4C20(int a1)
{
  int v1; // $a2
  int v2; // $v1
  int v3; // $a1
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(char *)(a1 + 77);
  v3 = *(_DWORD *)(v1 + 368);
  *(_BYTE *)(a1 + 1) = 1;
  result = v2 < 2;
  if ( v2 == 1 )
  {
    result = *(unsigned __int16 *)(v3 + 132);
    *(_BYTE *)(a1 + 184) = 0;
    goto LABEL_8;
  }
  if ( v2 < 2 )
  {
    if ( v2 != 0 )
      return result;
    result = *(unsigned __int16 *)(v1 + 132);
    *(_BYTE *)(a1 + 184) = 0;
LABEL_8:
    *(_WORD *)(a1 + 30) = result;
    return result;
  }
  result = 2;
  if ( v2 == 2 )
    *(_BYTE *)(a1 + 1) = 0;
  return result;
}

