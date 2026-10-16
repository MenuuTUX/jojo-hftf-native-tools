// sub_800DF2BC
int __fastcall sub_800DF2BC(unsigned __int16 *a1, _BYTE *a2)
{
  __int16 v2; // $s1
  int v4; // $v0
  bool v5; // dc
  int result; // $v0
  int v7; // $v0
  __int16 v8; // [sp+10h] [-10h] BYREF
  __int16 v9; // [sp+12h] [-Eh]
  __int16 v10; // [sp+14h] [-Ch]
  char v11; // [sp+16h] [-Ah]
  char v12; // [sp+17h] [-9h]
  __int16 v13[4]; // [sp+18h] [-8h] BYREF

  if ( (*((_BYTE *)a1 + 25) & 0x40) != 0 )
  {
    v8 = 104;
    v9 = 64;
    v10 = 9;
    v11 = 0;
    v12 = 0;
    sub_80012048((int)&v8, a2);
    v9 = 70;
    v10 = 5;
    v11 = 10;
    v12 = 0;
    sub_80012538((int)&v8, v13);
  }
  v4 = a1[6] - 1;
  a1[6] = v4;
  v5 = v4 << 16 != 0;
  result = v2 & 0x840;
  if ( v5 )
  {
    if ( (v2 & 0x840) != 0 )
    {
      sub_8002438C(261);
      v7 = *a1;
      a1[1] = 0;
      a1[2] = 1;
      result = v7 + 1;
      *a1 = result;
    }
  }
  else
  {
    *(_DWORD *)a1 = 3;
    a1[2] = 0;
    return 3;
  }
  return result;
}

