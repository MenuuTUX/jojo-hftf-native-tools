// sub_800E95F0
int __fastcall sub_800E95F0(int a1)
{
  int v2; // $a3
  int v3; // $v1
  unsigned __int16 *v4; // $a2
  char v5; // $v0
  int v6; // $v1
  char v7; // $v0
  __int16 v8; // $v0
  char v9; // $v0
  __int16 v10; // $v0
  int v11; // $v1
  __int16 v12; // $v0
  __int16 v13; // $v1
  __int16 v14; // $a0
  int v15; // $v0
  __int16 v16; // $v0
  int v17; // $v1
  int result; // $v0
  __int16 v19; // $v0
  __int16 v20; // $v0
  __int16 v21; // $v0
  char v22; // $v0
  __int16 v23; // $a0
  __int16 v24; // $v0
  __int16 v25; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 380);
  v4 = (unsigned __int16 *)(a1 + 136);
  if ( *(_BYTE *)(a1 + 4) != 0 )
    v5 = *(_BYTE *)(v3 + 50) + 1;
  else
    v5 = *(_BYTE *)(v3 + 50) - 1;
  v6 = *(unsigned __int8 *)(a1 + 6);
  *(_BYTE *)(a1 + 50) = v5;
  if ( v6 != 0 )
  {
    if ( v6 != 1 )
    {
LABEL_43:
      v23 = *v4;
      result = *(unsigned __int8 *)(a1 + 8);
      *(_WORD *)(a1 + 106) = *v4;
      if ( result != 0 )
      {
        v24 = *(_WORD *)(a1 + 126);
        if ( *(_BYTE *)(a1 + 9) != 0 )
        {
          *(_BYTE *)(a1 + 9) = 0;
          v25 = v23 + v24;
        }
        else
        {
          *(_BYTE *)(a1 + 9) = 1;
          v25 = v23 - v24;
        }
        *(_WORD *)(a1 + 106) = v25;
        result = *(_DWORD *)(a1 + 124) - 0x4000;
        *(_DWORD *)(a1 + 124) = result;
        if ( result <= 0 )
        {
          *(_BYTE *)(a1 + 9) = 0;
          *(_BYTE *)(a1 + 8) = 0;
          *(_DWORD *)(a1 + 124) = 0;
          result = *v4;
          *(_WORD *)(a1 + 106) = result;
        }
      }
      return result;
    }
  }
  else
  {
    *(_BYTE *)(a1 + 6) = 1;
    *(_BYTE *)(a1 + 1) = 1;
  }
  switch ( *(_BYTE *)(a1 + 7) )
  {
    case 0:
      *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) + *(_WORD *)(a1 + 114);
      if ( *(_BYTE *)(v2 + 8) != 4 )
        goto LABEL_43;
      v7 = *(_BYTE *)(a1 + 7);
      *(_WORD *)(a1 + 12) = 30;
      *(_BYTE *)(a1 + 7) = v7 + 1;
      goto LABEL_11;
    case 1:
LABEL_11:
      v8 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v8;
      if ( v8 != -1 )
      {
        if ( *(__int16 *)(a1 + 110) < 123 )
          *(_WORD *)(a1 + 110) += 2;
        goto LABEL_43;
      }
      *(_WORD *)(a1 + 110) = 123;
      *(_WORD *)(a1 + 12) = 2;
      v9 = *(_BYTE *)(a1 + 7);
      *(_WORD *)(a1 + 14) = 4;
      *(_BYTE *)(a1 + 7) = v9 + 1;
LABEL_15:
      v10 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v10;
      if ( v10 != -1 )
      {
        if ( *(_BYTE *)(a1 + 4) == 0 )
          goto LABEL_33;
        goto LABEL_32;
      }
      v11 = *(__int16 *)(a1 + 14);
      ++*(_BYTE *)(a1 + 7);
      if ( v11 != 0 )
        v12 = 8;
      else
        v12 = 30;
      *(_WORD *)(a1 + 12) = v12;
      v13 = *(_WORD *)(a1 + 110);
      v14 = *((_WORD *)&dword_800DF138[*(__int16 *)(a1 + 14) + 8] + *(unsigned __int8 *)(a1 + 4));
      *(_BYTE *)(a1 + 8) = 1;
      *(_BYTE *)(a1 + 9) = 1;
      *(_WORD *)(a1 + 110) = v13 + v14;
      *(_BYTE *)(v2 + 543) = 1;
      v15 = 393216;
      if ( *(_WORD *)(a1 + 14) == 0 )
        v15 = 0x80000;
      *(_DWORD *)(a1 + 124) = v15;
LABEL_24:
      v16 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v16;
      if ( v16 == -1 )
      {
        if ( *(_BYTE *)(a1 + 4) == 0 )
          *(_BYTE *)(v2 + 543) = 0;
        *(_WORD *)(a1 + 110) = 123;
        v17 = *(__int16 *)(a1 + 14);
        ++*(_BYTE *)(a1 + 7);
        if ( v17 == 0 )
        {
          *(_BYTE *)(a1 + 7) = 6;
          *(_WORD *)(a1 + 12) = 30;
          *(_BYTE *)(v2 + 543) = 2;
          return 2;
        }
        *(_WORD *)(a1 + 12) = 2;
      }
      goto LABEL_43;
    case 2:
      goto LABEL_15;
    case 3:
      goto LABEL_24;
    case 4:
      v19 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v19;
      if ( v19 != -1 )
      {
        if ( *(_BYTE *)(a1 + 4) != 0 )
LABEL_33:
          *v4 += 34;
        else
LABEL_32:
          *v4 -= 34;
        goto LABEL_43;
      }
      ++*(_BYTE *)(a1 + 7);
      if ( *(_WORD *)(a1 + 14) == 1 )
        *(_WORD *)(a1 + 12) = 20;
      else
        *(_WORD *)(a1 + 12) = 1;
LABEL_37:
      v20 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v20;
      if ( v20 != -1 )
        goto LABEL_43;
      v21 = *(_WORD *)(a1 + 14) - 1;
      *(_WORD *)(a1 + 14) = v21;
      if ( v21 != -1 )
      {
        *(_WORD *)(a1 + 12) = 2;
        *(_BYTE *)(a1 + 7) = 2;
        goto LABEL_43;
      }
      *(_BYTE *)(v2 + 543) = 2;
      v22 = *(_BYTE *)(a1 + 7);
      *(_WORD *)(a1 + 12) = 30;
      *(_BYTE *)(a1 + 7) = v22 + 1;
LABEL_41:
      LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = result;
      result = (__int16)result;
      if ( (__int16)result == -1 )
        result = sub_800E9ACC(a1);
      break;
    case 5:
      goto LABEL_37;
    case 6:
      goto LABEL_41;
    default:
      goto LABEL_43;
  }
  return result;
}

