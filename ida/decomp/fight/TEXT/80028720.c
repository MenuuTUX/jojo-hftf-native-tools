// sub_80028720
int __fastcall sub_80028720(int a1, int a2)
{
  unsigned __int8 v2; // $a0
  char v3; // $v0
  char *v5; // $v1
  int v6; // $v0
  bool v7; // dc
  char v8; // $v0
  int v9; // $v0
  __int16 v10; // [sp+16h] [-Ah]

  if ( (byte_80066C67 & 1) != 0 )
    v10 = word_8006CEBE;
  else
    v10 = word_8006CECE;
  byte_80073CD3 |= 2u;
  if ( byte_8008EBC0 != 1 )
  {
    byte_8008EBC2 = 0;
    return sub_800313D8((int)dword_8006CE30, (int)&byte_800959E8);
  }
  if ( (v10 & 0x840) == 0 )
  {
    if ( (v10 & 0x1000) != 0 )
    {
      v5 = off_8005A930;
      v6 = (unsigned __int8)byte_80073CD0[(_DWORD)off_8005A930 + 2147009336];
      v7 = v6 != 0;
      v8 = v6 - 1;
      if ( !v7 )
      {
        byte_80073CD0[(_DWORD)off_8005A930 + 2147009336] = 1;
LABEL_24:
        sub_8002438C(137);
        return sub_80028E08(2u);
      }
    }
    else
    {
      if ( (v10 & 0x4000) == 0 )
        return sub_80028E08(2u);
      v5 = off_8005A930;
      v9 = (unsigned __int8)byte_80073CD0[(_DWORD)off_8005A930 + 2147009336];
      v7 = v9 != (unsigned __int8)byte_8008EBC0;
      v8 = v9 + 1;
      if ( !v7 )
      {
        byte_80073CD0[(_DWORD)off_8005A930 + 2147009336] = 0;
        goto LABEL_24;
      }
    }
    byte_80073CD0[(_DWORD)v5 + 2147009336] = v8;
    goto LABEL_24;
  }
  sub_8002438C(138);
  if ( byte_80073CD0[(_DWORD)off_8005A930 + 2147009336] != 0 )
  {
    if ( (byte_80066C67 & 1) != 0 )
    {
      if ( (byte_8006CE57 & 1) == 0 )
        byte_8006CE57 |= 1u;
    }
    else if ( (byte_8006CE57 & 2) == 0 )
    {
      byte_8006CE57 |= 2u;
    }
  }
  else
  {
    v2 = 0;
    if ( (byte_80066C67 & 1) != 0 )
    {
      v3 = byte_8006CE57 & 2;
    }
    else
    {
      v2 = 1;
      v3 = byte_8006CE57 & 1;
    }
    byte_8006CE57 = v3;
    sub_80011160(v2, 1, 125, 20);
  }
  sub_8002917C();
  return sub_80028E08(0);
}

