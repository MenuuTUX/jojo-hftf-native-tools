// sub_800B10C0
int __fastcall sub_800B10C0(int a1)
{
  int result; // $v0
  int v2; // $v1
  unsigned __int16 v3; // $a1

  result = 1;
  if ( *(_WORD *)(a1 + 110) == 35 )
  {
    v2 = *(unsigned __int8 *)(a1 + 507);
    *(_BYTE *)(a1 + 508) = 1;
    *(_BYTE *)(a1 + 506) = 2;
    *(_BYTE *)(a1 + 538) = 0;
    *(_BYTE *)(a1 + 6) = 0;
    *(_BYTE *)(a1 + 8) = 0;
    *(_BYTE *)(a1 + 7) = 0;
    *(_BYTE *)(a1 + 10) = 0;
    *(_BYTE *)(a1 + 9) = 0;
    if ( v2 == 2 )
    {
      v3 = 48;
      if ( *(_BYTE *)(a1 + 311) == 8 )
        v3 = 2;
    }
    else
    {
      v3 = 2;
      if ( *(_BYTE *)(a1 + 513) != 0 )
        v3 = 6;
    }
    return sub_800B4AD0(a1, v3);
  }
  return result;
}

