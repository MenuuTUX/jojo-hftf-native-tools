// sub_800E5328
int __fastcall sub_800E5328(int a1)
{
  int v2; // $s0
  int result; // $v0
  int v4; // $v1
  int v5; // $a1
  char v6; // $v0
  __int16 v7; // $v1
  int v8; // $a1
  int v9; // $a0
  int v10; // $v1
  __int16 v11; // $v0
  bool v12; // dc
  int v13; // $v1
  int v14; // $v0
  int v15; // $a0
  int v16; // $a1
  int v17; // $v1
  char v18; // $a1
  int v19; // $v0
  int v20; // $v0
  unsigned int v21; // $v0
  int v22; // $a0
  char v23; // $v0
  int v24; // $v1
  int *v25; // $a1
  int *v26; // $v1
  char v27; // $v1
  char v28; // $v0
  int v29; // $v0
  int v30; // $v1
  int v31; // $v0
  int v32; // $a1
  char v33; // $v0
  int v34; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  result = -2146566144;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      v4 = *(unsigned __int8 *)(a1 + 518);
      *(_DWORD *)(a1 + 108) = 2293760;
      *(_WORD *)(a1 + 238) = 63;
      *(_WORD *)(a1 + 240) = 63;
      if ( v4 == 14 )
      {
        v5 = *(unsigned __int8 *)(a1 + 519);
        v6 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 263) = 32;
        *(_BYTE *)(a1 + 8) = v6 + 1;
        return sub_800E6E20(a1, v5);
      }
      else
      {
        v7 = *(_WORD *)(a1 + 132);
        *(_BYTE *)(a1 + 263) = 32;
        *(_WORD *)(a1 + 30) = v7;
LABEL_6:
        *(_BYTE *)(a1 + 8) = 2;
        sub_800268BC(a1, (int)off_800ED408[0]);
        v9 = *(_DWORD *)(a1 + 380);
        v10 = *(__int16 *)(a1 + 106);
        *(_WORD *)(a1 + 12) = 0;
        *(_BYTE *)(a1 + 11) = *(__int16 *)(v9 + 106) >= v10;
        return (int)sub_80024104(a1, 260);
      }
    case 1:
      v8 = *(unsigned __int8 *)(a1 + 519);
      *(_BYTE *)(a1 + 263) = 32;
      result = sub_800E6E54(a1, v8);
      if ( result != 0 )
        goto LABEL_6;
      return result;
    case 2:
      *(_BYTE *)(a1 + 263) = 32;
      sub_80026A04(a1);
      v11 = *(_WORD *)(a1 + 12) + 1;
      *(_WORD *)(a1 + 12) = v11;
      v12 = v11 < 5;
      result = v11 < 91;
      if ( v12 )
        return result;
      if ( result != 0 )
      {
        result = *(_WORD *)(v2 + 460) & 0xB0;
        if ( result != 0 )
          return result;
      }
      ++*(_BYTE *)(a1 + 8);
      sub_800BB530(v2, 1u);
      sub_800BC074(a1, -11, 40);
      v13 = *(unsigned __int8 *)(a1 + 11);
      *(_WORD *)(a1 + 12) = 1;
      if ( v13 != 0 )
        v14 = 1179648;
      else
        v14 = -1179648;
      *(_DWORD *)(a1 + 112) = v14;
      sub_800268BC(a1, (int)off_800ED40C);
      v15 = a1;
      v16 = 11;
      return sub_800E72F0(v15, v16, 0);
    case 3:
      sub_80026A04(a1);
      result = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
      v17 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v17;
      *(_DWORD *)(a1 + 104) = result;
      if ( v17 << 16 != 0 )
        return result;
      ++*(_BYTE *)(a1 + 8);
      sub_800268BC(a1, (int)off_800ED410);
      if ( *(_BYTE *)(a1 + 518) == 15 )
        v18 = 92;
      else
        v18 = 93;
      sub_800BB2A4(a1, v18);
      v19 = -*(_DWORD *)(a1 + 112);
      if ( *(int *)(a1 + 112) > 0 )
        v19 = 15 - *(_DWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 120) = v19 >> 4;
      v15 = a1;
      v16 = 10;
      return sub_800E72F0(v15, v16, 0);
    case 4:
      sub_80026A04(a1);
      sub_800BB648((_DWORD *)a1);
      v20 = *(unsigned __int8 *)(a1 + 313);
      v12 = v20 == 0;
      v21 = v20 - 1;
      if ( !v12 && v21 < 2 )
      {
        *(_BYTE *)(a1 + 8) = 16;
        v22 = *(_DWORD *)(a1 + 264);
        result = -2146500608;
        if ( *(_BYTE *)(a1 + 313) == 2 )
        {
          result = -2146500608;
          if ( *(_BYTE *)(v22 + 507) == 0 )
            v22 = *(_DWORD *)(a1 + 380);
        }
        dword_800F2E6C = v22;
        return result;
      }
      result = -1;
      if ( *(char *)(a1 + 77) != -1 )
        return result;
      v23 = *(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 543) = 1;
      v24 = *(unsigned __int8 *)(a1 + 518);
      *(_BYTE *)(a1 + 8) = v23 + 1;
      if ( v24 == 14 )
        v25 = (int *)off_800ED418;
      else
        v25 = (int *)off_800ED414;
      return sub_800268BC(a1, (int)v25);
    case 5:
      if ( *(_BYTE *)(a1 + 518) == 14 )
        nullsub_50(a1);
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) != -1 )
        return result;
      *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) = 0;
      if ( *(_BYTE *)(a1 + 518) != 14 )
        return sub_800C1F38(a1);
      return sub_800E4120(a1);
    case 0x10:
      *(_WORD *)(a1 + 12) = 0;
      return sub_800E56A8(a1, 0);
    case 0x11:
      JUMPOUT(0x800E56F4);
    case 0x12:
      sub_80026A04(a1);
      result = -2146500608;
      if ( *(char *)(a1 + 77) == -1 )
      {
        v26 = &dword_800EA4A0[*(__int16 *)(a1 + 12)];
        if ( *((_BYTE *)v26 + 3) != 0 )
          sub_800E72F0(a1, 16, *(unsigned __int8 *)v26);
        result = *(unsigned __int16 *)(a1 + 12) + 1;
        v27 = *(_BYTE *)(a1 + 8) - 1;
        *(_WORD *)(a1 + 12) = result;
        *(_BYTE *)(a1 + 8) = v27;
      }
      else if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        result = sub_800E72F0(a1, 7, (unsigned __int8)(*(_BYTE *)(a1 + 77) - 1));
        *(_BYTE *)(a1 + 77) = 0;
      }
      return result;
    case 0x20:
      v28 = *(_BYTE *)(a1 + 8);
      *(_WORD *)(a1 + 110) = 35;
      *(_BYTE *)(a1 + 8) = v28 + 1;
      sub_800268BC(a1, (int)off_800ED464);
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v29 = -256 * *(__int16 *)&asc_800EA4D8[4];
      else
        v29 = *(__int16 *)&asc_800EA4D8[4] << 8;
      *(_DWORD *)(a1 + 112) = v29;
      *(_DWORD *)(a1 + 120) = word_800EA4DE << 8;
      *(_DWORD *)(a1 + 116) = word_800EA4E0 << 8;
      v30 = word_800EA4E2;
      *(_DWORD *)(a1 + 12) = 16;
      *(_DWORD *)(a1 + 124) = v30 << 8;
      return (int)sub_80024104(a1, 269);
    case 0x21:
      result = *(unsigned __int16 *)(a1 + 14) - 1;
      if ( *(_WORD *)(a1 + 14) != 0 )
      {
        *(_WORD *)(a1 + 14) = result;
      }
      else
      {
        sub_80026A04(a1);
        sub_800B428C((_DWORD *)a1);
        v31 = *(unsigned __int16 *)(a1 + 12) - 1;
        if ( *(_WORD *)(a1 + 12) != 0 )
        {
          *(_WORD *)(a1 + 12) = v31;
          if ( v31 << 16 == 0 )
          {
            *(_BYTE *)(a1 + 543) = 3;
            *(_WORD *)(a1 + 14) = 4;
            v32 = *(unsigned __int8 *)(a1 + 14);
            *(_DWORD *)(a1 + 116) = word_800EA4E0 << 8;
            sub_800E6F70(a1, v32);
            sub_8002B08C(2u);
            sub_8002B180(2u);
            *(_BYTE *)(v2 + 516) = 1;
            *(_BYTE *)(a1 + 516) = 1;
          }
        }
        result = sub_800B2738(a1);
        if ( result != 0 )
        {
          v33 = *(_BYTE *)(a1 + 8);
          *(_DWORD *)(a1 + 108) = 2293760;
          v34 = *(unsigned __int8 *)(a1 + 518);
          *(_BYTE *)(a1 + 8) = v33 + 1;
          if ( v34 == 14 )
            v25 = (int *)off_800ED42C;
          else
            v25 = (int *)off_800ED428;
          return sub_800268BC(a1, (int)v25);
        }
      }
      return result;
    case 0x22:
      if ( *(_BYTE *)(a1 + 518) == 14 )
        nullsub_50(a1);
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) != -1 )
        return result;
      *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) = 0;
      if ( *(_BYTE *)(a1 + 518) == 14 )
        return sub_800E4120(a1);
      else
        return sub_800C1F38(a1);
    default:
      return result;
  }
}

