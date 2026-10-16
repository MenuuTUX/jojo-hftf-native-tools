// sub_800F9A74
int __fastcall sub_800F9A74(int a1)
{
  int v2; // $s1
  char v3; // $v1
  int result; // $v0
  char v5; // $a0
  int v6; // $v0
  int v7; // $v1
  int v8; // $v1
  int v9; // $v1
  int v10; // $a1

  v2 = *(_DWORD *)(a1 + 368);
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      v3 = *(_BYTE *)(a1 + 519);
      ++*(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 398) = v3;
      sub_800BB2A4(a1, 55);
      return sub_800268BC(a1, (int)off_80104438);
    case 1:
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_80024104(a1, 260);
        sub_800BC074(a1, -76, 136);
        sub_800BB530(a1, 1u);
        *(_BYTE *)(v2 + 543) = 1;
      }
      goto LABEL_28;
    case 2:
      if ( *(char *)(a1 + 77) == -1 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_80024104(a1, 298);
        v5 = *(_BYTE *)(a1 + 310);
        *(_WORD *)(a1 + 12) = 60;
        *(_BYTE *)(a1 + 9) = 0;
        v6 = sub_80025548(v5 + 2, 0, 1);
        if ( v6 != 0 )
        {
          *(_DWORD *)(v6 + 128) = a1;
          *(_BYTE *)(v6 + 4) = 0;
        }
        v7 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 1);
        if ( v7 != 0 )
        {
          *(_DWORD *)(v7 + 128) = a1;
          *(_BYTE *)(v7 + 4) = 1;
        }
        *(_WORD *)(a1 + 110) = 83;
        *(_DWORD *)(a1 + 116) = *(_DWORD *)(a1 + 108);
        sub_800268BC(a1, (int)off_80104440);
      }
      goto LABEL_28;
    case 3:
      if ( *(_BYTE *)(a1 + 77) != 0 )
        goto LABEL_27;
      goto LABEL_28;
    case 4:
      if ( *(_WORD *)(a1 + 12) == 0 )
        goto LABEL_27;
      v8 = *(unsigned __int8 *)(a1 + 11);
      --*(_WORD *)(a1 + 12);
      if ( v8 != 0 )
        v9 = 655360;
      else
        v9 = -655360;
      *(_DWORD *)(a1 + 104) += v9;
      *(_BYTE *)(a1 + 9) = (*(_BYTE *)(a1 + 9) + 1) & 0x1F;
      *(_WORD *)(a1 + 110) = *(_WORD *)(a1 + 118) + (*((char *)dword_800FF354 + *(unsigned __int8 *)(a1 + 9)) >> 4);
      goto LABEL_28;
    case 5:
      if ( *(_BYTE *)(a1 + 507) != 0 || *(_BYTE *)(a1 + 515) != 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        v10 = off_80104444;
      }
      else
      {
        *(_BYTE *)(a1 + 8) = 7;
        v10 = off_80104448;
      }
      sub_800268BC(a1, v10);
      *(_BYTE *)(v2 + 543) = 1;
      *(_BYTE *)(a1 + 543) = 0;
      *(_WORD *)(a1 + 110) = 35;
      sub_800BB2A4(a1, 54);
      goto LABEL_23;
    case 6:
LABEL_23:
      if ( *(_BYTE *)(a1 + 543) != 0 && *(char *)(a1 + 77) == -1 )
        sub_800C1F38(a1);
      goto LABEL_28;
    case 7:
      if ( *(char *)(a1 + 77) == -1 )
LABEL_27:
        ++*(_BYTE *)(a1 + 8);
LABEL_28:
      result = sub_80026A04(a1);
      break;
    case 8:
      result = sub_800FBF84(a1);
      break;
    default:
      result = sub_800FBFE4(a1);
      break;
  }
  return result;
}

