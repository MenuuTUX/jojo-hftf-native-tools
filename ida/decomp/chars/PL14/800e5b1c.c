// sub_800E5B1C
int __fastcall sub_800E5B1C(int a1)
{
  int v1; // $v0
  int v3; // $s1
  bool v4; // dc
  int result; // $v0
  __int16 v6; // $v0
  int v7; // $v1

  v3 = *(_DWORD *)(a1 + 128);
  v4 = v1 != 0;
  result = 16711680;
  if ( !v4 )
  {
    if ( (*(_DWORD *)(v3 + 4) & 0xFFFF00) != 0x100 )
      goto LABEL_9;
    if ( *(_BYTE *)(a1 + 6) == 0 )
    {
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      result = *(__int16 *)(a1 + 110) < 36;
      if ( *(__int16 *)(a1 + 110) < 36 )
      {
        ++*(_BYTE *)(a1 + 6);
        sub_80024104(v3, 298);
        sub_80029714((unsigned __int8 *)v3, 0xFu, 10);
        sub_800C7374(a1, 16);
        sub_800C7374(a1, 80);
        sub_800C7194(a1, 0x80u, 96);
        sub_8002B450(14, 3);
        *(_WORD *)(a1 + 110) = 35;
        sub_800268BC(a1, (int)off_800E8DE0);
        *(_WORD *)(a1 + 12) = 30;
        return 30;
      }
      return result;
    }
    v6 = *(_WORD *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v6;
    v7 = v6;
    if ( v6 == -1 )
    {
LABEL_9:
      ++*(_BYTE *)(a1 + 5);
      return sub_80025A50(a1, 2u);
    }
    result = 131;
    if ( v7 == 7 )
    {
      *(_BYTE *)(a1 + 176) = -125;
      *(_BYTE *)(a1 + 184) = 0x80;
      return 128;
    }
  }
  return result;
}

