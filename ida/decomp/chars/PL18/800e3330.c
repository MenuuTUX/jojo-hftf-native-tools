// sub_800E3330
int __fastcall sub_800E3330(int a1)
{
  int v1; // $s0
  int result; // $v0
  int v3; // $v0
  int v4; // $a1
  __int16 v5; // $v1

  v1 = a1;
  result = (unsigned __int8)byte_80066CA2;
  if ( byte_80066CA2 == 0 )
  {
    if ( *(_WORD *)(a1 + 12) != 0 )
    {
      if ( (*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 128) + 372) + 4) & 0xFFFF00) != 0x20100 )
        goto LABEL_7;
      v3 = sub_800E34C8(a1);
      a1 = v1;
      if ( v3 != 0 )
        goto LABEL_7;
      if ( *(_BYTE *)(v1 + 313) == 0 )
      {
LABEL_8:
        v4 = *(_DWORD *)(a1 + 116);
        *(_DWORD *)(a1 + 104) = *(_DWORD *)(v1 + 104) + *(_DWORD *)(v1 + 112);
        v5 = *(_WORD *)(a1 + 12) - 1;
        *(_DWORD *)(a1 + 108) += v4;
        *(_WORD *)(a1 + 12) = v5;
        return sub_80026A04(a1);
      }
    }
    a1 = v1;
LABEL_7:
    ++*(_BYTE *)(v1 + 5);
    sub_80025A50(a1, 2u);
    a1 = v1;
    goto LABEL_8;
  }
  return result;
}

