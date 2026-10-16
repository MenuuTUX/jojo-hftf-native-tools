// sub_800FAD40
int __fastcall sub_800FAD40(int a1)
{
  int v2; // $s2
  int v3; // $s3
  int result; // $v0
  char v5; // $v0
  int v6; // $v0
  char v7; // $v0
  __int16 v8; // $v1
  int v9; // $v0
  __int16 v10; // $v1
  __int16 v11; // $a0
  int v12; // $v1
  __int16 v13; // $v0
  char v14; // $v0
  int v15; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(_DWORD *)(a1 + 380);
  if ( *(_BYTE *)(a1 + 515) != 0 )
    return sub_800C1F38(a1);
  if ( *(unsigned __int8 *)(a1 + 7) < 6u && *(_BYTE *)(v2 + 6) == 1 )
  {
    if ( *(_BYTE *)(v2 + 545) != 0 )
    {
      sub_800268BC(a1, off_801027E0);
      *(_WORD *)(a1 + 7) = 7;
    }
    else
    {
      *(_BYTE *)(a1 + 7) = 6;
      *(_WORD *)(a1 + 110) = 35;
      *(_BYTE *)(a1 + 543) = 1;
      sub_800BB708(a1);
      *(_BYTE *)(a1 + 507) = 1;
      *(_BYTE *)(v2 + 507) = 1;
      sub_800268BC(a1, (int)off_801027B4[0]);
    }
  }
  result = -2146500608;
  switch ( *(_BYTE *)(a1 + 7) )
  {
    case 0:
      *(_WORD *)(a1 + 12) = 3;
      v5 = *(_BYTE *)(a1 + 7);
      *(_WORD *)(a1 + 182) = 0;
      *(_WORD *)(a1 + 180) = 0;
      *(_BYTE *)(a1 + 263) = 80;
      *(_BYTE *)(a1 + 7) = v5 + 1;
      sub_800268BC(a1, off_80102844);
      goto LABEL_10;
    case 1:
LABEL_10:
      v6 = *(unsigned __int16 *)(a1 + 12) - 1;
      if ( *(_WORD *)(a1 + 12) != 0 )
      {
        *(_WORD *)(a1 + 12) = v6;
        if ( v6 << 16 == 0 )
          sub_80024104(a1, 260);
      }
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
        result = sub_800FAEA8();
      break;
    case 2:
      sub_80026A04(a1);
      if ( *(_BYTE *)(a1 + 77) == 1 )
      {
        sub_800BC074(v2, -36, 48);
        sub_800BB530(a1, 1u);
      }
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
      {
        v7 = *(_BYTE *)(a1 + 7);
        *(_BYTE *)(a1 + 507) = 2;
        *(_BYTE *)(a1 + 7) = v7 + 1;
        *(_BYTE *)(v2 + 507) = 2;
        *(_BYTE *)(a1 + 356) = 1;
        v8 = *(_WORD *)(v3 + 106);
        *(_WORD *)(a1 + 110) = -45;
        *(_WORD *)(a1 + 106) = v8;
        sub_800FD0D0(a1, 5, 0);
        sub_800FD0D0(a1, 5, 1);
        sub_800268BC(a1, (int)off_801028B8);
        result = sub_800BB2A4(a1, 16);
      }
      break;
    case 3:
      sub_80026A04(a1);
      if ( *(char *)(a1 + 77) == -1 || (result = -2146435072, *(_BYTE *)(v2 + 6) != 0) )
      {
        sub_800268BC(a1, off_801027E0);
        v9 = *(unsigned __int8 *)(a1 + 7);
        *(_WORD *)(a1 + 110) = 35;
        result = v9 + 1;
        *(_BYTE *)(a1 + 7) = result;
      }
      break;
    case 4:
      sub_80026A04(a1);
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v10 = *(_WORD *)(v2 + 106);
      else
        v10 = *(_WORD *)(a1 + 106);
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v11 = *(_WORD *)(a1 + 106);
      else
        v11 = *(_WORD *)(v2 + 106);
      v12 = (__int16)(v11 - v10) >> 2;
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v13 = *(_WORD *)(a1 + 106) - v12;
      else
        v13 = *(_WORD *)(a1 + 106) + v12;
      *(_WORD *)(a1 + 106) = v13;
      result = -2146435072;
      if ( (__int16)v12 < 2 )
      {
        sub_800268BC(a1, off_801027B0);
        result = *(unsigned __int8 *)(a1 + 7) + 1;
        *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
        *(_BYTE *)(a1 + 7) = result;
      }
      break;
    case 5:
      sub_80026A04(a1);
      v14 = *(_BYTE *)(a1 + 7);
      *(_BYTE *)(a1 + 543) = 1;
      *(_BYTE *)(a1 + 507) = 1;
      *(_BYTE *)(a1 + 7) = v14 + 1;
      *(_BYTE *)(v2 + 507) = 1;
      sub_800268BC(a1, (int)off_801027B4[0]);
      result = sub_800BB708(a1);
      break;
    case 6:
      if ( *(_BYTE *)(v2 + 6) == 1 && *(_BYTE *)(v2 + 545) != 0 )
      {
        sub_800268BC(a1, off_801027E0);
        *(_WORD *)(a1 + 7) = 7;
        result = 7;
      }
      else
      {
        sub_80026A04(a1);
        v15 = *(char *)(a1 + 77);
        result = -1;
        *(_BYTE *)(a1 + 318) = 0;
        *(_BYTE *)(a1 + 319) = 0;
        if ( v15 == -1 )
          result = sub_800C1F38(a1);
      }
      break;
    case 7:
      result = sub_800FCCE4(a1);
      break;
    default:
      return result;
  }
  return result;
}

