// sub_800F9F24
int __fastcall sub_800F9F24(int a1)
{
  int result; // $v0
  int v2; // $s0
  int v3; // $s1
  int v4; // $v0

  v2 = a1;
  v3 = *(_DWORD *)(a1 + 128);
  if ( result == 0 )
  {
    if ( *(_BYTE *)(a1 + 6) == 0 )
    {
      *(_BYTE *)(a1 + 6) = 1;
      sub_800BB2A4(a1, 7);
      sub_800258F0(v2, 2u);
      *(_DWORD *)(v2 + 112) = 0x80000;
      *(_DWORD *)(v2 + 120) = 0;
      result = sub_80025548(*(_BYTE *)(v3 + 310) + 4, 2, 1);
      if ( result != 0 )
        *(_DWORD *)(result + 128) = v2;
      return result;
    }
    if ( (*(_DWORD *)(v3 + 4) & 0xFFFF00) != 0x100 )
    {
LABEL_9:
      ++*(_BYTE *)(a1 + 5);
      return sub_80025A50(a1, 2u);
    }
    if ( sub_800FA8D8(a1) != 0 || *(_BYTE *)(v2 + 313) != 0 )
    {
      a1 = v2;
      goto LABEL_9;
    }
    if ( *(_BYTE *)(v2 + 11) != 0 )
      v4 = *(_DWORD *)(v2 + 104) + *(_DWORD *)(v2 + 112);
    else
      v4 = *(_DWORD *)(v2 + 104) - *(_DWORD *)(v2 + 112);
    *(_DWORD *)(v2 + 104) = v4;
    *(_DWORD *)(v2 + 112) += *(_DWORD *)(v2 + 120);
    return sub_80026A04(v2);
  }
  return result;
}

