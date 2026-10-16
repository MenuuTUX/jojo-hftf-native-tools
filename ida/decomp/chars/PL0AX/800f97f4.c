// sub_800F97F4
int __fastcall sub_800F97F4(int a1)
{
  unsigned __int8 *v2; // $s1
  int v3; // $v0
  int v4; // $s3
  bool v5; // dc
  char v6; // $v0
  int v7; // $v1
  int result; // $v0
  char v9; // $v0
  int *v10; // $a1
  int v11; // $v0
  int v12; // $v1
  __int16 v13; // $v0
  char v14; // $v0
  int v15; // $v0
  __int16 v16; // $v1
  __int16 v17; // $v1

  v2 = *(unsigned __int8 **)(a1 + 368);
  v3 = *(unsigned __int8 *)(a1 + 7);
  v4 = *(_DWORD *)(a1 + 304);
  v5 = v3 != 0;
  v6 = v3 + 1;
  if ( !v5 )
  {
    *(_BYTE *)(a1 + 7) = v6;
    *(_WORD *)(a1 + 12) = 3;
    *(_BYTE *)(a1 + 263) = 80;
    *(_WORD *)(a1 + 182) = 0;
    *(_WORD *)(a1 + 180) = 0;
    sub_800268BC(a1, (int)off_8010283C);
  }
  v7 = *(unsigned __int8 *)(a1 + 7);
  switch ( v7 )
  {
    case 1:
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) != -1 )
        return result;
      v9 = *(_BYTE *)(a1 + 7);
      *(_WORD *)(a1 + 110) = 35;
      *(_BYTE *)(a1 + 7) = v9 + 1;
      sub_80024104(a1, 298);
      v10 = (int *)off_80102840;
      return sub_800268BC(a1, (int)v10);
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
      *(_BYTE *)(a1 + 8) = byte_80066C60 & 3;
      sub_8002B1F0(a1);
      v11 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 1);
      v12 = v11;
      if ( v11 != 0 )
      {
        *(_BYTE *)(v11 + 7) = 1;
LABEL_23:
        *(_BYTE *)(v12 + 8) = *(_BYTE *)(a1 + 8);
        v14 = *(_BYTE *)(a1 + 12);
        *(_DWORD *)(v12 + 128) = a1;
        *(_BYTE *)(v12 + 4) = v14;
      }
LABEL_24:
      v15 = *(unsigned __int16 *)(a1 + 12);
      *(_WORD *)(a1 + 14) = 22;
      result = v15 + 1;
      *(_WORD *)(a1 + 12) = result;
      return result;
    case 4:
      sub_80029714(v2, 0xBu, 2);
      LOWORD(result) = *(_WORD *)(a1 + 14) - 1;
      *(_WORD *)(a1 + 14) = result;
      result = (__int16)result;
      if ( (__int16)result != -1 )
        return result;
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v13 = *(_WORD *)(a1 + 106) + 80;
      else
        v13 = *(_WORD *)(a1 + 106) - 80;
      *(_WORD *)(a1 + 106) = v13;
      sub_8002B1F0(a1);
      if ( *(_WORD *)(a1 + 12) == 4 )
      {
        ++*(_BYTE *)(a1 + 7);
        sub_800FD0D0(a1, 1, 1);
        sub_800BB2A4(a1, 46);
        v10 = (int *)off_801027E8;
        return sub_800268BC(a1, (int)v10);
      }
      v12 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 1);
      if ( v12 == 0 )
        goto LABEL_24;
      *(_BYTE *)(v12 + 7) = 1;
      goto LABEL_23;
    default:
      break;
  }
  result = 6;
  if ( v7 == 5 )
  {
    *(_BYTE *)(a1 + 1) = 0;
    sub_80029714(v2, 0xBu, 2);
    result = sub_80026A04(a1);
    if ( *(_BYTE *)(a1 + 77) == 1 )
    {
      *(_BYTE *)(a1 + 176) = -125;
      v16 = *(char *)(a1 + 310);
      ++*(_BYTE *)(a1 + 7);
      *(_WORD *)(a1 + 30) = 24 * v16 + 217;
      result = (int)sub_80024104(a1, 109);
      *(_BYTE *)(a1 + 1) = 1;
    }
  }
  else if ( v7 == 6 )
  {
    sub_800FCF5C(a1);
    result = *(unsigned __int16 *)(a1 + 238) + 2;
    v17 = *(_WORD *)(a1 + 240) - 7;
    *(_WORD *)(a1 + 240) = v17;
    *(_WORD *)(a1 + 238) = result;
    if ( v17 < 0 )
    {
      result = sub_800FCEF4(a1);
      *(_BYTE *)(v4 + 32) = 0;
    }
  }
  return result;
}

