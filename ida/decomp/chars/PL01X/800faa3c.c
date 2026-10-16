// sub_800FAA3C
int __fastcall sub_800FAA3C(int a1)
{
  int v2; // $s3
  int v3; // $s2
  char v4; // $a0
  int result; // $v0
  char v6; // $v0
  int v7; // $s0
  int v8; // $v0
  int v9; // $v0
  __int16 v10; // $v1
  char v11; // $v0
  __int16 v12; // $v0
  char v13; // $v1
  unsigned int v14; // $v1
  __int16 v15; // $v0
  bool v16; // dc
  char v17; // $v0
  int v18; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(_DWORD *)(a1 + 380);
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      ++*(_BYTE *)(a1 + 8);
      *(_BYTE *)(v3 + 345) = 1;
      *(_BYTE *)(a1 + 346) = 1;
      sub_800C80F8(a1, 1, 0, 48, 24);
      sub_800268BC(a1, off_801034A0);
      sub_80024104(a1, 280);
      v4 = *(_BYTE *)(a1 + 310);
      *(_BYTE *)(a1 + 543) = 0;
      *(_WORD *)(a1 + 14) = 60;
      result = sub_80025548(v4 + 4, 2, 1);
      if ( result != 0 )
        *(_DWORD *)(result + 128) = a1;
      *(_BYTE *)(a1 + 1) = 0;
      return result;
    case 1:
      if ( *(_BYTE *)(a1 + 543) != 0 || *(_WORD *)(a1 + 14) == 0 )
      {
        v6 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 543) = 0;
        *(_BYTE *)(a1 + 8) = v6 + 1;
      }
      goto LABEL_18;
    case 2:
      v7 = 0;
      ++*(_BYTE *)(a1 + 8);
      sub_800C7458(a1, 3, 219);
      do
      {
        v8 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 2, 0);
        if ( v8 != 0 )
        {
          *(_DWORD *)(v8 + 128) = a1;
          *(_BYTE *)(v8 + 4) = v7;
        }
        ++v7;
      }
      while ( v7 < 4 );
      v9 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 2, 2);
      if ( v9 != 0 )
        *(_DWORD *)(v9 + 128) = a1;
      *(_BYTE *)(v2 + 597) = 1;
      *(_BYTE *)(v2 + 516) = 0;
      *(_WORD *)(a1 + 14) = 250;
      return 250;
    case 3:
      if ( *(_BYTE *)(a1 + 543) != 0 || *(_WORD *)(a1 + 14) == 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        v10 = *(_WORD *)(v3 + 106);
        *(_WORD *)(a1 + 110) = 64;
        *(_WORD *)(a1 + 106) = v10;
        sub_800BC858();
        sub_800268BC(a1, off_801034A8);
      }
LABEL_18:
      result = *(unsigned __int16 *)(a1 + 14) - 1;
      *(_WORD *)(a1 + 14) = result;
      return result;
    case 4:
      *(_BYTE *)(a1 + 176) = -125;
      v11 = *(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 1) = 1;
      *(_WORD *)(a1 + 238) = 0;
      *(_WORD *)(a1 + 240) = 127;
      *(_BYTE *)(a1 + 8) = v11 + 1;
      *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
      v12 = *(_WORD *)(v2 + 110);
      *(_BYTE *)(a1 + 346) = 0;
      *(_WORD *)(a1 + 110) = v12;
      *(_BYTE *)(v3 + 344) = 1;
      sub_800BC384(a1, 30);
      v13 = *(_BYTE *)(a1 + 11);
      *(_BYTE *)(v3 + 7) = 22;
      *(_BYTE *)(v3 + 6) = 1;
      *(_BYTE *)(v3 + 8) = 0;
      *(_BYTE *)(v3 + 329) = 0;
      *(_BYTE *)(v3 + 330) = 6;
      *(_BYTE *)(v3 + 262) = v13;
      *(_BYTE *)(a1 + 354) = 0;
      *(_BYTE *)(v2 + 354) = 0;
      *(_BYTE *)(v3 + 355) = 0;
      goto LABEL_20;
    case 5:
LABEL_20:
      v14 = *(unsigned __int16 *)(a1 + 238);
      v15 = v14 + 3;
      if ( v14 >= 0x3F && (v15 = v14 + 3, *(unsigned __int16 *)(a1 + 240) < 0x40u) )
      {
        v17 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 176) = 0;
        *(_BYTE *)(a1 + 8) = v17 + 1;
        *(_BYTE *)(v2 + 516) = 1;
        *(_BYTE *)(v2 + 597) = 0;
        *(_WORD *)(a1 + 12) = 48;
        sub_800268BC(a1, off_801032BC);
      }
      else
      {
        *(_WORD *)(a1 + 238) = v15;
        v16 = *(char *)(a1 + 238) < 64;
        *(_WORD *)(a1 + 240) -= 6;
        if ( !v16 )
          *(_WORD *)(a1 + 238) = 63;
        if ( *(char *)(a1 + 240) < 63 )
          *(_WORD *)(a1 + 240) = 63;
      }
      result = sub_80026A04(a1);
      break;
    case 6:
      if ( *(_WORD *)(a1 + 12) == 0 )
        ++*(_BYTE *)(a1 + 8);
      --*(_WORD *)(a1 + 12);
      result = sub_80026A04(a1);
      break;
    default:
      v18 = *(_DWORD *)(v2 + 104);
      *(_BYTE *)(v2 + 543) = 1;
      *(_DWORD *)(a1 + 104) = v18;
      *(_DWORD *)(a1 + 108) = *(_DWORD *)(v2 + 108);
      sub_800C1F38(a1);
      result = *(_DWORD *)(a1 + 304);
      *(_BYTE *)(result + 32) = 0;
      break;
  }
  return result;
}

