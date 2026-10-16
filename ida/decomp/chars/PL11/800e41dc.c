// sub_800E41DC
int __fastcall sub_800E41DC(int a1)
{
  int v2; // $s1
  int result; // $v0
  char v4; // $v1
  int v5; // $v1
  int v6; // $v0
  int v7; // $v0
  int v8; // $v1
  __int16 v9; // $a0
  int v10; // $v0
  bool v11; // dc
  char v12; // $v0
  int v13; // $v0
  char v14; // $v0
  __int16 v15; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  sub_8002B008(a1, 0);
  sub_8002B0FC(a1, 0);
  result = -2146566144;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      *(_WORD *)(a1 + 238) = 63;
      *(_WORD *)(a1 + 240) = 63;
      v4 = *(_BYTE *)(a1 + 186);
      ++*(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 176) = v4;
      sub_800268BC(a1, (int)off_800EB8B8);
      sub_800BB2A4(a1, *(_BYTE *)(a1 + 519) + 84);
      sub_800BB30C(a1);
      result = (int)sub_80024104(a1, 293);
      break;
    case 1:
      sub_80026A04(a1);
      v5 = *(char *)(a1 + 77);
      result = 2;
      if ( v5 == 1 )
      {
        *(_BYTE *)(a1 + 77) = 0;
        sub_800E6134(a1, 8, 0);
        result = (int)sub_80024104(a1, 290);
      }
      else if ( v5 == 2 )
      {
        ++*(_BYTE *)(a1 + 8);
        *(_BYTE *)(v2 + 263) = 32;
        *(_BYTE *)(a1 + 263) = 32;
        sub_800E6134(a1, 9, 0);
        sub_8002B450(3, 2);
        result = (int)sub_80024104(v2, 291);
      }
      break;
    case 2:
      *(_BYTE *)(v2 + 263) = 32;
      *(_BYTE *)(a1 + 263) = 32;
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
      {
        ++*(_BYTE *)(a1 + 8);
        result = (unsigned __int8)byte_800E8608;
        *(_WORD *)(a1 + 12) = (unsigned __int8)byte_800E8608;
      }
      break;
    case 3:
      *(_BYTE *)(v2 + 263) = 32;
      v6 = *(unsigned __int16 *)(a1 + 12);
      *(_BYTE *)(a1 + 263) = 32;
      *(_WORD *)(a1 + 12) = --v6;
      result = v6 << 16;
      if ( result == 0 )
      {
        v7 = *(unsigned __int8 *)(a1 + 8);
        v8 = *(char *)(a1 + 310);
        v9 = 168;
        *(_BYTE *)(a1 + 9) = 0;
        *(_BYTE *)(a1 + 8) = v7 + 1;
        if ( v8 != 0 )
          v9 = 192;
        *(_WORD *)(a1 + 30) = v9;
        *(_WORD *)(a1 + 106) = HIWORD(dword_80066CE8) + *((_WORD *)dword_800E860C + *(unsigned __int8 *)(a1 + 519));
        sub_800268BC(a1, off_800EB8BC);
        sub_8002B450(3, 2);
        sub_80024104(v2, 291);
        result = sub_800E6134(a1, 9, 0);
      }
      break;
    case 4:
      *(_BYTE *)(v2 + 263) = 32;
      *(_BYTE *)(a1 + 263) = 32;
      sub_80026A04(a1);
      if ( *(_BYTE *)(a1 + 79) == 5 )
      {
        v10 = *(unsigned __int8 *)(a1 + 9);
        v11 = v10 != 0;
        v12 = v10 + 1;
        if ( !v11 )
        {
          *(_BYTE *)(a1 + 9) = v12;
          sub_800E6134(a1, 2, 1);
          sub_800E6134(a1, 2, 3);
          sub_800E6134(a1, 2, 5);
        }
      }
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
      {
        ++*(_BYTE *)(a1 + 8);
        result = (unsigned __int8)byte_800E8609;
        *(_WORD *)(a1 + 12) = (unsigned __int8)byte_800E8609;
      }
      break;
    case 5:
      *(_BYTE *)(v2 + 263) = 32;
      v13 = *(unsigned __int16 *)(a1 + 12);
      *(_BYTE *)(a1 + 263) = 32;
      *(_WORD *)(a1 + 12) = --v13;
      result = v13 << 16;
      if ( result == 0 )
      {
        v14 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 110) = 352;
        *(_BYTE *)(a1 + 8) = v14 + 1;
        *(_BYTE *)(v2 + 263) = 0;
        v15 = *(_WORD *)(a1 + 132);
        *(_BYTE *)(a1 + 263) = 0;
        *(_WORD *)(a1 + 30) = v15;
        sub_800268BC(a1, off_800EB62C);
        result = sub_800E6010(a1, dword_800E8614);
      }
      break;
    case 6:
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      result = sub_800B2738(a1);
      if ( result != 0 )
      {
        sub_8002B008(a1, 1u);
        sub_8002B0FC(a1, 1u);
        result = sub_800C33D4(a1);
      }
      break;
    default:
      return result;
  }
  return result;
}

