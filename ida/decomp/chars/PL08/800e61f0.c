// sub_800E61F0
int __fastcall sub_800E61F0(int a1)
{
  int v2; // $v1
  int result; // $v0
  int v4; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( v2 == 1 )
  {
    sub_80026A04(a1);
    if ( *(_BYTE *)(a1 + 9) == 0 && *(_BYTE *)(a1 + 78) == 14 )
    {
      ++*(_BYTE *)(a1 + 9);
      sub_800E72F0(a1, 1, 1);
    }
    v4 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v4;
    result = v4 << 16;
    if ( result == 0 )
    {
      ++*(_BYTE *)(a1 + 8);
      return sub_800268BC(a1, off_800ED314);
    }
  }
  else if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
  {
    result = 2;
    if ( v2 == 2 )
    {
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800C1F38(a1);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 108) = 2293760;
    *(_WORD *)(a1 + 238) = 63;
    *(_WORD *)(a1 + 240) = 63;
    *(_WORD *)(a1 + 8) = 1;
    sub_800268BC(a1, (int)off_800ED310);
    sub_800BB2A4(a1, 91);
    *(_WORD *)(a1 + 12) = 10;
    return 10;
  }
  return result;
}

