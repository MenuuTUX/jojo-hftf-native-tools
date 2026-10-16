// sub_800E711C
int __fastcall sub_800E711C(int a1)
{
  int v2; // $v1
  int v3; // $s1
  int result; // $v0
  char v5; // $v0
  int v6; // $v0

  v2 = *(unsigned __int8 *)(a1 + 6);
  v3 = *(_DWORD *)(a1 + 128);
  if ( v2 == 1 )
  {
LABEL_9:
    sub_80026A04(a1);
    LOBYTE(result) = *(_BYTE *)(a1 + 3) - 1;
    *(_BYTE *)(a1 + 3) = result;
    result = (unsigned __int8)result;
    if ( (_BYTE)result == 0 )
    {
      v5 = *(_BYTE *)(a1 + 6);
      *(_WORD *)(a1 + 12) = 16;
      *(_BYTE *)(a1 + 6) = v5 + 1;
      result = (*(_DWORD *)(*(_DWORD *)(v3 + 380) + 104) - *(_DWORD *)(a1 + 104)) / 22;
      *(_DWORD *)(a1 + 112) = result;
    }
    return result;
  }
  if ( *(unsigned __int8 *)(a1 + 6) < 2u )
  {
    result = -2146500608;
    if ( *(_BYTE *)(a1 + 6) != 0 )
      return result;
    *(_BYTE *)(a1 + 6) = 1;
    *(_BYTE *)(a1 + 1) = 1;
    sub_800268BC(a1, (int)off_800ED468);
    sub_800BB2A4(a1, 98);
    sub_800258F0(a1, 1u);
    goto LABEL_9;
  }
  result = 3;
  if ( v2 == 2 )
  {
    sub_80026A04(a1);
    sub_800B428C((_DWORD *)a1);
    v6 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v6;
    result = v6 << 16;
    if ( result == 0 )
    {
      ++*(_BYTE *)(a1 + 6);
      return sub_800258F0(a1, 2u);
    }
  }
  else if ( v2 == 3 )
  {
    sub_80026A04(a1);
    sub_800B428C((_DWORD *)a1);
    if ( *(_BYTE *)(a1 + 313) != 0 || (result = *(__int16 *)(a1 + 110) < 36) != 0 )
    {
      ++*(_BYTE *)(a1 + 5);
      sub_80025A50(a1, 1u);
      return sub_80025A50(a1, 2u);
    }
  }
  return result;
}

