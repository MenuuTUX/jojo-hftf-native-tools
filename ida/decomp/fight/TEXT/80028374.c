// sub_80028374
int __fastcall sub_80028374(int a1, int a2)
{
  unsigned __int8 v2; // $a0
  int result; // $v0
  char *v4; // $v0
  char v5; // $v0
  int v6; // $v1
  char *v7; // $v1
  char v8; // $v0
  char v9; // $v0
  char *v10; // $a0
  int v11; // $v1
  char v12; // $v0
  int v13; // $v0
  bool v14; // dc
  __int16 v15; // [sp+12h] [-Eh]
  __int16 v16; // [sp+16h] [-Ah]

  v2 = 0;
  if ( (byte_80066C67 & 1) != 0 )
  {
    v15 = word_8006CEBA;
    v16 = word_8006CEBE;
  }
  else
  {
    v15 = word_8006CECA;
    v16 = word_8006CECE;
  }
  if ( (v16 & 0x800) != 0 )
  {
    sub_800291F4();
    return (int)sub_8002438C(138);
  }
  if ( (v16 & 0x40) == 0 )
  {
    if ( (v16 & 0x1000) != 0 )
    {
      v2 = 2;
    }
    else if ( (v16 & 0x4000) != 0 )
    {
      v2 = 1;
    }
    else
    {
      if ( (v15 & 0x1000) != 0 )
      {
        v5 = byte_80073CD5[(_DWORD)off_8005A930 + 2147009336] - 1;
        byte_80073CD5[(_DWORD)off_8005A930 + 2147009336] = v5;
        v6 = 0;
        if ( (v5 & 0x80) == 0 )
          goto LABEL_29;
        v2 = 2;
        v7 = off_8005A930;
        v8 = 8;
        goto LABEL_28;
      }
      if ( (v15 & 0x4000) != 0 )
      {
        v9 = byte_80073CD5[(_DWORD)off_8005A930 + 2147009336] - 1;
        byte_80073CD5[(_DWORD)off_8005A930 + 2147009336] = v9;
        v6 = 0;
        if ( v9 < 0 )
        {
          v2 = 1;
          v7 = off_8005A930;
          v8 = 8;
LABEL_28:
          byte_80073CD5[(_DWORD)v7 + 2147009336] = v8;
          v6 = v2;
        }
LABEL_29:
        if ( v6 == 1 )
        {
          v10 = off_8005A930;
          v11 = (unsigned __int8)byte_80073CD0[(_DWORD)off_8005A930 + 2147009336];
          v12 = v11 + 1;
          if ( v11 == *((char *)&dword_8005A934 + (unsigned __int8)byte_8008EBC0) )
          {
            byte_80073CD0[(_DWORD)off_8005A930 + 2147009336] = 0;
LABEL_36:
            sub_8002438C(137);
            return sub_80028E08(0);
          }
        }
        else
        {
          if ( v6 != 2 )
            return sub_80028E08(0);
          v10 = off_8005A930;
          v13 = (unsigned __int8)byte_80073CD0[(_DWORD)off_8005A930 + 2147009336];
          v14 = v13 != 0;
          v12 = v13 - 1;
          if ( !v14 )
          {
            byte_80073CD0[(_DWORD)off_8005A930 + 2147009336] = *((_BYTE *)&dword_8005A934
                                                               + (unsigned __int8)byte_8008EBC0);
            goto LABEL_36;
          }
        }
        byte_80073CD0[(_DWORD)v10 + 2147009336] = v12;
        goto LABEL_36;
      }
    }
    v7 = off_8005A930;
    v8 = 32;
    goto LABEL_28;
  }
  sub_8002438C(138);
  if ( byte_80073CD0[(_DWORD)off_8005A930 + 2147009336] == 0 )
    return (int)sub_800291F4();
  byte_8008EBC1 = byte_80073CD0[(_DWORD)off_8005A930 + 2147009336] + 1;
  byte_80073CD2[(_DWORD)off_8005A930 + 2147009336] = byte_80073CD0[(_DWORD)off_8005A930 + 2147009336];
  byte_80073CC9[(_DWORD)off_8005A930 + 2147009336] = byte_80073CD0[(_DWORD)off_8005A930 + 2147009336];
  ++*off_8005A930;
  v4 = off_8005A930;
  byte_80073CCB[(_DWORD)off_8005A930 + 2147009336] = 0;
  byte_80073CCA[(_DWORD)v4 + 2147009336] = 0;
  if ( byte_8008EBC0 == 1 )
  {
    result = -2147090432;
    if ( byte_80073CD0[(_DWORD)off_8005A930 + 2147009336] == 1 )
    {
      if ( (byte_80066C67 & 1) != 0 )
        result = byte_8006CE57 & 1;
      else
        result = (byte_8006CE57 & 2) != 0;
      byte_80073CD0[(_DWORD)off_8005A930 + 2147009336] = result;
    }
    else
    {
      byte_80073CD0[(_DWORD)off_8005A930 + 2147009336] = 1;
    }
  }
  else
  {
    result = (int)off_8005A930;
    byte_80073CD0[(_DWORD)off_8005A930 + 2147009336] = 1;
  }
  return result;
}

