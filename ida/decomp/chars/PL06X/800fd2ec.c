// sub_800FD2EC
int __fastcall sub_800FD2EC(int a1)
{
  int v2; // $s1
  int v3; // $s2
  int result; // $v0
  int v5; // $v0
  unsigned __int16 v6; // $v1
  char v7; // $v0
  char v8; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 372);
  result = -1;
  if ( byte_80066CA2 == 0 )
  {
    if ( *(char *)(a1 + 77) == -1 )
    {
      *(_BYTE *)(a1 + 7) = 5;
    }
    else if ( *(_BYTE *)(v2 + 517) != 0 )
    {
      sub_80026A04(a1);
      v5 = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
      v6 = *(_WORD *)(a1 + 240) + 6;
      *(_WORD *)(a1 + 240) = v6;
      *(_DWORD *)(a1 + 104) = v5;
      if ( v6 >= 0x51u )
      {
        *(_WORD *)(a1 + 240) = 80;
        v7 = *(_BYTE *)(a1 + 7);
        *(_WORD *)(a1 + 12) = 45;
        *(_BYTE *)(a1 + 7) = v7 + 1;
        sub_80024104(v2, 291);
      }
      sub_800FDBD0(a1);
    }
    else
    {
      *(_BYTE *)(a1 + 1) = 0;
    }
    if ( *(_BYTE *)(v2 + 506) != 8 || *(_BYTE *)(v2 + 6) != 0 || *(_BYTE *)(v3 + 355) != 0 )
    {
      v8 = *(_BYTE *)(a1 + 5);
      *(_BYTE *)(a1 + 1) = 0;
      *(_BYTE *)(a1 + 5) = v8 + 1;
    }
    else
    {
      *(_BYTE *)(a1 + 1) = 1;
    }
    *(_BYTE *)(v2 + 408) = 1;
    return 1;
  }
  return result;
}

