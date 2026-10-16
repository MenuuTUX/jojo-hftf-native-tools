// sub_800F75FC
int __fastcall sub_800F75FC(int a1)
{
  int v2; // $s1
  int v3; // $v1
  int result; // $v0
  char v5; // $v0
  int v6; // $v0
  char v7; // $v1
  int v8; // $v0
  __int16 v9; // $v0
  bool v10; // dc
  int v11; // $v0
  __int16 v12; // $v1
  int v13; // $a1
  int v14; // $v0
  __int16 v15; // $v1
  int *v16; // $v1
  int v17; // $v1
  int v18; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(v2 + 263) = 8;
  *(_BYTE *)(a1 + 263) = 8;
  *(_BYTE *)(v2 + 516) = 0;
  *(_BYTE *)(a1 + 516) = 0;
  *(_BYTE *)(v2 + 597) = 1;
  v3 = *(unsigned __int8 *)(a1 + 8);
  *(_BYTE *)(a1 + 597) = 1;
  result = -2146500608;
  switch ( v3 )
  {
    case 0:
      v5 = *(_BYTE *)(a1 + 8);
      *(_WORD *)(a1 + 238) = 63;
      *(_WORD *)(a1 + 240) = 63;
      *(_BYTE *)(a1 + 8) = v5 + 1;
      sub_800268BC(a1, off_800FD9F8);
      sub_800BB2A4(a1, 25);
      sub_800BB30C(a1);
      sub_8002B008(a1, 0);
      sub_8002B0FC(a1, 0);
      goto LABEL_3;
    case 1:
LABEL_3:
      sub_80026A04(a1);
      if ( *(char *)(a1 + 77) != -1 )
        goto LABEL_14;
      *(_WORD *)(a1 + 12) = 10;
      v6 = *(unsigned __int8 *)(a1 + 8);
      v7 = 1;
      goto LABEL_22;
    case 2:
      sub_80026A04(a1);
      v8 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v8;
      result = v8 << 16;
      if ( result != 0 )
        return result;
      result = *(unsigned __int8 *)(a1 + 8) + 1;
      goto LABEL_24;
    case 3:
      sub_80026A04(a1);
      v9 = *(_WORD *)(a1 + 110) + 12;
      *(_WORD *)(a1 + 110) = v9;
      v10 = v9 < 291;
      result = 35;
      if ( v10 )
        return result;
      *(_WORD *)(a1 + 110) = 35;
      v6 = *(unsigned __int8 *)(a1 + 8);
      *(_WORD *)(a1 + 12) = 120;
      goto LABEL_23;
    case 4:
      v11 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v11;
      result = v11 << 16;
      if ( result != 0 )
        return result;
      ++*(_BYTE *)(a1 + 8);
      v12 = HIWORD(dword_80066CE8);
      *(_WORD *)(a1 + 110) = 291;
      *(_BYTE *)(a1 + 543) = 2;
      *(_WORD *)(a1 + 106) = v12 + 192;
      v13 = off_800FDA00;
      return sub_800268BC(a1, v13);
    case 5:
      sub_800F7588(a1);
      v14 = *(char *)(a1 + 77);
      v15 = *(_WORD *)(a1 + 110) - 12;
      *(_WORD *)(a1 + 110) = v15;
      result = SHIWORD(dword_800FB664[v14]) + 35 < v15;
      if ( result == 0 )
      {
        v16 = &dword_800FB664[*(char *)(a1 + 77)];
        ++*(_BYTE *)(a1 + 8);
        result = *((unsigned __int16 *)v16 + 1) + 35;
        *(_WORD *)(a1 + 110) = result;
      }
      return result;
    case 6:
      sub_80026A04(a1);
      if ( *(char *)(a1 + 77) == -1 )
      {
        v6 = *(unsigned __int8 *)(a1 + 8);
        v7 = 3;
LABEL_22:
        *(_BYTE *)(a1 + 543) = v7;
LABEL_23:
        result = v6 + 1;
LABEL_24:
        *(_BYTE *)(a1 + 8) = result;
      }
      else
      {
LABEL_14:
        sub_800F7588(a1);
        result = *(unsigned __int16 *)(v2 + 110) + HIWORD(dword_800FB664[*(char *)(a1 + 77)]);
        *(_WORD *)(a1 + 110) = result;
      }
      return result;
    case 7:
      ++*(_BYTE *)(a1 + 8);
      sub_800BB708(a1);
      v17 = *(unsigned __int8 *)(a1 + 518);
      *(_DWORD *)(a1 + 108) = 2293760;
      if ( v17 == 2 )
        v13 = off_800FDA08;
      else
        v13 = off_800FDA04;
      return sub_800268BC(a1, v13);
    case 8:
      sub_80026A04(a1);
      result = -1;
      v7 = 4;
      if ( *(char *)(a1 + 77) != -1 )
        return result;
      v6 = *(unsigned __int8 *)(a1 + 8);
      goto LABEL_22;
    case 9:
      sub_8002B008(a1, 1u);
      sub_8002B0FC(a1, 1u);
      *(_BYTE *)(v2 + 263) = 1;
      v18 = *(unsigned __int8 *)(a1 + 518);
      result = 2;
      *(_BYTE *)(a1 + 263) = 1;
      if ( v18 == 2 )
      {
        *(_BYTE *)a1 = 0;
        *(_BYTE *)(a1 + 1) = 0;
        *(_BYTE *)(a1 + 507) = 0;
        *(_BYTE *)(v2 + 507) = 0;
        *(_BYTE *)(a1 + 517) = 0;
        *(_BYTE *)(v2 + 517) = 0;
        *(_BYTE *)(v2 + 597) = 0;
        *(_BYTE *)(a1 + 597) = 0;
        *(_BYTE *)(v2 + 516) = 1;
        *(_BYTE *)(a1 + 516) = 0;
      }
      else
      {
        *(_BYTE *)(v2 + 597) = 0;
        *(_BYTE *)(a1 + 597) = 0;
        *(_BYTE *)(v2 + 516) = 0;
        *(_BYTE *)(a1 + 516) = 1;
        return sub_800C1F38(a1);
      }
      return result;
    default:
      return result;
  }
}

