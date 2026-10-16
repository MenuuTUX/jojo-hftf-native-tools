// sub_800DFAD4
// write access to const memory has been detected, the output may be wrong!
int sub_800DFAD4()
{
  __int16 v0; // $v1
  _WORD *v1; // $s0
  int v2; // $v1
  __int16 v3; // $a0
  int (*v4)(); // $v0
  int v5; // $v1
  char v6; // $v0
  int v7; // $v1
  int v8; // $s0

  if ( (byte_80066C6A[0] & 1) != 0 )
  {
    v0 = word_8006CEBE;
    v1 = &loc_800E2A58;
  }
  else
  {
    v0 = word_8006CECE;
    v1 = &loc_800E2A78;
  }
  v1[8] = v0;
  if ( (v1[8] & 0x800) != 0 )
  {
    sub_80024408(0x141u, 0);
    sub_80024408(0x141u, 1u);
    loc_800E2A5C = 1;
    loc_800E2A7C = 1;
  }
  byte_8006D2D5 = *(&loc_800E2A7C + 1);
  byte_8006D2D4[0] = *(&loc_800E2A5C + 1);
  byte_8006D2D6 = *(&loc_800E2A68 + 3);
  if ( *(&loc_800E2A5C + 1) == *(&loc_800E2A7C + 1) )
    byte_8006D2D7 = *(&loc_800E2A68 + 3) ^ 1;
  else
    byte_8006D2D7 = *(&loc_800E2A88 + 3);
  if ( sub_800DFA7C((int)&loc_800E2A58) != 0 )
  {
    v7 = *((char *)v1 + 10);
    if ( v7 == 6 )
    {
      v8 = *((_DWORD *)sub_800E1DCC + byte_8006D2D4[0]);
      v4 = (int (*)())(sub_80025BF8() & 7);
      v5 = 8 * byte_8006D2D5 + v8;
    }
    else
    {
      v4 = sub_800E1E6C;
      v5 = 4 * v7;
    }
    goto LABEL_21;
  }
  v2 = *((char *)v1 + 10);
  v3 = v1[8];
  if ( (v3 & 0x20) != 0 )
  {
    v4 = (int (*)())&loc_800E1E34;
    v5 = 4 * v2;
LABEL_21:
    byte_8006D2D1 = *((_BYTE *)v4 + v5);
    goto LABEL_22;
  }
  if ( (v3 & 0x40) != 0 )
  {
    byte_8006D2D1 = *((_BYTE *)&loc_800E1E34 + 4 * v2);
  }
  else
  {
    if ( (v3 & 0x10) != 0 )
      v6 = *((_BYTE *)&loc_800E1E34 + 4 * v2 + 2);
    else
      v6 = *((_BYTE *)&loc_800E1E34 + 4 * v2 + 3);
    byte_8006D2D1 = v6;
  }
LABEL_22:
  word_80066C4C = 4;
  word_80066C54 = 90;
  return 90;
}

