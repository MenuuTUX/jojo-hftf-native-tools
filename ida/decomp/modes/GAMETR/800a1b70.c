// sub_800A1B70
int __fastcall sub_800A1B70(int a1, __int16 a2)
{
  _WORD *v3; // $s1
  int v4; // $v1
  char v5; // $v1
  int v6; // $v1
  __int16 v7; // $v1
  __int16 v8; // $a0
  __int16 v9; // $v1
  __int16 v10; // $a0
  int result; // $v0

  v3 = *(_WORD **)(a1 + 368);
  if ( BYTE1(dword_80066CA8) != 0 || (v4 = (unsigned __int8)byte_80066CA0[*(char *)(a1 + 310) + 19]) == 2 || v4 == 3 )
  {
    a2 = 0;
    goto LABEL_24;
  }
  v5 = dword_80066CB4[2];
  if ( (dword_80066CB4[2] & 4) == 0 )
  {
    a2 = 0;
    if ( (dword_80066CB4[2] & 1) != 0 )
    {
      a2 = 0x4000;
    }
    else
    {
      if ( (dword_80066CB4[2] & 2) != 0 )
        a2 = 4096;
      v5 = dword_80066CB4[2];
    }
    if ( (v5 & 4) == 0 )
    {
      a2 &= ~0x40u;
      if ( (v5 & 0x20) != 0 )
      {
        if ( *(_BYTE *)(a1 + 517) != 0 || v3[181] != 80 )
          goto LABEL_24;
      }
      else if ( *(_BYTE *)(a1 + 507) == 0 )
      {
        goto LABEL_24;
      }
      if ( *(_BYTE *)(a1 + 6) == 0 )
      {
        v6 = *(unsigned __int8 *)(a1 + 506);
        if ( (*(_BYTE *)(a1 + 506) == 0 || v6 == 4 || v6 == 2)
          && *(_BYTE *)(*(_DWORD *)(a1 + 304) + 51) != 3
          && byte_80066CA2 == 0 )
        {
          a2 |= 0x40u;
        }
      }
    }
  }
LABEL_24:
  v7 = *(_WORD *)(a1 + 476);
  v8 = *(_WORD *)(a1 + 474);
  *(_WORD *)(a1 + 480) = *(_WORD *)(a1 + 478);
  *(_WORD *)(a1 + 478) = v7;
  *(_WORD *)(a1 + 476) = v8;
  v9 = v3[238];
  v10 = v3[237];
  v3[240] = v3[239];
  v3[239] = v9;
  v3[238] = v10;
  *(_WORD *)(a1 + 474) = *(_WORD *)(a1 + 472);
  v3[237] = v3[236];
  if ( (dword_80066CB4[2] & 4) != 0 )
    sub_800AE9CC(a1, a2);
  else
    *(_WORD *)(a1 + 472) = a2;
  v3[236] = *(_WORD *)(a1 + 472);
  *(_WORD *)(a1 + 482) = *(_WORD *)(a1 + 472) & ~*(_WORD *)(a1 + 474);
  result = ~(unsigned __int16)v3[237];
  v3[241] = v3[236] & result;
  return result;
}

