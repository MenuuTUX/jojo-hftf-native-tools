// sub_800E3480
int __fastcall sub_800E3480(int a1)
{
  int v2; // $s0
  int result; // $v0
  char v4; // $v1

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( v2 == 1 )
  {
    sub_80026A04(a1);
    if ( *(_BYTE *)(a1 + 77) == 1 )
      sub_800B428C((_DWORD *)a1);
    if ( *(_DWORD *)(a1 + 108) - 2293760 < 0 )
    {
      *(_DWORD *)(a1 + 108) = 2293760;
      *(_DWORD *)(a1 + 116) = 0;
      *(_DWORD *)(a1 + 124) = 0;
    }
    result = 254;
    if ( *(unsigned __int8 *)(a1 + 77) == 254 )
    {
      result = *(unsigned __int8 *)(a1 + 8) + 1;
      *(_BYTE *)(a1 + 8) = result;
    }
  }
  else
  {
    result = 2;
    if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
    {
      if ( v2 == 2 )
      {
        sub_80026A04(a1);
        result = sub_800E2DEC(a1);
        if ( result != 0 )
          return sub_800E2D14(a1);
      }
    }
    else
    {
      result = 63;
      if ( *(_BYTE *)(a1 + 8) == 0 )
      {
        *(_BYTE *)(a1 + 8) = 1;
        v4 = *(_BYTE *)(a1 + 186);
        *(_WORD *)(a1 + 238) = 63;
        *(_WORD *)(a1 + 240) = 63;
        *(_BYTE *)(a1 + 184) = 0;
        *(_BYTE *)(a1 + 176) = v4;
        sub_800268BC(a1, off_800E96FC);
        sub_800BB2A4(a1, 34);
        sub_800BB30C(a1);
        sub_800E42FC(a1, dword_800E5A1C);
        sub_80024104(a1, 273);
        return (int)sub_80024104(a1, 295);
      }
    }
  }
  return result;
}

