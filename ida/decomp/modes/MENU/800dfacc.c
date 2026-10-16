// sub_800DFACC
// write access to const memory has been detected, the output may be wrong!
int __fastcall sub_800DFACC(unsigned __int16 *a1)
{
  int v2; // $s0
  int result; // $v0
  unsigned __int16 v4; // $v0
  int v5; // $v1
  int v6; // $v0
  bool v7; // dc
  int v8; // $v0
  __int16 v9; // [sp+20h] [-8h] BYREF
  __int16 v10; // [sp+22h] [-6h]
  __int16 v11; // [sp+24h] [-4h]
  char v12; // [sp+26h] [-2h]
  char v13; // [sp+27h] [-1h]

  v9 = 156;
  v10 = 160;
  v11 = 14;
  v12 = 0;
  v13 = 0;
  sub_80012538((int)&v9, (__int16 *)&jpt_800E052C[11]);
  v9 = 150;
  v10 = 140;
  v11 = 14;
  v12 = 0;
  v13 = 0;
  sub_80012538((int)&v9, (__int16 *)&jpt_800E052C[13]);
  v2 = a1[1];
  if ( a1[1] != 0 )
  {
    if ( v2 == 1 )
    {
      v5 = sub_80012D58();
      v6 = -1;
      if ( v5 == 1 )
      {
        v6 = a1[1];
        a1[1] = v6;
      }
      v7 = v5 != v6;
      result = -2146566144;
      if ( !v7 )
      {
        *(&loc_800E7874 + 1) = 0;
        sub_80024EF0();
        return sub_800DFFD4();
      }
    }
    else if ( v2 == 2 )
    {
      ++a1[1];
      byte_8006D1E0 = 0;
      return -2147024896;
    }
    else
    {
      result = sub_80027FF4();
      if ( result != 0 )
      {
        v8 = *a1;
        a1[1] = 0;
        result = v8 + 1;
        *a1 = result;
      }
    }
  }
  else
  {
    result = sub_800280B0();
    if ( result != 0 )
    {
      v4 = a1[1];
      *(&loc_800E7874 + 1) = 1;
      a1[1] = v4 + 1;
      sub_80015654();
      dword_80077EC0 = (int)sub_800E22E4;
      byte_80077EBA[0] = 32;
      byte_80077EBB[0] = 16;
      word_80077EBC = 48;
      word_80077EBE = 56;
      return 56;
    }
  }
  return result;
}

