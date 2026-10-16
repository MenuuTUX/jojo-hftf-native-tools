// sub_800F7260
int __fastcall sub_800F7260(int a1)
{
  int v2; // $v1
  int result; // $v0
  int v4; // $v0
  int v5; // $v1
  __int16 v6; // $a1
  int v7; // $v1
  char v8; // $v0
  int v9; // $v0

  v2 = *(unsigned __int8 *)(a1 + 9);
  if ( v2 == 1 )
  {
    v4 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v4;
    result = v4 << 16;
    if ( result != 0 )
      return result;
    v5 = *(_DWORD *)(a1 + 380);
    ++*(_BYTE *)(a1 + 9);
    if ( *(_BYTE *)(v5 + 311) == 17 )
      v6 = 296;
    else
      v6 = 290;
    sub_80024104(a1, v6);
  }
  else
  {
    if ( *(unsigned __int8 *)(a1 + 9) < 2u )
    {
      *(_WORD *)(a1 + 110) = 291;
      *(_WORD *)(a1 + 12) = 40;
      *(_DWORD *)(a1 + 116) = -1048576;
      *(_DWORD *)(a1 + 124) = 0x8000;
      *(_BYTE *)(a1 + 9) = 1;
      *(_BYTE *)(a1 + 516) = 0;
      *(_DWORD *)(a1 + 112) = 0;
      *(_DWORD *)(a1 + 120) = 0;
      return sub_800268BC(a1, off_800FE3D0);
    }
    result = 3;
    if ( v2 != 2 )
    {
      if ( v2 == 3 )
      {
        sub_80026A04(a1);
        result = -1;
        if ( *(char *)(a1 + 77) == -1 )
        {
          v9 = *(unsigned __int8 *)(a1 + 6);
          *(_BYTE *)(a1 + 7) = 0;
          *(_BYTE *)(a1 + 8) = 0;
          result = v9 + 1;
          *(_BYTE *)(a1 + 6) = result;
        }
      }
      return result;
    }
  }
  v7 = *(__int16 *)(a1 + 118);
  *(_DWORD *)(a1 + 108) += *(_DWORD *)(a1 + 116);
  if ( v7 != -1 )
    *(_DWORD *)(a1 + 116) += *(_DWORD *)(a1 + 124);
  result = *(__int16 *)(a1 + 110) < 36;
  if ( *(__int16 *)(a1 + 110) < 36 )
  {
    *(_WORD *)(a1 + 110) = 35;
    v8 = *(_BYTE *)(a1 + 9);
    *(_BYTE *)(a1 + 516) = 1;
    *(_BYTE *)(a1 + 9) = v8 + 1;
    return (int)sub_80024104(a1, 295);
  }
  return result;
}

