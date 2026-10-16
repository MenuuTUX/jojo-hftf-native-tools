// sub_80015AA8
int __fastcall sub_80015AA8(int a1)
{
  int v2; // $v1
  int result; // $v0
  int v4; // $v0
  char v5; // $v0
  char v6; // $v0
  bool v7; // dc

  v2 = *(unsigned __int8 *)(a1 + 32);
  if ( v2 == 1 )
  {
    if ( (unsigned __int16)sub_80025D40() != 0 )
    {
      v4 = dword_80077E84;
      *(_WORD *)(dword_80077E84 + 14) = 0;
      *(_WORD *)(v4 + 12) = 0;
    }
    result = 0;
    if ( *(_WORD *)(2 * *(unsigned __int8 *)(dword_80077E84 + 11) + *(_DWORD *)(dword_80077E84 + 64)) == 12289 )
    {
      v5 = *(_BYTE *)(a1 + 32);
      *(_BYTE *)(a1 + 33) = 90;
      *(_BYTE *)(a1 + 32) = v5 + 1;
      return 0;
    }
  }
  else if ( *(unsigned __int8 *)(a1 + 32) >= 2u )
  {
    result = 0;
    if ( v2 == 2 )
    {
      v6 = *(_BYTE *)(a1 + 33) - 1;
      *(_BYTE *)(a1 + 33) = v6;
      if ( v6 == 0 || (v7 = (unsigned __int16)sub_80025D40() == 0, result = 0, !v7) )
      {
        *(_BYTE *)(a1 + 32) = 0;
        return 1;
      }
    }
  }
  else
  {
    *(_BYTE *)(a1 + 32) = 1;
    sub_80015BBC(a1);
    return 0;
  }
  return result;
}

