// sub_800F7BDC
int __fastcall sub_800F7BDC(int a1)
{
  unsigned int v2; // $v1
  int result; // $v0
  char v4; // $v0
  int v5; // $v1
  bool v6; // dc

  v2 = *(unsigned __int8 *)(a1 + 8);
  result = v2 < 2;
  if ( v2 == 1 )
  {
LABEL_10:
    sub_800BB648((_DWORD *)a1);
    sub_80026A04(a1);
    result = 10;
    if ( *(char *)(a1 + 77) == -1 )
    {
      *(_WORD *)(a1 + 12) = 10;
      v4 = *(_BYTE *)(a1 + 8);
      v5 = *(unsigned __int8 *)(a1 + 262);
      *(_BYTE *)(a1 + 77) = 0;
      *(_DWORD *)(a1 + 116) = 0;
      *(_DWORD *)(a1 + 124) = 0;
      *(_BYTE *)(a1 + 8) = v4 + 1;
      if ( v5 != 0 )
      {
        *(_DWORD *)(a1 + 112) = 0x80000;
        *(_DWORD *)(a1 + 120) = -49152;
        return 0x80000;
      }
      else
      {
        *(_DWORD *)(a1 + 112) = -524288;
        *(_DWORD *)(a1 + 120) = 49152;
        return 49152;
      }
    }
    return result;
  }
  if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    if ( *(_BYTE *)(a1 + 8) != 0 )
      return result;
    sub_80026A04(a1);
    result = -1;
    if ( *(char *)(a1 + 77) == -1 )
      return result;
    ++*(_BYTE *)(a1 + 8);
    goto LABEL_10;
  }
  result = 3;
  if ( v2 == 2 )
  {
    sub_800BB648((_DWORD *)a1);
    sub_80026A04(a1);
    --*(_WORD *)(a1 + 12);
    result = *(char *)(a1 + 12);
    if ( *(_BYTE *)(a1 + 12) == 0 )
    {
      ++*(_BYTE *)(a1 + 8);
      return sub_800BCC04(a1, 79);
    }
  }
  else if ( v2 == 3 )
  {
    v6 = sub_800B46A4(a1) != 0;
    result = -1;
    if ( !v6 )
    {
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800AF7EC(a1);
      else
        return sub_80026A04(a1);
    }
  }
  return result;
}

