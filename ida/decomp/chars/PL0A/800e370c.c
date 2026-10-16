// sub_800E370C
int __fastcall sub_800E370C(int a1)
{
  int v2; // $s1
  int v3; // $s2
  int v4; // $v1
  int result; // $v0
  char v6; // $v1
  __int16 v7; // $v0
  __int16 v8; // $v0
  int v9; // $v1
  char v10; // $v0
  __int16 v11; // $v1
  __int16 v12; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(_DWORD *)(a1 + 304);
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    *(_BYTE *)(a1 + 7) = 1;
    *(_WORD *)(a1 + 182) = 0;
    *(_WORD *)(a1 + 180) = 0;
    sub_80024104(a1, 262);
    sub_800268BC(a1, (int)off_800ED02C);
  }
  v4 = *(unsigned __int8 *)(a1 + 7);
  switch ( v4 )
  {
    case 1:
      sub_80026A04(a1);
      if ( *(char *)(a1 + 77) == -1 )
      {
        *(_WORD *)(a1 + 110) = 35;
        sub_80024104(a1, 298);
        ++*(_BYTE *)(a1 + 7);
        sub_800268BC(a1, (int)off_800ED030);
      }
      break;
    case 2:
      sub_80026A04(a1);
      result = 4;
      if ( *(char *)(a1 + 77) != -1 )
        return result;
      v6 = *(_BYTE *)(a1 + 7);
      *(_WORD *)(a1 + 12) = 4;
      *(_BYTE *)(a1 + 507) = 0;
      *(_BYTE *)(a1 + 7) = v6 + 1;
      *(_BYTE *)(v2 + 507) = 0;
      break;
    case 3:
      v7 = *(_WORD *)(a1 + 12);
      *(_BYTE *)(a1 + 1) = 0;
      LOWORD(result) = v7 - 1;
      *(_WORD *)(a1 + 12) = result;
      result = (__int16)result;
      if ( (__int16)result != -1 )
        return result;
      ++*(_BYTE *)(a1 + 7);
      sub_800BB2A4(a1, 41);
      sub_800268BC(a1, off_800ED054);
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v8 = *(_WORD *)(a1 + 106) + *((_WORD *)&loc_800DF018 + *(unsigned __int8 *)(a1 + 519));
      else
        v8 = *(_WORD *)(a1 + 106) - *((_WORD *)&loc_800DF018 + *(unsigned __int8 *)(a1 + 519));
      *(_WORD *)(a1 + 106) = v8;
      sub_8002B1F0(a1);
      sub_800E78D0(a1, 1, 0);
      break;
    default:
      break;
  }
  v9 = *(unsigned __int8 *)(a1 + 7);
  result = 5;
  if ( v9 == 4 )
  {
    *(_BYTE *)(a1 + 1) = 0;
    sub_80026A04(a1);
    result = 131;
    if ( *(_BYTE *)(a1 + 77) == 1 )
    {
      *(_BYTE *)(a1 + 176) = -125;
      *(_WORD *)(a1 + 12) = 10;
      v10 = *(_BYTE *)(a1 + 7);
      *(_BYTE *)(a1 + 1) = 1;
      v11 = *(char *)(a1 + 310);
      *(_BYTE *)(a1 + 7) = v10 + 1;
      *(_WORD *)(a1 + 30) = 24 * v11 + 217;
      return (int)sub_80024104(a1, 109);
    }
  }
  else if ( v9 == 5 )
  {
    sub_800E775C(a1);
    result = *(unsigned __int16 *)(a1 + 238) + 2;
    v12 = *(_WORD *)(a1 + 240) - 7;
    *(_WORD *)(a1 + 240) = v12;
    *(_WORD *)(a1 + 238) = result;
    if ( v12 < 0 )
    {
      result = sub_800E76F4(a1);
      *(_BYTE *)(v3 + 32) = 0;
    }
  }
  return result;
}

