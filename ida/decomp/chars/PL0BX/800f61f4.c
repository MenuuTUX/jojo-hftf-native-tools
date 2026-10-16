// sub_800F61F4
int __fastcall sub_800F61F4(int a1)
{
  int v2; // $v1
  int result; // $v0
  int v4; // $v1
  int v5; // $v0

  sub_80026A04(a1);
  v2 = *(char *)(a1 + 77);
  if ( v2 == -1 )
  {
    v4 = *(unsigned __int8 *)(a1 + 11);
    *(_BYTE *)(a1 + 7) = 6;
    if ( v4 != 0 )
      v5 = -180224;
    else
      v5 = 180224;
    *(_DWORD *)(a1 + 112) = v5;
    *(_DWORD *)(a1 + 120) = 0;
    *(_DWORD *)(a1 + 116) = 0x40000;
    *(_DWORD *)(a1 + 124) = -14336;
    return sub_800268BC(a1, (int)off_800FE2EC);
  }
  else
  {
    result = 3;
    if ( v2 == 2 )
    {
      *(_BYTE *)(a1 + 77) = 3;
      if ( byte_80066CAD[1] != 0 )
        *(_BYTE *)(a1 + 313) = 1;
      else
        sub_800BB2A4(a1, 25);
      return sub_80029714((unsigned __int8 *)a1, 0xEu, 10);
    }
  }
  return result;
}

