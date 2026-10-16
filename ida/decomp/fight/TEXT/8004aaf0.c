// sub_8004AAF0
int (__fastcall *__fastcall sub_8004AAF0(unsigned __int8 a1, int a2))(_DWORD, _DWORD)
{
  int v2; // $v0
  int v3; // $v0
  int (__fastcall *result)(_DWORD, _DWORD); // $v0

  if ( a1 != 2 )
  {
    v3 = 12;
    if ( (byte_800630B8 & 0x10) != 0 )
    {
      dword_800630C0[0] = 2;
    }
    else
    {
      dword_800630C0[0] = 1;
      v3 = 11;
    }
    dword_800630C4 = v3;
    goto LABEL_22;
  }
  switch ( byte_800630A4 )
  {
    case 14:
      if ( (((unsigned __int8)byte_800630CD ^ (unsigned __int8)byte_800630A5) & 0x80) != 0 )
      {
        dword_800630C4 = 15;
        dword_800630C0[0] = 2;
        dword_800630E0 = 3;
      }
      else
      {
        dword_800630C0[0] = 1;
        dword_800630C4 = 11;
      }
      byte_800630CD = byte_800630A5;
      goto LABEL_22;
    case 3:
      v2 = 16;
LABEL_12:
      dword_800630C4 = v2;
      dword_800630C0[0] = 2;
      byte_800630D3 = byte_800630A4;
      dword_800630EC = 1200;
      goto LABEL_22;
    case 6:
    case 27:
      v2 = 17;
      goto LABEL_12;
    default:
      break;
  }
  switch ( byte_800630A4 )
  {
    case 2:
      *(_DWORD *)&byte_800630CE = *(_DWORD *)&byte_800630A5;
      break;
    case 3:
    case 6:
    case 27:
      byte_800630D3 = byte_800630A4;
      break;
    case 21:
    case 22:
      byte_800630D2 = byte_800630A4;
      break;
    default:
      break;
  }
  dword_800630C0[0] = 1;
  dword_800630C4 = 11;
LABEL_22:
  result = dword_80098D34;
  if ( dword_80098D34 != nullptr )
  {
    result = (int (__fastcall *)(_DWORD, _DWORD))dword_800630A0;
    if ( dword_800630A0 != 0 )
      return (int (__fastcall *)(_DWORD, _DWORD))dword_80098D34(a1, a2);
  }
  return result;
}

