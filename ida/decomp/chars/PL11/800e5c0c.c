// sub_800E5C0C
int __fastcall sub_800E5C0C(int a1)
{
  int result; // $v0
  int *v3; // $a1
  char v4; // $v0
  bool v5; // dc
  __int16 v6; // $v1
  unsigned __int16 v7; // $a1
  int v8; // $a0
  int v9; // $v1
  char v10; // $v0
  char v11; // $v0
  __int16 v12; // $v1
  int v13; // $v0
  int v14; // $v1
  int *v15; // $a1
  int v16; // $v0
  int v17; // $v1
  int v18; // $a1
  int v19; // $a2

  result = -2146566144;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      if ( *(_WORD *)(a1 + 110) == 35 )
      {
        *(_BYTE *)(a1 + 8) = 16;
        goto LABEL_8;
      }
      if ( *(_BYTE *)(a1 + 610) != 0 )
        v3 = (int *)off_800EB708;
      else
        v3 = (int *)off_800EB700;
      sub_800268BC(a1, (int)v3);
      *(_BYTE *)(a1 + 8) = 32;
      goto LABEL_25;
    case 0x10:
LABEL_8:
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) != -1 )
        goto LABEL_26;
      return result;
    case 0x11:
      if ( sub_800C36F4(a1) )
        return sub_800C4354(a1);
      if ( sub_800B0160(a1) )
        return sub_800C2E80(a1);
      sub_80026A04(a1);
      sub_800BB648((_DWORD *)a1);
      v4 = *(_BYTE *)(a1 + 598) + 1;
      *(_BYTE *)(a1 + 598) = v4;
      v5 = v4 < 4;
      result = v4 < 25;
      if ( v5 )
        return result;
      v6 = *(_WORD *)(a1 + 460);
      if ( result == 0 )
        v6 = 0;
      result = v6 & 0x2000;
      if ( *(_BYTE *)(a1 + 610) != 0 )
      {
        v7 = 24;
        if ( (v6 & 0x2000) != 0 )
          return result;
        v8 = a1;
      }
      else
      {
        result = v6 & 0x8000;
        v7 = 23;
        if ( v6 < 0 )
          return result;
        v8 = a1;
      }
      v9 = 4 * *(_DWORD *)(v8 + 120);
      ++*(_BYTE *)(v8 + 8);
      *(_DWORD *)(v8 + 120) = v9;
      return sub_800B4AD0(v8, v7);
    case 0x12:
      result = sub_800B46A4(a1);
      if ( result == 0 )
      {
        sub_80026A04(a1);
        sub_800BB648((_DWORD *)a1);
        result = -1;
        if ( *(char *)(a1 + 77) == -1 )
          return sub_800C1F38(a1);
      }
      return result;
    case 0x20:
LABEL_25:
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) != -1 )
      {
LABEL_26:
        v10 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 611) = 0;
        *(_BYTE *)(a1 + 598) = 0;
        *(_BYTE *)(a1 + 77) = 0;
        *(_DWORD *)(a1 + 124) = 0;
        *(_DWORD *)(a1 + 116) = 0;
        *(_BYTE *)(a1 + 8) = v10 + 1;
        return sub_800E6074();
      }
      return result;
    case 0x21:
      if ( sub_800C36F4(a1) )
        return sub_800C4354(a1);
      if ( sub_800C2DB4(a1) )
        return sub_800C2DE0(a1);
      sub_80026A04(a1);
      sub_800BB648((_DWORD *)a1);
      v11 = *(_BYTE *)(a1 + 598) + 1;
      *(_BYTE *)(a1 + 598) = v11;
      v5 = v11 < 4;
      result = v11 < 25;
      if ( v5 )
        return result;
      v12 = *(_WORD *)(a1 + 460);
      if ( result == 0 )
        v12 = 0;
      result = v12 & 0x2000;
      if ( *(_BYTE *)(a1 + 610) != 0 )
      {
        if ( (v12 & 0x2000) != 0 )
          return result;
        v13 = *(unsigned __int8 *)(a1 + 8);
        *(_BYTE *)(a1 + 598) = 12;
        *(_BYTE *)(a1 + 8) = v13 + 1;
        v14 = SLOWORD(dword_800DF0A4[0]) << 8;
        *(_DWORD *)(a1 + 124) = SHIWORD(dword_800DF0A4[0]) << 8;
        *(_DWORD *)(a1 + 116) = v14;
        v15 = (int *)off_800EB70C;
      }
      else
      {
        result = v12 & 0x8000;
        if ( v12 < 0 )
          return result;
        v16 = *(unsigned __int8 *)(a1 + 8);
        *(_BYTE *)(a1 + 598) = 12;
        *(_BYTE *)(a1 + 8) = v16 + 1;
        v17 = SLOWORD(dword_800DF0A4[0]) << 8;
        *(_DWORD *)(a1 + 124) = SHIWORD(dword_800DF0A4[0]) << 8;
        *(_DWORD *)(a1 + 116) = v17;
        v15 = (int *)off_800EB704;
      }
      return sub_800268BC(a1, (int)v15);
    case 0x22:
      if ( *(_BYTE *)(a1 + 598) != 0 )
        --*(_BYTE *)(a1 + 598);
      if ( sub_800C36F4(a1) )
        return sub_800C4354(a1);
      if ( *(_BYTE *)(a1 + 598) == 0 && sub_800B0F10(a1) )
        return sub_800C3564(a1);
      if ( sub_800C2DB4(a1) )
        return sub_800C2DE0(a1);
      sub_80026A04(a1);
      sub_800BB648((_DWORD *)a1);
      v18 = *(_DWORD *)(a1 + 116);
      v19 = *(_DWORD *)(a1 + 124);
      *(_DWORD *)(a1 + 108) += v18;
      *(_DWORD *)(a1 + 116) = v18 + v19;
      result = sub_800B2738(a1);
      if ( result != 0 )
        return sub_800C33D4(a1);
      return result;
    default:
      return result;
  }
}

