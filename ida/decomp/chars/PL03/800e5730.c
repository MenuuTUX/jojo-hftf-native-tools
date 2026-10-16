// sub_800E5730
char *__fastcall sub_800E5730(int a1)
{
  char *result; // $v0
  int v3; // $v0
  char v4; // $v0

  result = (char *)-2146566144;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      result = (char *)sub_800E514C(a1);
      break;
    case 1:
      result = sub_800E5210((_BYTE *)a1);
      break;
    case 2:
      result = (char *)sub_800E52A8(a1);
      break;
    case 3:
      v3 = sub_800E5414(a1);
      result = sub_800E54AC(a1, v3);
      break;
    case 4:
      result = (char *)sub_800E55F4(a1);
      break;
    case 0x10:
      result = (char *)sub_800E4E30(a1);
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
        sub_800268BC(a1, (int)off_800ED6D8);
        sub_80024104(a1, 109);
        result = (char *)sub_800E7728(a1, 3);
      }
      break;
    case 0x12:
      sub_80026A04(a1);
      result = (char *)sub_800E7754(a1);
      if ( result != nullptr )
        result = (char *)sub_800E77A8(a1);
      break;
    default:
      return result;
  }
  return result;
}

