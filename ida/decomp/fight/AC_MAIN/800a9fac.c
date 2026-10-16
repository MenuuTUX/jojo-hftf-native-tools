// sub_800A9FAC
int __fastcall sub_800A9FAC(int a1, int a2, int a3)
{
  int v3; // $a3
  int result; // $v0
  char v5; // $v0
  int v6; // $v1

  v3 = *(_DWORD *)(a2 + 376);
  result = -2147024896;
  if ( *(_BYTE *)(a2 + 26) == 0 )
  {
    BYTE2(dword_8006D2EC[0]) = 1;
    BYTE1(dword_80066CA8) = 1;
    BYTE1(dword_80066CC8[0]) = 0;
    v5 = *(_BYTE *)(a3 + 26);
    *(_BYTE *)(a2 + 1) = 1;
    *(_BYTE *)(a2 + 344) = v5;
    *(_BYTE *)(a1 + 325) = 15;
    *(_BYTE *)(a2 + 325) = 15;
    *(_WORD *)(a2 + 5) = 2;
    *(_BYTE *)(a2 + 7) = 0;
    *(_BYTE *)(a2 + 8) = 0;
    *(_BYTE *)(v3 + 507) = 0;
    v6 = *(char *)(a2 + 311);
    result = 8;
    *(_BYTE *)(a2 + 507) = 0;
    if ( v6 == 8 )
    {
      *(_BYTE *)(v3 + 6) = 1;
      *(_WORD *)(v3 + 7) = 22;
      *(_BYTE *)(v3 + 329) = 2;
      *(_BYTE *)(v3 + 330) = 2;
      return 22;
    }
    else
    {
      *(_BYTE *)(v3 + 1) = 0;
      *(_BYTE *)v3 = 0;
      *(_BYTE *)(v3 + 517) = 0;
      *(_BYTE *)(a2 + 517) = 0;
    }
  }
  return result;
}

