// sub_800FAF30
char *__fastcall sub_800FAF30(int a1)
{
  char *result; // $v0
  int v3; // $v0
  char v4; // $v0

  result = (char *)-2146500608;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      result = (char *)sub_800FA94C(a1);
      break;
    case 1:
      result = sub_800FAA10((_BYTE *)a1);
      break;
    case 2:
      result = (char *)sub_800FAAA8(a1);
      break;
    case 3:
      v3 = sub_800FAC14(a1);
      result = sub_800FACAC(a1, v3);
      break;
    case 4:
      result = (char *)sub_800FADF4(a1);
      break;
    case 0x10:
      result = (char *)sub_800FA630(a1);
      break;
    case 0x11:
      *(_BYTE *)(a1 + 184) = 0x80;
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      result = (char *)sub_800B2738(a1);
      if ( result != nullptr )
      {
        v4 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 238) = 63;
        *(_WORD *)(a1 + 240) = 63;
        *(_BYTE *)(a1 + 8) = v4 + 1;
        sub_800268BC(a1, (int)off_80102ED8);
        sub_80024104(a1, 109);
        result = (char *)sub_800FCF28(a1, 3);
      }
      break;
    case 0x12:
      sub_80026A04(a1);
      result = (char *)sub_800FCF54(a1);
      if ( result != nullptr )
        result = (char *)sub_800FCFA8(a1);
      break;
    default:
      return result;
  }
  return result;
}

