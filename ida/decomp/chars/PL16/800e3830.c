// sub_800E3830
int __fastcall sub_800E3830(int a1)
{
  int v1; // $s0
  int v2; // $s1
  int v3; // $s2
  int result; // $v0
  char v5; // $v1
  unsigned __int8 v6; // $v1
  int v7; // $v0
  int v8; // $v1
  int v9; // $v0
  char v10; // $v0
  __int16 v11; // $v0
  int v12; // $a0
  __int16 v13; // $v0
  unsigned __int8 v14; // $v0
  int v15; // $v1
  bool v16; // dc
  char v17; // $v0
  int v18; // $v1
  int v19; // $v0
  char v20; // $v0
  int v21; // $v1

  v1 = a1;
  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 380);
  result = 16711680;
  if ( byte_80066CA2 == 0 )
  {
    if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100 || BYTE1(dword_80066CA8) != 0 )
      goto LABEL_21;
    if ( *(_BYTE *)(v2 + 506) == 8 && *(_BYTE *)(v2 + 518) == 1 )
      goto LABEL_22;
    if ( *(_BYTE *)(a1 + 6) == 0 )
    {
      *(_BYTE *)(a1 + 6) = 1;
      *(_WORD *)(a1 + 14) = 24;
      if ( *(__int16 *)(v2 + 110) < 36 )
      {
        v5 = -64;
        if ( *(_BYTE *)(v2 + 11) != 0 )
          v5 = 64;
      }
      else
      {
        v5 = -96;
        if ( *(_BYTE *)(v2 + 11) != 0 )
          v5 = 96;
      }
      *(_BYTE *)(a1 + 137) = v5;
      v6 = *(_BYTE *)(a1 + 137) + (sub_80025BF8() & 0x1F) - 16;
      *(_BYTE *)(v1 + 137) = v6;
      v7 = 48 * *(__int16 *)((char *)dword_8005A300 + ((4 * v6) | 2));
      v8 = *(unsigned __int8 *)(v1 + 137);
      *(_DWORD *)(v1 + 112) = 4 * v7;
      *(_DWORD *)(v1 + 116) = 192 * SLOWORD(dword_8005A300[v8]);
      v9 = (*(int (__fastcall **)(int))(*(_DWORD *)(v2 + 300) + 88))(v2);
      sub_800E4BAC(v1, v9);
      if ( *(_BYTE *)(v1 + 11) != 0 )
        v10 = 64 - *(_BYTE *)(v1 + 137);
      else
        v10 = -64 - *(_BYTE *)(v1 + 137);
      *(_BYTE *)(v1 + 248) = v10;
      return sub_80026A04(v1);
    }
    if ( *(_BYTE *)(a1 + 6) != 1 )
      return sub_80026A04(v1);
    if ( *(_BYTE *)(a1 + 313) != 0 )
    {
LABEL_22:
      *(_BYTE *)(a1 + 5) = *(_BYTE *)(v1 + 5) + 1;
      return sub_80025A50(a1, 2u);
    }
    if ( sub_800E4B64(a1) != 0 )
    {
      if ( *(_WORD *)(v1 + 14) == 0 )
      {
LABEL_21:
        a1 = v1;
        goto LABEL_22;
      }
    }
    else if ( *(_WORD *)(v1 + 14) == 0 )
    {
LABEL_25:
      v11 = *(_WORD *)(v1 + 12) - 1;
      if ( *(_WORD *)(v1 + 12) == 0 )
      {
        v12 = *(char *)(v3 + 311);
        if ( v12 == 5
          || v12 == 6 && *(_BYTE *)(v3 + 508) == 1
          || v12 == 8 && *(_BYTE *)(v3 + 508) == 1
          || (v13 = 64, v12 == 20) && (v13 = 64, *(_BYTE *)(v3 + 508) == 1) )
        {
          v13 = 8;
        }
        v14 = sub_80026630(*(_WORD *)(v1 + 106), *(_WORD *)(v1 + 110), *(_WORD *)(v3 + 106), *(_WORD *)(v3 + 110) + v13);
        v15 = *(unsigned __int8 *)(v1 + 137);
        *(_BYTE *)(v1 + 136) = v14;
        v16 = v15 == v14;
        v11 = 1;
        if ( !v16 )
        {
          v17 = v15 + 4;
          if ( (unsigned __int8)(*(_BYTE *)(v1 + 136) - v15) >= (int)(unsigned __int8)(v15 - *(_BYTE *)(v1 + 136)) )
            v17 = v15 - 4;
          *(_BYTE *)(v1 + 137) = v17;
          v18 = *(unsigned __int8 *)(v1 + 137);
          *(_DWORD *)(v1 + 112) = 192 * *(__int16 *)((char *)dword_8005A300 + ((4 * v18) | 2));
          *(_DWORD *)(v1 + 116) = 192 * SLOWORD(dword_8005A300[v18]);
          v19 = (*(int (__fastcall **)(int))(*(_DWORD *)(v2 + 300) + 88))(v2);
          sub_800E4BAC(v1, v19);
          if ( *(_BYTE *)(v1 + 11) != 0 )
            v20 = 64;
          else
            v20 = -64;
          *(_BYTE *)(v1 + 248) = v20 - *(_BYTE *)(v1 + 137);
          v11 = 1;
        }
      }
      *(_WORD *)(v1 + 12) = v11;
      v21 = *(_DWORD *)(v1 + 108) + *(_DWORD *)(v1 + 116);
      *(_DWORD *)(v1 + 104) += *(_DWORD *)(v1 + 112);
      *(_DWORD *)(v1 + 108) = v21;
      return sub_80026A04(v1);
    }
    --*(_WORD *)(v1 + 14);
    goto LABEL_25;
  }
  return result;
}

