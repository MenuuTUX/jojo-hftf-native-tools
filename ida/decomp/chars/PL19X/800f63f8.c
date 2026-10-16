// sub_800F63F8
int __fastcall sub_800F63F8(int a1)
{
  int v1; // $s0
  char v2; // $a3
  int v3; // $a1
  int v4; // $v0
  int *v5; // $a1
  int v6; // $v1
  int v7; // $v1
  char v8; // $a0
  char v9; // $a2
  int v10; // $v0
  int v11; // $v0
  int v12; // $v1
  int v13; // $v1
  int v14; // $v1
  char v15; // $a0
  int v16; // $v0
  int result; // $v0
  int v18; // $v1
  char v19; // $a0
  char v20; // $a2
  int v21; // $v0
  int v22; // $v0
  int v23; // $v1
  int v24; // $v0
  int v25; // $v1
  int v26; // $v0
  char v27; // $a1

  v1 = a1;
  v2 = *(_BYTE *)(a1 + 7);
  v3 = *(_DWORD *)(a1 + 380);
  switch ( v2 )
  {
    case 0:
      *(_BYTE *)(a1 + 7) = 1;
      *(_DWORD *)(a1 + 264) = 0;
      sub_80024104(a1, 279);
      v4 = sub_80025548(*(_BYTE *)(v1 + 310) + 4, 0, 17);
      if ( v4 != 0 )
        *(_DWORD *)(v4 + 128) = v1;
      sub_800BB2A4(v1, 26);
      v5 = (int *)off_800F9898;
      goto LABEL_50;
    case 1:
      if ( *(char *)(a1 + 77) == -1 )
      {
        *(_BYTE *)(a1 + 7) = v2 + 1;
        *(_BYTE *)(a1 + 77) = 0;
        sub_800BC074(a1, 48, 81);
        sub_800BB530(v1, 1u);
        v6 = *(unsigned __int8 *)(v1 + 11);
        *(_WORD *)(v1 + 12) = 10;
        *(_DWORD *)(v1 + 112) = -1048576;
        *(_DWORD *)(v1 + 120) = 0x4000;
        if ( v6 != 0 )
        {
          v7 = -*(_DWORD *)(v1 + 120);
          *(_DWORD *)(v1 + 112) = -*(_DWORD *)(v1 + 112);
          *(_DWORD *)(v1 + 120) = v7;
        }
        goto LABEL_55;
      }
      goto LABEL_52;
    case 2:
      *(_BYTE *)(a1 + 7) = v2 + 1;
      sub_80024104(a1, 292);
      v8 = *(_BYTE *)(v1 + 310);
      v9 = 11;
      goto LABEL_36;
    case 3:
      v10 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v10;
      if ( v10 << 16 == 0 || (v11 = sub_800F6CA4(a1, v3, 80), a1 = v1, v11 != 0) )
      {
        ++*(_BYTE *)(v1 + 7);
        sub_80029714((unsigned __int8 *)a1, 0xFu, 16);
        sub_80026AFC(v1);
        v12 = *(unsigned __int8 *)(v1 + 11);
        *(_DWORD *)(v1 + 112) = -262144;
        *(_DWORD *)(v1 + 120) = 0;
        if ( v12 != 0 )
        {
          v13 = *(_DWORD *)(v1 + 120);
          *(_DWORD *)(v1 + 112) = 0x40000;
          *(_DWORD *)(v1 + 120) = -v13;
        }
        goto LABEL_55;
      }
      goto LABEL_33;
    case 4:
      v14 = *(unsigned __int8 *)(a1 + 77);
      if ( v14 == 128 )
      {
        v15 = *(_BYTE *)(a1 + 310);
        *(_BYTE *)(v1 + 7) = v2 + 1;
        *(_BYTE *)(v1 + 77) = 0;
        v16 = sub_80025548(v15 + 4, 0, 18);
        if ( v16 != 0 )
          *(_DWORD *)(v16 + 128) = v1;
        sub_800BB2A4(v1, 27);
        sub_800268BC(v1, off_800F989C);
        goto LABEL_33;
      }
      if ( (char)v14 == -1 )
        return sub_800AF7EC(a1);
LABEL_32:
      sub_80026A04(v1);
LABEL_33:
      sub_800BB648((_DWORD *)v1);
      goto LABEL_55;
    case 5:
      sub_80029714((unsigned __int8 *)a1, 0xEu, 4);
      v18 = *(unsigned __int8 *)(v1 + 77);
      if ( v18 == 128 )
      {
        *(_BYTE *)(v1 + 77) = 0;
        sub_800BB2A4(v1, 28);
        v19 = *(_BYTE *)(v1 + 310);
        v20 = 17;
      }
      else
      {
        if ( v18 != 129 )
        {
LABEL_30:
          if ( *(char *)(v1 + 77) == -1 )
            ++*(_BYTE *)(v1 + 7);
          goto LABEL_32;
        }
        *(_BYTE *)(v1 + 77) = 0;
        sub_800BB2A4(v1, 27);
        v19 = *(_BYTE *)(v1 + 310);
        v20 = 2;
      }
      v21 = sub_80025548(v19 + 4, 0, v20);
      if ( v21 != 0 )
        *(_DWORD *)(v21 + 128) = v1;
      goto LABEL_30;
    case 6:
      *(_BYTE *)(a1 + 7) = v2 + 1;
      *(_WORD *)(a1 + 12) = 3;
      *(_WORD *)(a1 + 14) = 6;
      sub_80024104(a1, 275);
      sub_800BB2A4(v1, 29);
      sub_800268BC(v1, (int)off_800F98A0);
      v8 = *(_BYTE *)(v1 + 310);
      v9 = 6;
LABEL_36:
      v22 = sub_80025548(v8 + 4, 0, v9);
      if ( v22 != 0 )
        *(_DWORD *)(v22 + 128) = v1;
      goto LABEL_55;
    case 7:
      if ( *(unsigned __int8 *)(a1 + 77) != 128 )
      {
        v23 = *(unsigned __int8 *)(a1 + 11);
        *(_BYTE *)(a1 + 7) = v2 + 1;
        if ( v23 != 0 )
          v24 = 0x20000;
        else
          v24 = -131072;
        *(_DWORD *)(a1 + 112) = v24;
        *(_DWORD *)(a1 + 120) = 0;
        *(_DWORD *)(a1 + 116) = 0;
        *(_DWORD *)(a1 + 124) = 0;
        goto LABEL_55;
      }
LABEL_52:
      sub_80026A04(v1);
      goto LABEL_55;
    case 8:
      if ( *(unsigned __int8 *)(a1 + 77) != 129 )
      {
        *(_BYTE *)(a1 + 7) = v2 + 1;
        sub_80024104(a1, 292);
        *(_DWORD *)(v1 + 116) = 0x80000;
        *(_DWORD *)(v1 + 112) = 0;
        *(_DWORD *)(v1 + 120) = 0;
        *(_DWORD *)(v1 + 124) = -32768;
        goto LABEL_55;
      }
      goto LABEL_51;
    case 9:
      if ( *(int *)(a1 + 116) <= 196607 )
      {
        *(_BYTE *)(a1 + 7) = v2 + 1;
        v5 = (int *)off_800F9870;
LABEL_50:
        sub_800268BC(v1, (int)v5);
        goto LABEL_55;
      }
LABEL_51:
      sub_800B428C((_DWORD *)a1);
      goto LABEL_52;
    default:
      break;
  }
  sub_800B428C((_DWORD *)a1);
  sub_80026A04(v1);
  if ( sub_800B2738(v1) )
    return sub_800B2744(v1);
LABEL_55:
  result = *(unsigned __int8 *)(v1 + 7) < 6u;
  if ( *(unsigned __int8 *)(v1 + 7) >= 6u )
  {
    result = *(unsigned __int8 *)(v1 + 313);
    if ( *(_BYTE *)(v1 + 313) != 0 )
    {
      v25 = *(__int16 *)(v1 + 14);
      result = *(unsigned __int16 *)(v1 + 12) - 1;
      *(_WORD *)(v1 + 12) = result;
      if ( v25 != 0 )
      {
        result <<= 16;
        if ( result == 0 )
        {
          v26 = *(unsigned __int16 *)(v1 + 14);
          *(_WORD *)(v1 + 12) = 3;
          *(_WORD *)(v1 + 14) = --v26;
          if ( v26 << 16 != 0 )
            v27 = 30;
          else
            v27 = 31;
          sub_800BB2A4(v1, v27);
          return sub_80029714((unsigned __int8 *)v1, 0xEu, 8);
        }
      }
    }
  }
  return result;
}

