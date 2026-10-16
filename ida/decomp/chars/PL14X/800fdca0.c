// sub_800FDCA0
int __fastcall sub_800FDCA0(int a1)
{
  int v2; // $s1
  int result; // $v0
  __int16 v4; // $v0
  int v5; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    v4 = *(_WORD *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v4;
    v5 = v4;
    if ( v4 == -1 )
    {
      *(_BYTE *)(a1 + 5) = 3;
      return 3;
    }
    else
    {
      result = 131;
      if ( v5 == 6 )
      {
        *(_BYTE *)(a1 + 176) = -125;
        *(_BYTE *)(a1 + 184) = 0x80;
        return 128;
      }
    }
  }
  else
  {
    sub_80026A04(a1);
    sub_800B428C((_DWORD *)a1);
    result = *(__int16 *)(a1 + 110) < 36;
    if ( *(__int16 *)(a1 + 110) < 36 )
    {
      ++*(_BYTE *)(a1 + 6);
      sub_80024104(v2, 298);
      *(_BYTE *)(v2 + 543) = 1;
      sub_800C7374(a1, 16);
      sub_8002B450(14, 3);
      *(_WORD *)(a1 + 110) = 35;
      sub_800268BC(a1, (int)off_800FE5E0);
      *(_WORD *)(a1 + 12) = 28;
      return 28;
    }
  }
  return result;
}

