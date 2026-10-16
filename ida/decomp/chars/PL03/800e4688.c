// sub_800E4688
int __fastcall sub_800E4688(int a1)
{
  _WORD *v2; // $s0
  int result; // $v0
  char v4; // $v0
  char v5; // $v1
  int v6; // $v1
  __int16 v7; // $v0
  int v8; // $v1
  int v9; // $v0
  int v10; // $v1
  int v11; // $v1
  char *v12; // $s0
  int v13; // $v0
  char v14; // $v0

  v2 = *(_WORD **)(a1 + 368);
  result = -2146566144;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      *(_WORD *)(a1 + 238) = 63;
      *(_WORD *)(a1 + 240) = 63;
      v4 = *(_BYTE *)(a1 + 8);
      v5 = *(_BYTE *)(a1 + 186);
      *(_BYTE *)(a1 + 184) = 0;
      *(_BYTE *)(a1 + 176) = v5;
      *(_BYTE *)(a1 + 8) = v4 + 1;
      sub_800268BC(a1, (int)off_800ED64C[*(unsigned __int8 *)(a1 + 519) + 6]);
      sub_800BB2A4(a1, 56);
      result = sub_800BB30C(a1);
      break;
    case 1:
      sub_80026A04(a1);
      result = *(char *)(a1 + 78);
      if ( *(_BYTE *)(a1 + 78) != 0 )
      {
        v6 = *(unsigned __int8 *)(a1 + 519);
        ++*(_BYTE *)(a1 + 8);
        v7 = *((unsigned __int8 *)&dword_800EA458 + v6);
        v8 = *(unsigned __int8 *)(a1 + 519);
        *(_WORD *)(a1 + 12) = v7;
        *(_DWORD *)(a1 + 112) = SLOWORD(dword_800EA45C[*(unsigned __int8 *)(a1 + 519)]) << 8;
        v9 = SHIWORD(dword_800EA45C[v8]);
        v10 = *(unsigned __int8 *)(a1 + 11);
        *(_DWORD *)(a1 + 120) = v9 << 8;
        if ( v10 != 0 )
        {
          v11 = -*(_DWORD *)(a1 + 120);
          *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
          *(_DWORD *)(a1 + 120) = v11;
        }
        *(_DWORD *)(a1 + 116) = 0;
        *(_DWORD *)(a1 + 124) = 0;
        sub_80024104(a1, 275);
        goto LABEL_7;
      }
      break;
    case 2:
LABEL_7:
      sub_800BB648((_DWORD *)a1);
      sub_80026A04(a1);
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        v12 = &asc_800EA448[((*(unsigned __int8 *)(a1 + 77) - 1) << 24 >> 23) + 4];
        sub_800E8FEC(a1, 0, (unsigned __int8)*v12);
        sub_800BB2A4(a1, v12[1] + 56);
        *(_BYTE *)(a1 + 77) = 0;
      }
      v13 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v13;
      result = v13 << 16;
      if ( result == 0 )
      {
        v14 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 543) = 1;
        *(_BYTE *)(a1 + 8) = v14 + 1;
        result = sub_800268BC(a1, (int)off_800ED64C[*(unsigned __int8 *)(a1 + 519) + 9]);
      }
      break;
    case 3:
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_80024104(a1, 109);
        result = sub_800E7728(a1, 2);
      }
      break;
    case 4:
      sub_80026A04(a1);
      result = sub_800E7754(a1);
      if ( result != 0 )
      {
        result = sub_800E77A8(a1);
        v2[407] = 0;
        v2[414] = 0;
        v2[421] = 0;
      }
      break;
    default:
      return result;
  }
  return result;
}

