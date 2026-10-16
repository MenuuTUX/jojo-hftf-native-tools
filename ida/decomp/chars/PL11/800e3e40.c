// sub_800E3E40
int __fastcall sub_800E3E40(int a1)
{
  int v2; // $v1
  int v3; // $a0
  int result; // $v0
  char v5; // $v1
  int v6; // $v1
  char v7; // $v0
  int v8; // $v1
  int v9; // $v1
  __int16 v10; // $v0
  char v11; // $v0
  int v12; // $a1
  int v13; // $v1
  char v14; // $v0
  int v15; // $a1
  int v16; // $v1
  int v17; // $v0
  int v18; // $v1
  int v19; // $v0
  char v20; // $v0
  int v21; // $a1
  int v22; // $v1

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  result = -2146566144;
  switch ( v2 )
  {
    case 0:
      v5 = *(_BYTE *)(a1 + 186);
      *(_WORD *)(a1 + 238) = 63;
      *(_WORD *)(a1 + 240) = 63;
      *(_BYTE *)(a1 + 176) = v5;
      if ( *(_WORD *)(a1 + 110) == 35 )
      {
        v6 = *(unsigned __int8 *)(a1 + 518);
        *(_BYTE *)(a1 + 8) = 16;
        v7 = 2;
        if ( v6 == 5 )
        {
          *(_BYTE *)(a1 + 9) = 0;
          goto LABEL_11;
        }
        goto LABEL_10;
      }
      v8 = *(unsigned __int8 *)(a1 + 518);
      *(_BYTE *)(a1 + 8) = 32;
      v7 = 3;
      if ( v8 != 5 )
      {
LABEL_10:
        *(_BYTE *)(a1 + 9) = v7;
        goto LABEL_11;
      }
      v9 = *(unsigned __int8 *)(a1 + 11);
      *(_BYTE *)(a1 + 9) = 1;
      if ( v9 != 0 )
        v10 = *(_WORD *)(v3 + 106) + 30;
      else
        v10 = *(_WORD *)(v3 + 106) - 30;
      *(_WORD *)(a1 + 106) = v10;
      *(_WORD *)(a1 + 110) = *(_WORD *)(v3 + 110) + 83;
LABEL_11:
      sub_800268BC(a1, *((_DWORD *)&off_800EB820 + 9 * *(unsigned __int8 *)(a1 + 9) + *(unsigned __int8 *)(a1 + 519)));
      sub_800E6010(a1, &dword_800E85A8[6 * *(unsigned __int8 *)(a1 + 9) + 2 * *(unsigned __int8 *)(a1 + 519)]);
      if ( *(_BYTE *)(a1 + 518) == 5 )
      {
        sub_800BB2A4(a1, *(_BYTE *)(a1 + 519) + 75);
      }
      else
      {
        sub_800BB2A4(a1, *(_BYTE *)(a1 + 519) + 78);
        sub_80024104(a1, 293);
      }
      return sub_800BB30C(a1);
    case 16:
      sub_80026A04(a1);
      result = 1;
      if ( *(_BYTE *)(a1 + 77) == 1 )
      {
        result = *(unsigned __int8 *)(a1 + 8) + 1;
        *(_BYTE *)(a1 + 8) = result;
      }
      return result;
    case 17:
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      result = *(_DWORD *)(a1 + 116);
      if ( result < 0 )
      {
        v11 = *(_BYTE *)(a1 + 8);
        v12 = *(unsigned __int8 *)(a1 + 9);
        *(_WORD *)(a1 + 12) = 1;
        v13 = *(unsigned __int8 *)(a1 + 519);
        *(_BYTE *)(a1 + 8) = v11 + 1;
        sub_800268BC(a1, *((_DWORD *)&off_800EB820 + 9 * v12 + v13 + 3));
        return (int)sub_80024104(a1, 261);
      }
      return result;
    case 18:
    case 33:
      v19 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v19;
      if ( v19 << 16 == 0 )
      {
        *(_WORD *)(a1 + 12) = 3;
        sub_800E6134(a1, 5, 0);
      }
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      result = sub_800B2738(a1);
      if ( result != 0 )
      {
        v20 = *(_BYTE *)(a1 + 8);
        v21 = *(unsigned __int8 *)(a1 + 9);
        *(_DWORD *)(a1 + 108) = 2293760;
        v22 = *(unsigned __int8 *)(a1 + 519);
        *(_BYTE *)(a1 + 8) = v20 + 1;
        v17 = 9 * v21;
        v18 = v22 + 6;
        return sub_800268BC(a1, *((_DWORD *)&off_800EB820 + v17 + v18));
      }
      return result;
    case 19:
      sub_80026A04(a1);
      result = 5;
      if ( *(char *)(a1 + 77) == -1 )
      {
        if ( *(_BYTE *)(a1 + 518) == 5 )
          return sub_800E3978(a1);
        return sub_800C1F38(a1);
      }
      return result;
    case 32:
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
      {
        v14 = *(_BYTE *)(a1 + 8);
        v15 = *(unsigned __int8 *)(a1 + 9);
        *(_WORD *)(a1 + 12) = 1;
        v16 = *(unsigned __int8 *)(a1 + 519);
        *(_BYTE *)(a1 + 8) = v14 + 1;
        v17 = 9 * v15;
        v18 = v16 + 3;
        return sub_800268BC(a1, *((_DWORD *)&off_800EB820 + v17 + v18));
      }
      return result;
    case 34:
      sub_80026A04(a1);
      result = 5;
      if ( *(char *)(a1 + 77) == -1 )
      {
        if ( *(_BYTE *)(a1 + 518) == 5 )
          return sub_800E3978(a1);
        else
          return sub_800C1F38(a1);
      }
      return result;
    default:
      return result;
  }
}

