// sub_800235F0
int __fastcall sub_800235F0(_BYTE *a1, _BYTE *a2, unsigned __int8 *a3, int a4)
{
  int v4; // $t0
  int v5; // $t1
  char v6; // $t2
  int v7; // $v1
  char v8; // $v0
  int result; // $v0

  v6 = 15;
  v7 = a3[60];
  switch ( v7 )
  {
    case 132:
      LOBYTE(v4) = a4 & 0xF0;
      v5 = 16 * (a4 & 0xF);
      break;
    case 133:
      LOBYTE(v4) = ((unsigned __int16)a4 >> 1) & 0xF0;
      v5 = 16 * (((unsigned __int16)a4 >> 1) & 0xF);
      break;
    case 134:
      v4 = (unsigned __int16)(a4 & 0x3E0) >> 2;
      v5 = (8 * a4) & 0xF0;
      v6 = 7;
      break;
    default:
      break;
  }
  v8 = v6 + v4;
  if ( (a3[61] & 1) == (a3[143] & 1) )
  {
    a1[2] = v4;
    *a1 = v4;
    a1[3] = v8;
    a1[1] = v8;
  }
  else
  {
    a1[3] = v4;
    a1[1] = v4;
    a1[2] = v8;
    *a1 = v8;
  }
  result = v5 + 15;
  if ( (a3[143] & 2) != 0 )
  {
    a2[3] = v5;
    a2[2] = v5;
    a2[1] = result;
    *a2 = result;
  }
  else
  {
    a2[1] = v5;
    *a2 = v5;
    a2[3] = result;
    a2[2] = result;
  }
  return result;
}

