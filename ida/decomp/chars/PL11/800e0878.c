// sub_800E0878
int __fastcall sub_800E0878(int a1)
{
  int v2; // $s1
  int result; // $v0
  int v4; // $v1
  int v5; // $a1
  __int16 v6; // $v0
  char v7; // $a1
  int v8; // $v1
  int v9; // $v0
  int v10; // $v1
  int *v11; // $a1
  int v12; // $v0
  __int16 v13; // $v1
  char v14; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  result = -2146566144;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      v4 = *(__int16 *)(a1 + 110);
      ++*(_BYTE *)(a1 + 8);
      if ( v4 == 35 )
      {
        *(_BYTE *)(a1 + 9) = 0;
        v5 = off_800E8B70;
      }
      else
      {
        *(_BYTE *)(a1 + 9) = 1;
        v5 = off_800E8B74;
      }
      sub_800268BC(a1, v5);
      v6 = *(_WORD *)(v2 + 132);
      v7 = *(_BYTE *)(a1 + 519);
      *(_DWORD *)(a1 + 112) = 0;
      *(_DWORD *)(a1 + 116) = 0;
      *(_DWORD *)(a1 + 120) = 0;
      *(_DWORD *)(a1 + 124) = 0;
      *(_WORD *)(a1 + 30) = v6;
      sub_800BB2A4(a1, v7 + 81);
      result = sub_800BB30C(a1);
      break;
    case 1:
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      v8 = *(char *)(a1 + 77);
      if ( v8 == 1 )
      {
        v9 = *(unsigned __int8 *)(a1 + 9);
        *(_BYTE *)(a1 + 77) = 0;
        result = sub_800E6010(a1, &dword_800E7EB4[2 * v9]);
      }
      else
      {
        result = -1;
        if ( v8 >= 2 )
        {
          result = 3;
          if ( v8 == 2 )
          {
            *(_BYTE *)(a1 + 77) = 0;
            result = sub_800E6134(a1, 6, 0);
          }
          else if ( v8 == 3 )
          {
            *(_DWORD *)(a1 + 112) = 0;
            *(_DWORD *)(a1 + 116) = 0;
            *(_DWORD *)(a1 + 120) = 0;
            *(_DWORD *)(a1 + 124) = 0;
          }
        }
        else if ( v8 == -1 )
        {
          v10 = 3 * *(unsigned __int8 *)(a1 + 9) + *(unsigned __int8 *)(a1 + 519);
          v11 = &dword_800E7EC4[2 * v10];
          LOWORD(v10) = *((unsigned __int8 *)&loc_800DF000 + v10);
          ++*(_BYTE *)(a1 + 8);
          *(_WORD *)(a1 + 12) = v10;
          sub_800E6010(a1, v11);
          result = (int)sub_80024104(a1, 290);
        }
      }
      break;
    case 2:
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      if ( *(__int16 *)(a1 + 110) < 59 )
        *(_WORD *)(a1 + 110) = 59;
      v12 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v12;
      result = v12 << 16;
      if ( result == 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        result = sub_800268BC(a1, off_800E8B78);
      }
      break;
    case 3:
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
      {
        v13 = *(_WORD *)(a1 + 132);
        ++*(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 30) = v13;
        result = sub_800B4AD0(a1, 0x27u);
      }
      break;
    case 4:
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800B4AD0(a1, 0xBu);
        result = sub_800E6010(a1, dword_800E7EF4);
      }
      break;
    case 5:
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      result = *(__int16 *)(a1 + 110) < 35;
      if ( *(__int16 *)(a1 + 110) < 35 )
      {
        v14 = *(_BYTE *)(a1 + 502);
        *(_WORD *)(a1 + 110) = 35;
        *(_BYTE *)(a1 + 11) = v14;
        result = sub_800AF7EC(a1);
      }
      break;
    default:
      return result;
  }
  return result;
}

