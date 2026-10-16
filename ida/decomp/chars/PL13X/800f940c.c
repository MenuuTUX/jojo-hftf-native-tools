// sub_800F940C
int __fastcall sub_800F940C(int a1)
{
  int v2; // $a1
  int result; // $v0
  char v4; // $v0
  char v5; // $v1
  int v6; // $v0
  int v7; // $v0
  int v8; // $v0
  char v9; // $v0
  int v10; // $v1
  char v11; // $v0
  char v12; // $v0
  int v13; // $v1
  int v14; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  result = -2146500608;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      *(_WORD *)(a1 + 238) = 63;
      *(_WORD *)(a1 + 240) = 63;
      v4 = *(_BYTE *)(a1 + 8);
      v5 = *(_BYTE *)(a1 + 186);
      *(_BYTE *)(a1 + 184) = 0;
      *(_BYTE *)(a1 + 8) = v4 + 1;
      *(_BYTE *)(a1 + 176) = v5;
      *(_BYTE *)(v2 + 263) = 8;
      *(_BYTE *)(a1 + 263) = 8;
      sub_800268BC(a1, (int)off_800FEF44);
      return sub_800BB2A4(a1, 55);
    case 1:
      *(_BYTE *)(v2 + 263) = 8;
      *(_BYTE *)(a1 + 263) = 8;
      sub_80026A04(a1);
      result = 1;
      if ( *(_BYTE *)(a1 + 77) == 1 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800BB530(a1, 1u);
        return sub_800BC074(a1, -27, 67);
      }
      return result;
    case 2:
      sub_80026A04(a1);
      result = 2;
      if ( *(_BYTE *)(a1 + 77) == 2 )
      {
        if ( (unsigned int)*(unsigned __int8 *)(a1 + 313) - 1 >= 2 )
        {
          result = *(unsigned __int8 *)(a1 + 8) + 1;
          goto LABEL_11;
        }
        *(_BYTE *)(a1 + 8) = 16;
        *(_WORD *)(a1 + 12) = 90;
        *(_WORD *)(a1 + 14) = 8;
        sub_800268BC(a1, (int)off_800FEF48);
        return sub_8002B450(6, 2);
      }
      return result;
    case 3:
      sub_80026A04(a1);
      result = 254;
      if ( *(unsigned __int8 *)(a1 + 77) == 254 )
      {
        v6 = *(unsigned __int8 *)(a1 + 8);
        *(_BYTE *)(a1 + 543) = 2;
        result = v6 + 1;
LABEL_11:
        *(_BYTE *)(a1 + 8) = result;
      }
      return result;
    case 4:
      sub_80026A04(a1);
      result = sub_800F85EC(a1);
      if ( result != 0 )
        return sub_800F8514(a1);
      return result;
    case 0x10:
      v7 = *(unsigned __int16 *)(a1 + 14) - 1;
      if ( *(_WORD *)(a1 + 14) != 0 )
      {
        *(_WORD *)(a1 + 14) = v7;
        if ( v7 << 16 == 0 )
          sub_800C7458(a1, 1, 154);
      }
      sub_80026A04(a1);
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        sub_800BB2A4(a1, 56);
        sub_800F9BA4(a1, 1, (unsigned __int8)(*(_BYTE *)(a1 + 77) - 1));
        *(_BYTE *)(a1 + 77) = 0;
      }
      v8 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v8;
      result = v8 << 16;
      if ( result == 0 )
      {
        v9 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 543) = 1;
        *(_BYTE *)(a1 + 8) = v9 + 1;
        sub_800268BC(a1, (int)off_800FEF4C);
        sub_800BB2A4(a1, 57);
        return sub_800F9BA4(a1, 6, 0);
      }
      return result;
    case 0x11:
      sub_80026A04(a1);
      v10 = *(unsigned __int8 *)(a1 + 79);
      *(_BYTE *)(a1 + 224) = 0x80;
      if ( v10 == 6 )
      {
        *(_BYTE *)(a1 + 176) = -125;
        v11 = 64;
      }
      else
      {
        if ( v10 != 7 )
          goto LABEL_26;
        *(_BYTE *)(a1 + 176) = -125;
        v11 = 48;
      }
      *(_BYTE *)(a1 + 224) = v11;
LABEL_26:
      v12 = *(_BYTE *)(a1 + 224);
      *(_BYTE *)(a1 + 232) = v12;
      v13 = *(char *)(a1 + 77);
      *(_BYTE *)(a1 + 228) = v12;
      if ( v13 == 1 )
      {
        result = (int)sub_80024104(a1, 109);
        *(_BYTE *)(a1 + 77) = 0;
      }
      else
      {
        result = -1;
        if ( v13 < 2 )
        {
          if ( v13 != -1 )
          {
            *(_BYTE *)(a1 + 77) = 0;
            return result;
          }
          v14 = *(unsigned __int8 *)(a1 + 8);
          *(_BYTE *)(a1 + 543) = 2;
          result = v14 + 1;
          *(_BYTE *)(a1 + 8) = result;
        }
        *(_BYTE *)(a1 + 77) = 0;
      }
      return result;
    case 0x12:
      return sub_800F8514(a1);
    default:
      return result;
  }
}

