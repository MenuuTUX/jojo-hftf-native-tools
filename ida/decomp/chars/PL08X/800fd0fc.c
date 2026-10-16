// sub_800FD0FC
int __fastcall sub_800FD0FC(int a1)
{
  int v1; // $a1
  char v2; // $v0
  int v3; // $v0
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(v1 + 517) != 0 && *(char *)(a1 + 78) == *(char *)(v1 + 78) && *(unsigned __int8 *)(v1 + 79) < 6u )
  {
    v2 = *(_BYTE *)(v1 + 11);
    *(_BYTE *)(a1 + 11) = v2;
    if ( v2 != 0 )
      v3 = -*((char *)dword_800FFE5C + *(unsigned __int8 *)(v1 + 79) - 1);
    else
      LOWORD(v3) = *((char *)dword_800FFE5C + *(unsigned __int8 *)(v1 + 79) - 1);
    *(_WORD *)(a1 + 106) = v3;
    *(_WORD *)(a1 + 106) += *(_WORD *)(v1 + 106);
    *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110) + 1;
    *(_BYTE *)(a1 + 50) = *(_BYTE *)(v1 + 50) - 1;
    *(_BYTE *)(a1 + 29) = *(_BYTE *)(v1 + 29);
    result = *(unsigned __int16 *)(v1 + 30);
    *(_WORD *)(a1 + 30) = result;
  }
  else
  {
    ++*(_BYTE *)(a1 + 5);
    return sub_80025A50(a1, 1u);
  }
  return result;
}

