// sub_800E2104
int __fastcall sub_800E2104(int a1)
{
  int v2; // $v0
  int *v3; // $a1
  int v4; // $a0
  char v5; // $a0
  char v6; // $v0
  int result; // $v0
  char v8; // $v0
  __int16 v9; // $v0
  int v10; // $v0
  char v11; // $v0
  __int16 v12; // $a1

  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      v2 = *(unsigned __int8 *)(a1 + 529);
      *(_BYTE *)(a1 + 543) = 0;
      if ( v2 == 0 )
      {
        *(_BYTE *)(a1 + 8) = 50;
        *(_WORD *)(a1 + 12) = 60;
        v3 = (int *)off_800E7D40;
        return sub_800268BC(a1, (int)v3);
      }
      if ( BYTE2(dword_80066CA8) == 0 )
      {
        *(_BYTE *)(a1 + 8) = 50;
        *(_WORD *)(a1 + 12) = 60;
        v3 = (int *)off_800E7D48;
        return sub_800268BC(a1, (int)v3);
      }
      v4 = sub_80025BF8() & 3;
      if ( byte_80066C6C == 0 && byte_800A36CC[(_DWORD)off_800E73F4 + 2146814264] == 38 )
        v4 = 1;
      if ( v4 == 0 )
      {
        *(_BYTE *)(a1 + 8) = 32;
        v3 = (int *)off_800E7D4C;
        return sub_800268BC(a1, (int)v3);
      }
      if ( v4 != 1 )
      {
        *(_BYTE *)(a1 + 8) = 48;
        v3 = (int *)off_800E7D5C;
        return sub_800268BC(a1, (int)v3);
      }
      v5 = *(_BYTE *)(a1 + 310);
      v6 = *(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 543) = 0;
      *(_BYTE *)(a1 + 8) = v6 + 1;
      result = sub_80025548(v5 + 4, 2, 11);
      if ( result != 0 )
        *(_DWORD *)(result + 128) = a1;
      return result;
    case 1:
      if ( *(_BYTE *)(a1 + 543) != 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_80024104(a1, 280);
        sub_800268BC(a1, off_800E7D30);
      }
      return sub_80026A04(a1);
    case 2:
      if ( *(char *)(a1 + 77) != -1 )
        return sub_80026A04(a1);
      v8 = *(_BYTE *)(a1 + 8);
      *(_WORD *)(a1 + 12) = 60;
      goto LABEL_27;
    case 3:
      v9 = *(_WORD *)(a1 + 12) - 1;
      if ( *(_WORD *)(a1 + 12) == 0 )
        goto LABEL_36;
      goto LABEL_37;
    case 0x20:
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_80024104(a1, 296);
        v10 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 2, 12);
        if ( v10 != 0 )
          *(_DWORD *)(v10 + 128) = a1;
      }
      return sub_80026A04(a1);
    case 0x21:
      if ( *(char *)(a1 + 77) != -1 )
        return sub_80026A04(a1);
      v8 = *(_BYTE *)(a1 + 8);
      *(_WORD *)(a1 + 12) = 200;
LABEL_27:
      *(_BYTE *)(a1 + 8) = v8 + 1;
      return sub_80026A04(a1);
    case 0x22:
      if ( *(_WORD *)(a1 + 12) == 0 )
        goto LABEL_36;
      --*(_WORD *)(a1 + 12);
      return sub_80026A04(a1);
    case 0x30:
      if ( *(_BYTE *)(a1 + 77) == 0 )
        return sub_80026A04(a1);
      v11 = *(_BYTE *)(a1 + 8);
      v12 = 268;
      goto LABEL_34;
    case 0x31:
      if ( *(_BYTE *)(a1 + 77) == 0 )
        return sub_80026A04(a1);
      v12 = 279;
      v11 = *(_BYTE *)(a1 + 8);
      *(_WORD *)(a1 + 12) = 200;
LABEL_34:
      *(_BYTE *)(a1 + 8) = v11 + 1;
      sub_80024104(a1, v12);
      return sub_80026A04(a1);
    case 0x32:
      v9 = *(_WORD *)(a1 + 12) - 1;
      if ( *(_WORD *)(a1 + 12) != 0 )
      {
LABEL_37:
        *(_WORD *)(a1 + 12) = v9;
      }
      else
      {
LABEL_36:
        *(_BYTE *)(a1 + 8) = -1;
        sub_800B28AC(a1);
      }
      return sub_80026A04(a1);
    default:
      return sub_80026A04(a1);
  }
}

