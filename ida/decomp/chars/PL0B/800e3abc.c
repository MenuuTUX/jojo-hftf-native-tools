// sub_800E3ABC
char *__fastcall sub_800E3ABC(int a1)
{
  int v2; // $v1
  int v3; // $v0
  char v4; // $v0
  char *result; // $v0
  int v6; // $v0
  int v7; // $v0
  int v8; // $v1

  v2 = *(_DWORD *)(a1 + 380);
  v3 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v3;
  if ( v3 << 16 != 0 )
  {
    v6 = *(__int16 *)(a1 + 106);
    *(_BYTE *)(a1 + 1) = 0;
    v7 = v6 - *(__int16 *)(v2 + 106);
    if ( v7 < 0 )
      v7 = -v7;
    result = (char *)(v7 < 73);
    v8 = *(unsigned __int16 *)(a1 + 106);
    if ( result == nullptr )
    {
      result = (char *)(v8 + 2);
      if ( *(_BYTE *)(a1 + 11) == 0 )
        result = (char *)(v8 - 2);
      *(_WORD *)(a1 + 106) = (_WORD)result;
    }
  }
  else
  {
    v4 = *(_BYTE *)(a1 + 7);
    *(_BYTE *)(a1 + 1) = 0;
    *(_BYTE *)(a1 + 7) = v4 + 1;
    sub_800268BC(a1, (int)off_800EE6E0);
    return sub_80024104(a1, 280);
  }
  return result;
}

