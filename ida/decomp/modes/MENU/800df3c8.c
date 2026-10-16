// sub_800DF3C8
// write access to const memory has been detected, the output may be wrong!
int __fastcall sub_800DF3C8(int a1)
{
  __int16 v2; // $t0
  __int16 v3; // $s2
  int *v4; // $v0
  char v5; // $v1
  char v6; // $a2
  int v7; // $v0
  int result; // $v0
  int *v9; // $v0
  __int16 v10; // $lo
  int v11; // $a0
  __int16 v12; // [sp+28h] [-8h] BYREF
  __int16 v13; // [sp+2Ah] [-6h]
  __int16 v14; // [sp+2Ch] [-4h]
  char v15; // [sp+2Eh] [-2h]
  char v16; // [sp+2Fh] [-1h]

  v2 = *(_WORD *)(a1 + 2);
  v3 = word_8006CEBE | word_8006CECE;
  switch ( v2 )
  {
    case 0:
      *(_WORD *)(a1 + 2) = 1;
      byte_8006D1E0 = 0;
      word_8006D1E8 = 0;
      word_8006D1EA = 480;
      word_8006D1EC = 384;
      word_8006D1EE = 30;
      v4 = sub_80027C28(0, 1, &word_8006D1E8, 8u);
      dword_8006CE20 = (int)v4;
      if ( *((_BYTE *)v4 + 7) == 0 )
        _break(7u, 0);
      v5 = 64 / *((unsigned __int8 *)v4 + 7);
      *((_WORD *)v4 + 4) = 64;
LABEL_20:
      *((_BYTE *)v4 + 6) = v5;
      goto LABEL_21;
    case 1:
      if ( *(_BYTE *)dword_8006CE20 == 0 )
      {
        *(_WORD *)(a1 + 2) = v2 + 1;
        *(_BYTE *)sub_800E4640 = -1;
        *((_BYTE *)sub_800E4640 + 1) = 1;
        loc_800E464C = 1;
        *((_BYTE *)sub_800E4640 + 2) = 2;
        *((_BYTE *)sub_800E4640 + 3) = 0;
        loc_800E4644 = 32;
        *(&loc_800E4644 + 1) = 32;
        *(&loc_800E4648 + 1) = 0;
        loc_800E4648 = 0;
        sub_800DF8CC(&loc_800E7850, 9);
        sub_80025548(0, 41, 1);
        *(_BYTE *)(sub_80025548(0, 41, v6) + 4) = 0;
      }
      goto LABEL_21;
    case 2:
      sub_80026158((unsigned __int8 *)sub_800E4640);
      v7 = v3 & 0x840;
      if ( loc_800E464C != *((unsigned __int8 *)sub_800E4640 + 1) )
      {
        loc_800E464C = *((_BYTE *)sub_800E4640 + 1);
        sub_8002438C(260);
        v7 = v3 & 0x840;
      }
      if ( v7 != 0 )
      {
        sub_8002438C(261);
        ++*(_WORD *)(a1 + 2);
      }
      goto LABEL_21;
    case 3:
      *(_WORD *)(a1 + 2) = v2 + 1;
      word_8006D1E8 = 0;
      word_8006D1EA = 480;
      word_8006D1EC = 384;
      word_8006D1EE = 30;
      v9 = sub_80027C28(0, 1, &word_8006D1E8, 4u);
      dword_8006CE20 = (int)v9;
      v10 = 64 / *((unsigned __int8 *)v9 + 7);
      if ( *((_BYTE *)v9 + 7) == 0 )
        _break(7u, 0);
      *((_WORD *)v9 + 4) = 0;
      *((_BYTE *)v9 + 6) = v10;
      *(_WORD *)sub_800E4638 = 0;
      *((_WORD *)sub_800E4638 + 1) = 510;
      loc_800E463C = 384;
      *(&loc_800E463C + 1) = 2;
      v4 = sub_80027C28(0, 1, sub_800E4638, 8u);
      v11 = dword_8006CE20;
      loc_800E4634 = v4;
      *((_WORD *)v4 + 4) = 0;
      v5 = 128 / *(unsigned __int8 *)(v11 + 7);
      goto LABEL_20;
    default:
      break;
  }
  if ( *(_BYTE *)dword_8006CE20 == 0 && *loc_800E4634 == 0 )
  {
    sub_80023AF4(128, 0, 0, 0, 0);
    sub_80024E14();
    return sub_800DF83C(*((unsigned __int8 *)sub_800E4640 + 1) + 1);
  }
LABEL_21:
  result = *(unsigned __int16 *)(a1 + 2) < 2u;
  if ( *(unsigned __int16 *)(a1 + 2) >= 2u )
  {
    v12 = 180;
    v13 = 46;
    v14 = 3;
    v15 = 0;
    v16 = 0;
    sub_800121F0((int)&v12, &jpt_800E052C[6]);
    v12 = 184;
    v13 = 28;
    v14 = 3;
    v15 = 0;
    v16 = 0;
    return sub_800121F0((int)&v12, &jpt_800E052C[7]);
  }
  return result;
}

