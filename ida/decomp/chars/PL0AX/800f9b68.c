// sub_800F9B68
int __fastcall sub_800F9B68(int a1)
{
  int v2; // $s2
  int result; // $v0
  int v4; // $v0
  bool v5; // dc
  char v6; // $v0
  int v7; // $s1
  char v8; // $v0
  unsigned __int8 v9; // $a0
  __int16 v10; // $v0
  int v11; // $v0
  int v12; // $v1
  char v13; // $v0
  int v14; // $v0
  __int16 v15; // $v0
  __int16 v16; // $v1
  __int16 v17; // $a0
  int v18; // $v1
  __int16 v19; // $v0
  int v20; // $v0
  char v21; // $v0
  int v22; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(a1 + 515) != 0 )
    return sub_800C1F38(a1);
  if ( *(_BYTE *)(a1 + 7) != 9 && *(_BYTE *)(v2 + 6) == 1 )
  {
    *(_WORD *)(a1 + 7) = 9;
    if ( *(_BYTE *)(v2 + 545) != 0 )
      sub_800FCEF4(a1);
  }
  v4 = *(unsigned __int8 *)(a1 + 7);
  v5 = v4 != 0;
  v6 = v4 + 1;
  if ( !v5 )
  {
    *(_BYTE *)(a1 + 7) = v6;
    *(_WORD *)(a1 + 12) = 4;
    *(_BYTE *)(a1 + 263) = 80;
    *(_WORD *)(a1 + 182) = 0;
    *(_WORD *)(a1 + 180) = 0;
    sub_800268BC(a1, (int)off_80102834);
  }
  v7 = *(unsigned __int8 *)(a1 + 7);
  switch ( v7 )
  {
    case 1:
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
      {
        v8 = *(_BYTE *)(a1 + 7);
        *(_WORD *)(a1 + 110) = 35;
        *(_BYTE *)(a1 + 7) = v8 + 1;
        sub_80024104(a1, 298);
        return sub_800268BC(a1, (int)off_80102838);
      }
      return result;
    case 2:
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
      {
        ++*(_BYTE *)(a1 + 7);
        sub_800268BC(a1, (int)off_801028B4[0]);
        sub_80024104(a1, 264);
        sub_800BC074(a1, 0, 80);
        sub_800BB530(a1, 1u);
        *(_WORD *)(a1 + 12) = 0;
        *(_WORD *)(a1 + 14) = 8;
        *(_BYTE *)(a1 + 507) = 2;
        *(_BYTE *)(v2 + 507) = 2;
        return 8;
      }
      return result;
    case 3:
      LOWORD(result) = *(_WORD *)(a1 + 14) - 1;
      *(_WORD *)(a1 + 14) = result;
      result = (__int16)result;
      if ( (__int16)result != -1 )
        return result;
      ++*(_BYTE *)(a1 + 7);
      sub_8002B1F0(a1);
      v9 = *(_BYTE *)(a1 + 310) + 2;
      *(_BYTE *)(a1 + 8) = byte_80066C60 & 3;
LABEL_26:
      v11 = sub_80025548(v9, 0, 1);
      v12 = v11;
      if ( v11 != 0 )
      {
        *(_BYTE *)(v11 + 7) = 0;
        *(_BYTE *)(v11 + 8) = *(_BYTE *)(a1 + 8);
        v13 = *(_BYTE *)(a1 + 12);
        *(_DWORD *)(v12 + 128) = a1;
        *(_BYTE *)(v12 + 4) = v13;
      }
      v14 = *(unsigned __int16 *)(a1 + 12);
      *(_WORD *)(a1 + 14) = 22;
      result = v14 + 1;
      *(_WORD *)(a1 + 12) = result;
      return result;
    case 4:
      sub_80029714((unsigned __int8 *)v2, 0xBu, 2);
      LOWORD(result) = *(_WORD *)(a1 + 14) - 1;
      *(_WORD *)(a1 + 14) = result;
      result = (__int16)result;
      if ( (__int16)result != -1 )
        return result;
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v10 = *(_WORD *)(a1 + 106) + 80;
      else
        v10 = *(_WORD *)(a1 + 106) - 80;
      *(_WORD *)(a1 + 106) = v10;
      sub_8002B1F0(a1);
      if ( *(_WORD *)(a1 + 12) == 4 )
      {
        ++*(_BYTE *)(a1 + 7);
        sub_800FD0D0(a1, 1, 1);
        sub_800BB2A4(a1, 48);
        sub_800268BC(a1, (int)off_801028B0[0]);
        *(_BYTE *)(a1 + 1) = 1;
        return 1;
      }
      sub_80029714((unsigned __int8 *)v2, 0xBu, 2);
      v9 = *(_BYTE *)(a1 + 310) + 2;
      goto LABEL_26;
    case 5:
      sub_80029714((unsigned __int8 *)v2, 0xBu, 2);
      v15 = *(char *)(a1 + 310);
      *(_BYTE *)(a1 + 1) = 1;
      *(_WORD *)(a1 + 30) = 24 * v15 + 217;
      sub_80026A04(a1);
      result = *(char *)(a1 + 77);
      if ( result == 1 )
      {
        result = *(unsigned __int8 *)(a1 + 7) + 1;
        *(_BYTE *)(a1 + 7) = result;
      }
      break;
    case 6:
      sub_80026A04(a1);
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v16 = *(_WORD *)(v2 + 106);
      else
        v16 = *(_WORD *)(a1 + 106);
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v17 = *(_WORD *)(a1 + 106);
      else
        v17 = *(_WORD *)(v2 + 106);
      v18 = (__int16)(v17 - v16) >> 2;
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v19 = *(_WORD *)(a1 + 106) - v18;
      else
        v19 = *(_WORD *)(a1 + 106) + v18;
      *(_WORD *)(a1 + 106) = v19;
      v20 = v18 << 16;
      if ( *(char *)(a1 + 77) == -1 )
      {
        *(_WORD *)(a1 + 30) = *(_WORD *)(a1 + 132);
        v20 = v18 << 16;
      }
      v5 = v20 >> 16 >= 2;
      result = -2146435072;
      if ( !v5 )
      {
        sub_800268BC(a1, off_801027B0);
        result = *(unsigned __int8 *)(a1 + 7) + 1;
        *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
        *(_BYTE *)(a1 + 7) = result;
      }
      break;
    case 7:
      sub_80026A04(a1);
      v21 = *(_BYTE *)(a1 + 7);
      *(_BYTE *)(a1 + 543) = 1;
      *(_BYTE *)(a1 + 507) = 1;
      *(_BYTE *)(a1 + 7) = v21 + 1;
      *(_BYTE *)(v2 + 507) = 1;
      *(_WORD *)(a1 + 30) = *(_WORD *)(a1 + 132);
      sub_800268BC(a1, (int)off_801027B4[0]);
      return sub_800BB708(a1);
    default:
      result = 9;
      if ( v7 == 8 )
      {
        sub_80026A04(a1);
        v22 = *(char *)(a1 + 77);
        result = -1;
        *(_BYTE *)(a1 + 318) = 0;
        *(_BYTE *)(a1 + 319) = 0;
        if ( v22 == -1 )
          return sub_800C1F38(a1);
      }
      else if ( v7 == 9 )
      {
        return sub_800FCD2C(a1);
      }
      break;
  }
  return result;
}

