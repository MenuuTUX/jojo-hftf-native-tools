// sub_800FA798
char *__fastcall sub_800FA798(int a1)
{
  int v1; // $s0
  char *result; // $v0
  int v3; // $v1
  int v4; // $a1
  char v5; // $a1
  int v6; // $a0
  char v7; // $v0
  int v8; // $v1
  int v9; // $v0
  bool v10; // dc
  int v11; // $v1
  int v12; // $a1
  int v13; // $v1

  v1 = a1;
  result = (char *)-2146500608;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      v3 = *(unsigned __int8 *)(a1 + 518);
      *(_DWORD *)(a1 + 108) = 2293760;
      *(_WORD *)(a1 + 238) = 63;
      *(_WORD *)(a1 + 240) = 63;
      if ( v3 != 7 )
        goto LABEL_6;
      v4 = *(unsigned __int8 *)(a1 + 519);
      ++*(_BYTE *)(a1 + 8);
      result = (char *)sub_800FC620(a1, v4);
      break;
    case 1:
      result = (char *)sub_800FC654(a1, *(unsigned __int8 *)(a1 + 519));
      if ( result != nullptr )
      {
        a1 = v1;
LABEL_6:
        *(_BYTE *)(v1 + 8) = 2;
        *(_BYTE *)(v1 + 11) = sub_800FC58C(a1);
        sub_800268BC(v1, (int)off_80102BC0[*(unsigned __int8 *)(v1 + 519)]);
        sub_800F8C44(v1, (__int16 *)&dword_800FFC38[3 * *(unsigned __int8 *)(v1 + 519)]);
        if ( *(_BYTE *)(v1 + 518) == 7 )
          v5 = *(_BYTE *)(v1 + 519) + 85;
        else
          v5 = *(_BYTE *)(v1 + 519) + 88;
        sub_800BB2A4(v1, v5);
        sub_800BB30C(v1);
        result = sub_80024104(v1, 279);
      }
      break;
    case 2:
      sub_80026A04(a1);
      result = (char *)*(char *)(v1 + 77);
      if ( *(_BYTE *)(v1 + 77) != 0 )
      {
        ++*(_BYTE *)(v1 + 8);
        result = (char *)sub_800FCAF0(v1, 5, 0);
      }
      break;
    case 3:
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)v1);
      result = (char *)(*(_DWORD *)(v1 + 116) > 0xFFFF);
      if ( *(int *)(v1 + 116) <= 0xFFFF )
      {
        v6 = *(unsigned __int8 *)(v1 + 519);
        ++*(_BYTE *)(v1 + 8);
        result = (char *)(SHIWORD(dword_800FFC38[3 * v6 + 2]) << 8);
        *(_DWORD *)(v1 + 124) = result;
      }
      break;
    case 4:
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)v1);
      if ( (unsigned int)*(unsigned __int8 *)(v1 + 313) - 1 >= 2 )
      {
        result = (char *)(*(__int16 *)(v1 + 110) < 99);
        if ( *(__int16 *)(v1 + 110) < 99 )
        {
          v7 = *(_BYTE *)(v1 + 8);
          *(_WORD *)(v1 + 110) = 99;
          v8 = *(unsigned __int8 *)(v1 + 519);
          *(_BYTE *)(v1 + 8) = v7 + 1;
          *(_WORD *)(v1 + 12) = *((unsigned __int8 *)&dword_800FFC98 + v8);
          sub_800268BC(v1, off_80102BD8);
          sub_8002B450(6, 2);
          sub_800FCAF0(v1, 12, 0);
          result = sub_80024104(v1, 289);
        }
      }
      else
      {
        *(_BYTE *)(v1 + 8) = 16;
        *(_WORD *)(v1 + 12) = 15;
        result = (char *)sub_8002B450(6, 2);
      }
      break;
    case 5:
    case 0x10:
      v9 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v9;
      v10 = v9 << 16 != 0;
      result = (char *)32;
      if ( !v10 )
        *(_BYTE *)(a1 + 8) = 32;
      break;
    case 0x20:
      v11 = *(unsigned __int8 *)(a1 + 518);
      ++*(_BYTE *)(a1 + 8);
      if ( v11 == 7 )
        v12 = off_80102C00;
      else
        v12 = off_80102BDC;
      sub_800268BC(a1, v12);
      result = (char *)sub_800F8C44(v1, (__int16 *)&dword_800FFC80[2 * *(unsigned __int8 *)(v1 + 519)]);
      break;
    case 0x21:
      if ( *(_BYTE *)(a1 + 518) == 7 )
        nullsub_66(a1);
      sub_80026A04(v1);
      sub_800B428C((_DWORD *)v1);
      v10 = !sub_800B2738(v1);
      result = (char *)2293760;
      if ( !v10 )
      {
        v13 = *(unsigned __int8 *)(v1 + 518);
        *(_DWORD *)(v1 + 108) = 2293760;
        if ( v13 == 7 )
          result = (char *)sub_800F9920(v1);
        else
          result = (char *)sub_800C1F38(v1);
      }
      break;
    default:
      return result;
  }
  return result;
}

