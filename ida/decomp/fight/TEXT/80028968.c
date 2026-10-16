// sub_80028968
int __fastcall sub_80028968(char *a1, int a2)
{
  int result; // $v0
  unsigned __int8 v3; // $a0
  char *v4; // $v1
  int v5; // $v0
  bool v6; // dc
  char v7; // $v0
  int v8; // $a0
  __int16 v9; // [sp+16h] [-Ah]

  result = (unsigned __int8)byte_80073CCA[(_DWORD)off_8005A930 + 2147009336];
  if ( byte_80073CCA[(_DWORD)off_8005A930 + 2147009336] == 0 )
  {
    if ( (byte_80066C67 & 1) != 0 )
      v9 = word_8006CEBE;
    else
      v9 = word_8006CECE;
    if ( (v9 & 0x840) != 0 )
    {
      sub_8002438C(138);
      if ( byte_80073CD0[(_DWORD)off_8005A930 + 2147009336] == 0 )
      {
        if ( byte_80066C6C == 5 )
        {
          byte_80073CCA[(_DWORD)off_8005A930 + 2147009336] = 1;
          byte_80073CD4[(_DWORD)off_8005A930 + 2147009336] = 0;
          word_80066C4A = 2;
          return sub_800173E4(byte_8006CE58);
        }
        else
        {
          byte_80073CD4[(_DWORD)off_8005A930 + 2147009336] = 0;
          sub_800173E4(byte_8006CE58);
          return sub_80029434();
        }
      }
    }
    else if ( (v9 & 0x10) == 0 )
    {
      if ( (v9 & 0x1000) != 0 )
      {
        v4 = off_8005A930;
        v5 = (unsigned __int8)byte_80073CD0[(_DWORD)off_8005A930 + 2147009336];
        v6 = v5 != 0;
        v7 = v5 - 1;
        if ( !v6 )
          v7 = 1;
      }
      else
      {
        if ( (v9 & 0x4000) == 0 )
        {
LABEL_21:
          v3 = 1;
          return sub_80028E08(v3);
        }
        v4 = off_8005A930;
        v8 = (unsigned __int8)byte_80073CD0[(_DWORD)off_8005A930 + 2147009336];
        v7 = v8 + 1;
        if ( v8 == 1 )
        {
          byte_80073CD0[(_DWORD)off_8005A930 + 2147009336] = 0;
LABEL_20:
          sub_8002438C(137);
          goto LABEL_21;
        }
      }
      byte_80073CD0[(_DWORD)v4 + 2147009336] = v7;
      goto LABEL_20;
    }
    sub_8002917C();
    v3 = 0;
    return sub_80028E08(v3);
  }
  return result;
}

