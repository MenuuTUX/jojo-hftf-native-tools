// sub_80028B44
int __fastcall sub_80028B44(int a1, int a2, int a3, int a4)
{
  unsigned __int8 v4; // $a0
  char v5; // $v0
  char *v7; // $v1
  int v8; // $v0
  bool v9; // dc
  char v10; // $v0
  int v11; // $a0
  int v12; // [sp+10h] [-10h]
  int v13; // [sp+14h] [-Ch]
  __int16 v14; // [sp+18h] [-8h]

  if ( (byte_80066C67 & 1) != 0 )
  {
    v12 = *(_DWORD *)&byte_8006CEB8;
    v13 = *(_DWORD *)byte_8006CEBC;
    v14 = word_8006CEC0;
  }
  else
  {
    v12 = *(_DWORD *)&byte_8006CEC8;
    v13 = *(_DWORD *)byte_8006CECC;
    v14 = word_8006CED0;
  }
  byte_80073CD3 |= 2u;
  if ( byte_8008EBC0 == 2 )
  {
    byte_8008EBC2 = 0;
    return ((int (__fastcall *)(int, int, int, int, int, int, __int16))unk_800A21BC)(a1, a2, a3, a4, v12, v13, v14);
  }
  if ( (v13 & 0x8400000) == 0 )
  {
    if ( (v13 & 0x10000000) != 0 )
    {
      v7 = off_8005A930;
      v8 = (unsigned __int8)byte_80073CD0[(_DWORD)off_8005A930 + 2147009336];
      v9 = v8 != 0;
      v10 = v8 - 1;
      if ( !v9 )
        v10 = 1;
    }
    else
    {
      if ( (v13 & 0x40000000) == 0 )
        return sub_80028E08(2u);
      v7 = off_8005A930;
      v11 = (unsigned __int8)byte_80073CD0[(_DWORD)off_8005A930 + 2147009336];
      v10 = v11 + 1;
      if ( v11 == 1 )
      {
        byte_80073CD0[(_DWORD)off_8005A930 + 2147009336] = 0;
LABEL_24:
        sub_8002438C(137);
        return sub_80028E08(2u);
      }
    }
    byte_80073CD0[(_DWORD)v7 + 2147009336] = v10;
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
    v4 = 0;
    if ( (byte_80066C67 & 1) != 0 )
    {
      v5 = byte_8006CE57 & 2;
    }
    else
    {
      v4 = 1;
      v5 = byte_8006CE57 & 1;
    }
    byte_8006CE57 = v5;
    sub_80011160(v4, 1, 125, 20);
  }
  sub_8002917C();
  return sub_80028E08(0);
}

