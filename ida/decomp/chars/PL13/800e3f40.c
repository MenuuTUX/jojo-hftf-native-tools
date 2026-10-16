// sub_800E3F40
int __fastcall sub_800E3F40(int a1)
{
  int v2; // $s1
  int result; // $v0
  char v4; // $v0
  char v5; // $v1
  char v6; // $v0
  int v7; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  result = -2146566144;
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
      sub_800268BC(a1, (int)off_800E9770);
      sub_800BB2A4(a1, 47);
      sub_800E42FC(a1, dword_800E5A44);
      result = (int)sub_80024104(a1, 275);
      break;
    case 1:
      *(_BYTE *)(v2 + 263) = 8;
      *(_BYTE *)(a1 + 263) = 8;
      sub_80026A04(a1);
      result = 1;
      if ( *(_BYTE *)(a1 + 77) == 1 )
      {
        v6 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 77) = 0;
        *(_WORD *)(a1 + 12) = 0;
        *(_BYTE *)(a1 + 8) = v6 + 1;
        sub_800BB530(v2, 1u);
        result = sub_800BC074(a1, -27, 67);
      }
      break;
    case 2:
      if ( *(_WORD *)(a1 + 12) == 0 )
      {
        ++*(_WORD *)(a1 + 12);
        sub_800C7194(a1, 1u, 48);
        sub_80024104(a1, 295);
      }
      sub_80026A04(a1);
      sub_800BB648((_DWORD *)a1);
      if ( (unsigned int)*(unsigned __int8 *)(a1 + 313) - 1 >= 2 )
      {
        result = 16;
        if ( *(_BYTE *)(a1 + 77) == 2 )
        {
          *(_BYTE *)(a1 + 8) = 16;
          result = sub_800E42FC(a1, dword_800E5A4C);
        }
      }
      else
      {
        *(_BYTE *)(a1 + 8) = 32;
        *(_BYTE *)(a1 + 543) = 2;
        result = sub_8002B450(6, 2);
      }
      break;
    case 0x10:
      sub_80026A04(a1);
      sub_800BB648((_DWORD *)a1);
      result = 3;
      if ( *(_BYTE *)(a1 + 77) == 3 )
      {
        v7 = *(unsigned __int8 *)(a1 + 8);
        *(_DWORD *)(a1 + 112) = 0;
        *(_DWORD *)(a1 + 116) = 0;
        *(_DWORD *)(a1 + 120) = 0;
        *(_DWORD *)(a1 + 124) = 0;
        goto LABEL_15;
      }
      break;
    case 0x11:
      sub_80026A04(a1);
      result = 254;
      if ( *(unsigned __int8 *)(a1 + 77) == 254 )
      {
        v7 = *(unsigned __int8 *)(a1 + 8);
        *(_BYTE *)(a1 + 543) = 1;
LABEL_15:
        result = v7 + 1;
        *(_BYTE *)(a1 + 8) = result;
      }
      break;
    case 0x12:
    case 0x21:
      sub_80026A04(a1);
      result = sub_800E2DEC(a1);
      if ( result != 0 )
        result = sub_800E2D14(a1);
      break;
    case 0x20:
      result = 1;
      if ( *(_BYTE *)(v2 + 543) == 1 )
      {
        ++*(_BYTE *)(a1 + 8);
        result = sub_800268BC(a1, off_800E9774);
      }
      break;
    default:
      return result;
  }
  return result;
}

