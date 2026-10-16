// sub_800F6990
int __fastcall sub_800F6990(int a1)
{
  int v2; // $v1
  int result; // $v0
  char v4; // $v0
  int v5; // $v1
  int v6; // $v1
  int v7; // $v0
  int v8; // $v1

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( v2 == 1 )
  {
LABEL_7:
    sub_80026A04(a1);
    result = 1;
    if ( *(_BYTE *)(a1 + 77) == 1 )
    {
      v4 = *(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 77) = 0;
      *(_DWORD *)(a1 + 116) = 0;
      *(_DWORD *)(a1 + 124) = 0;
      *(_BYTE *)(a1 + 8) = v4 + 1;
      *(_WORD *)(a1 + 12) = byte_800FF6AE;
      *(_DWORD *)(a1 + 112) = word_800FF6B8 << 8;
      v5 = *(unsigned __int8 *)(a1 + 11);
      result = word_800FF6BA << 8;
      *(_DWORD *)(a1 + 120) = result;
      if ( v5 != 0 )
      {
        result = -*(_DWORD *)(a1 + 112);
        v6 = -*(_DWORD *)(a1 + 120);
        *(_DWORD *)(a1 + 112) = result;
        *(_DWORD *)(a1 + 120) = v6;
      }
    }
    return result;
  }
  if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    *(_BYTE *)(a1 + 8) = 1;
    sub_800268BC(a1, (int)off_8010020C);
    sub_800BB2A4(a1, 16);
    goto LABEL_7;
  }
  result = 3;
  if ( v2 == 2 )
  {
    sub_80026A04(a1);
    v7 = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
    v8 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v8;
    *(_DWORD *)(a1 + 104) = v7;
    if ( v8 << 16 == 0 || (result = *(unsigned __int8 *)(a1 + 313), *(_BYTE *)(a1 + 313) != 0) )
    {
      ++*(_BYTE *)(a1 + 8);
      return sub_800268BC(a1, off_80100210);
    }
  }
  else if ( v2 == 3 )
  {
    sub_80026A04(a1);
    sub_800BB648((_DWORD *)a1);
    result = -1;
    if ( *(char *)(a1 + 77) == -1 )
      return sub_800AF7EC(a1);
  }
  return result;
}

