// sub_80051CD0
int sub_80051CD0()
{
  int result; // $v0

  switch ( dword_80063694 )
  {
    case 2:
      result = 92;
      break;
    case 3:
      result = 1;
      break;
    case 4:
    case 10:
      result = 0;
      break;
    case 5:
      result = (unsigned __int8)dword_80099060;
      break;
    case 6:
      result = BYTE1(dword_80099060);
      break;
    case 7:
      result = BYTE2(dword_80099060);
      break;
    case 8:
      result = HIBYTE(dword_80099060);
      break;
    case 9:
      result = dword_80099064;
      break;
    default:
      result = *(unsigned __int8 *)(dword_80063694 + dword_80099050 - 11);
      break;
  }
  return result;
}

