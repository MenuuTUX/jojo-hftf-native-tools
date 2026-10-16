// sub_800370E0
int __fastcall sub_800370E0(int a1, __int16 *a2)
{
  int v4; // $t0
  __int16 v5; // $v0
  __int16 v6; // $v0
  int v8; // [sp+10h] [-8h]
  int v9; // [sp+14h] [-4h]

  *(_DWORD *)(a1 + 4) = sub_80037370(*a2, a2[1]);
  *(_DWORD *)(a1 + 8) = sub_80037408(a2[2] + *a2 - 1, a2[1] + a2[3] - 1);
  *(_DWORD *)(a1 + 12) = sub_800374A0(a2[4], a2[5]);
  *(_DWORD *)(a1 + 16) = sub_80037350(*((unsigned __int8 *)a2 + 23), *((unsigned __int8 *)a2 + 22), a2[10]);
  *(_DWORD *)(a1 + 20) = sub_800374BC((unsigned __int8 *)a2 + 12);
  *(_DWORD *)(a1 + 24) = -436207616;
  v4 = 7;
  if ( *((_BYTE *)a2 + 24) != 0 )
  {
    v8 = *(_DWORD *)a2;
    v9 = *((_DWORD *)a2 + 1);
    v5 = 0;
    if ( (v9 & 0x8000u) == 0 )
    {
      v5 = word_8005C0F4 - 1;
      if ( word_8005C0F4 - 1 >= (__int16)v9 )
        v5 = a2[2];
    }
    LOWORD(v9) = v5;
    if ( v9 < 0 )
    {
      v6 = 0;
    }
    else
    {
      v6 = word_8005C0F6 - 1;
      if ( word_8005C0F6 - 1 >= SHIWORD(v9) )
        v6 = a2[3];
    }
    HIWORD(v9) = v6;
    if ( (v8 & 0x3F) != 0 || (v9 & 0x3F) != 0 )
    {
      v4 = 10;
      LOWORD(v8) = v8 - a2[4];
      HIWORD(v8) -= a2[5];
      *(_DWORD *)(a1 + 28) = (*((unsigned __int8 *)a2 + 27) << 16)
                           | (*((unsigned __int8 *)a2 + 26) << 8)
                           | 0x60000000
                           | *((unsigned __int8 *)a2 + 25);
      *(_DWORD *)(a1 + 32) = v8;
      *(_DWORD *)(a1 + 36) = v9;
    }
    else
    {
      v4 = 10;
      *(_DWORD *)(a1 + 28) = (*((unsigned __int8 *)a2 + 27) << 16)
                           | (*((unsigned __int8 *)a2 + 26) << 8)
                           | 0x2000000
                           | *((unsigned __int8 *)a2 + 25);
      *(_DWORD *)(a1 + 32) = v8;
      *(_DWORD *)(a1 + 36) = v9;
    }
  }
  *(_BYTE *)(a1 + 3) = v4 - 1;
  return v4 - 1;
}

