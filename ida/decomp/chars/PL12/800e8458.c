// sub_800E8458
int __fastcall sub_800E8458(int a1)
{
  int v1; // $s0
  int v2; // $v1
  int result; // $v0
  int v4; // $a2
  char v5; // $a1
  char v6; // $v0
  char v7; // $v1

  v1 = a1;
  v2 = *(_DWORD *)(a1 + 128);
  result = (unsigned __int8)byte_80066CA2;
  v4 = *(_DWORD *)(v2 + 372);
  if ( byte_80066CA2 == 0 )
  {
    v5 = *(_BYTE *)(a1 + 6);
    *(_WORD *)(a1 + 30) = *(_WORD *)(v2 + 30);
    if ( v5 == 0 )
    {
      *(_BYTE *)(a1 + 6) = 1;
      result = sub_80025548(*(_BYTE *)(v4 + 310) + 4, 2, 6);
      if ( result != 0 )
        *(_DWORD *)(result + 128) = v1;
      return result;
    }
    if ( v5 == 1 )
    {
      result = *(unsigned __int16 *)(a1 + 14) - 1;
      if ( *(_WORD *)(a1 + 14) != 0 )
      {
        *(_WORD *)(a1 + 14) = result;
      }
      else
      {
        *(_BYTE *)(a1 + 6) = v5 + 1;
        *(_WORD *)(a1 + 256) = 46;
        *(_BYTE *)(a1 + 316) = 1;
        *(_BYTE *)(a1 + 320) = 1;
        return 46;
      }
      return result;
    }
    if ( *(_WORD *)(a1 + 12) != 0 )
    {
      if ( (*(_DWORD *)(v4 + 4) & 0xFFFF00) != 0x100 )
      {
LABEL_14:
        v6 = *(_BYTE *)(v1 + 5);
        *(_BYTE *)(v1 + 1) = 0;
        *(_BYTE *)(v1 + 5) = v6 + 1;
        sub_80025A50(a1, 2u);
LABEL_15:
        result = *(unsigned __int16 *)(v1 + 12) - 1;
        v7 = *(_BYTE *)(v1 + 248) + 8;
        *(_WORD *)(v1 + 12) = result;
        *(_BYTE *)(v1 + 248) = v7;
        return result;
      }
      if ( sub_800E85D4(a1) == 0 && *(_BYTE *)(v1 + 313) == 0 )
        goto LABEL_15;
    }
    a1 = v1;
    goto LABEL_14;
  }
  return result;
}

