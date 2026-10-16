// sub_80024FD0
int __fastcall sub_80024FD0(unsigned __int8 a1)
{
  unsigned __int8 i; // $a3
  int v2; // $v0
  int *v3; // $a1
  char *v4; // $a2
  int result; // $v0

  for ( i = 0; i < 0x27u; ++i )
  {
    if ( a1 == 3 )
    {
      v2 = 8 * i;
      v3 = &dword_80066764[v2];
      v4 = &byte_8006677D[v2 * 4];
    }
    else
    {
      v3 = &dword_800782EC[325 * a1 + 8 * i];
      v4 = (char *)v3 + 25;
    }
    *((_BYTE *)v3 + 11) = 5;
    switch ( i )
    {
      case 4u:
      case 9u:
      case 0xAu:
      case 0x12u:
      case 0x1Du:
        v4[1] = -1;
        break;
      case 5u:
        v4[2] = -1;
        break;
      case 0xBu:
      case 0xCu:
        break;
      case 0xDu:
        *v4 = -1;
        v4[3] = 1;
        break;
      case 0xFu:
      case 0x11u:
LABEL_26:
        break;
      case 0x18u:
        *v4 = -1;
        v4[1] = -1;
        v4[2] = -1;
        break;
      case 0x1Bu:
        *v4 = 1;
        break;
      default:
        goto LABEL_26;
    }
    result = 3;
  }
  return result;
}

