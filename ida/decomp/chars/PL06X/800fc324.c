// sub_800FC324
int __fastcall sub_800FC324(int a1)
{
  int v2; // $s1
  int v3; // $s3
  int v4; // $s2
  int result; // $v0
  int v6; // $v0
  unsigned __int16 v7; // $v1
  char v8; // $v0
  char v9; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 368);
  v4 = *(_DWORD *)(v2 + 372);
  result = -1;
  if ( byte_80066CA2 == 0 )
  {
    if ( *(char *)(a1 + 77) == -1 )
    {
      *(_BYTE *)(a1 + 7) = 5;
    }
    else if ( *(_BYTE *)(v2 + 517) != 0 )
    {
      *(_BYTE *)(a1 + 1) = 0;
    }
    else
    {
      sub_80026A04(a1);
      v6 = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
      v7 = *(_WORD *)(a1 + 240) + 6;
      *(_WORD *)(a1 + 240) = v7;
      *(_DWORD *)(a1 + 104) = v6;
      if ( v7 >= 0x51u )
      {
        *(_WORD *)(a1 + 240) = 80;
        v8 = *(_BYTE *)(a1 + 7);
        *(_WORD *)(a1 + 12) = 45;
        *(_BYTE *)(a1 + 7) = v8 + 1;
        sub_80024104(v2, 291);
      }
      sub_800FDBD0(a1);
    }
    if ( *(_BYTE *)(v2 + 506) != 8 || *(_BYTE *)(v2 + 6) != 0 || *(_BYTE *)(v4 + 355) != 0 )
    {
      v9 = *(_BYTE *)(a1 + 5);
      *(_BYTE *)(a1 + 1) = 0;
      *(_BYTE *)(a1 + 5) = v9 + 1;
    }
    else
    {
      *(_BYTE *)(a1 + 1) = 1;
    }
    *(_BYTE *)(v3 + 408) = 1;
    return 1;
  }
  return result;
}

