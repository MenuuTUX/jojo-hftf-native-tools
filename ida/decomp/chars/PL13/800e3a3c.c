// sub_800E3A3C
char *__fastcall sub_800E3A3C(int a1)
{
  char *result; // $v0
  char v3; // $v0
  char v4; // $v1
  int v5; // $a0
  int v6; // $v0

  result = (char *)-2146566144;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      *(_WORD *)(a1 + 238) = 63;
      *(_WORD *)(a1 + 240) = 63;
      v3 = *(_BYTE *)(a1 + 8);
      v4 = *(_BYTE *)(a1 + 186);
      *(_BYTE *)(a1 + 9) = 0;
      *(_BYTE *)(a1 + 184) = 0;
      *(_BYTE *)(a1 + 8) = v3 + 1;
      *(_BYTE *)(a1 + 176) = v4;
      sub_800268BC(a1, (int)off_800E9778);
      sub_800BB2A4(a1, 58);
      sub_800BB30C(a1);
      result = sub_80024104(a1, 295);
      break;
    case 1:
      sub_80026A04(a1);
      result = (char *)*(char *)(a1 + 77);
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 12) = (unsigned __int8)byte_800E5A38;
        sub_800E42FC(a1, dword_800E5A3C);
        v5 = a1;
        goto LABEL_7;
      }
      break;
    case 2:
      sub_80026A04(a1);
      sub_800BB648((_DWORD *)a1);
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        sub_800BB2A4(a1, 58);
        v5 = a1;
LABEL_7:
        result = (char *)sub_800E43A4(v5, 1, (unsigned __int8)(*(_BYTE *)(a1 + 77) - 1));
        *(_BYTE *)(a1 + 77) = 0;
      }
      else
      {
        v6 = *(unsigned __int16 *)(a1 + 12) - 1;
        *(_WORD *)(a1 + 12) = v6;
        result = (char *)(v6 << 16);
        if ( result == nullptr )
        {
          ++*(_BYTE *)(a1 + 8);
          result = (char *)sub_800268BC(a1, off_800E977C);
        }
      }
      break;
    case 3:
      sub_80026A04(a1);
      result = (char *)254;
      if ( *(unsigned __int8 *)(a1 + 77) == 254 )
      {
        result = (char *)(*(unsigned __int8 *)(a1 + 8) + 1);
        *(_BYTE *)(a1 + 8) = (_BYTE)result;
      }
      break;
    case 4:
      sub_80026A04(a1);
      result = (char *)sub_800E2DEC(a1);
      if ( result != nullptr )
        result = (char *)sub_800E2D14(a1);
      break;
    default:
      return result;
  }
  return result;
}

