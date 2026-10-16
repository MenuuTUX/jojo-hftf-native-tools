// sub_800DFAB4
int __fastcall sub_800DFAB4(int a1)
{
  unsigned int v2; // $v1
  int result; // $v0
  int v4; // $a0
  char v5; // $v0
  int v6; // $v1
  int v7; // $v1
  int v8; // $v0
  int v9; // $v1

  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    sub_800BB648((_DWORD *)a1);
    sub_80026A04(a1);
LABEL_16:
    result = -1;
    if ( *(char *)(a1 + 77) == -1 )
      return sub_800AF7EC(a1);
    return result;
  }
  sub_80026A04(a1);
  v2 = *(unsigned __int8 *)(a1 + 9);
  result = v2 < 2;
  if ( v2 == 1 )
  {
    v8 = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
    v9 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v9;
    *(_DWORD *)(a1 + 104) = v8;
    if ( v9 << 16 == 0 || (result = *(unsigned __int8 *)(a1 + 313), *(_BYTE *)(a1 + 313) != 0) )
    {
      ++*(_BYTE *)(a1 + 9);
      return sub_800268BC(a1, (int)off_800EA9EC[0]);
    }
  }
  else
  {
    if ( *(unsigned __int8 *)(a1 + 9) >= 2u )
    {
      result = 2;
      if ( v2 != 2 )
        return result;
      sub_800BB648((_DWORD *)a1);
      goto LABEL_16;
    }
    if ( *(_BYTE *)(a1 + 9) == 0 )
    {
      v4 = *(char *)(a1 + 77);
      result = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 104) = result;
      if ( v4 == 1 )
      {
        v5 = *(_BYTE *)(a1 + 9);
        *(_DWORD *)(a1 + 116) = 0;
        *(_DWORD *)(a1 + 124) = 0;
        *(_BYTE *)(a1 + 9) = v5 + 1;
        *(_WORD *)(a1 + 12) = byte_800E9EAD;
        *(_DWORD *)(a1 + 112) = word_800E9EB4 << 8;
        v6 = *(unsigned __int8 *)(a1 + 11);
        result = word_800E9EB6 << 8;
        *(_DWORD *)(a1 + 120) = result;
        if ( v6 != 0 )
        {
          result = -*(_DWORD *)(a1 + 112);
          v7 = -*(_DWORD *)(a1 + 120);
          *(_DWORD *)(a1 + 112) = result;
          *(_DWORD *)(a1 + 120) = v7;
        }
      }
    }
  }
  return result;
}

