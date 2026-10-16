// sub_800DF6A8
int __fastcall sub_800DF6A8(unsigned __int8 *a1)
{
  unsigned int v2; // $v0
  char *v3; // $v1
  unsigned __int8 v4; // $v0
  int v5; // $v0
  bool v6; // dc
  BOOL v7; // $v0
  int result; // $v0
  int v9; // $v0
  int v10; // $v1
  void *v11; // $v0
  unsigned __int8 v12; // [sp+10h] [-8h]

  a1[12] = a1[18];
  sub_800DFFE8();
  if ( v12 != 0 )
  {
    v2 = 8 * (char)a1[18] - 1;
    v3 = (char *)&loc_800E1EBC + v12 + v2;
    if ( 8 * (char)a1[18] != 0 )
    {
      if ( v2 < 2 )
      {
        a1[5] = 0;
        a1[18] = (unsigned __int8)v3;
      }
      else
      {
        a1[5] = (unsigned __int8)v3;
        a1[18] = (unsigned __int8)v3;
        sub_800DFD58(a1);
      }
      sub_80024408(0x140u, *a1);
    }
  }
  else if ( (unsigned int)a1[18] - 26 < 2 )
  {
    v4 = a1[5] + 1;
    a1[5] = v4;
    if ( v4 == 9
      || v4 == 12
      || v4 == 21
      || v4 == 18 && (dword_80066730 & 0x1000000) == 0
      || v4 == 23 && (dword_80066730 & 0x200000) == 0 )
    {
      ++a1[5];
    }
    if ( a1[5] == 13 || (dword_80066730 & 4) == 0 )
      ++a1[5];
    v5 = (char)a1[5];
    v6 = v5 != 25;
    v7 = v5 < 26;
    if ( !v6 )
      v7 = (char)a1[5] < 26;
    if ( !v7 )
      a1[5] = 0;
  }
  result = (unsigned __int16)sub_800E0040(a1);
  if ( result != 0 )
  {
    v9 = (unsigned __int16)word_80066C4C + 1;
    a1[4] = 1;
    a1[19] = v9 != 0;
    sub_80024408(0x141u, *a1);
    result = (char)*a1 + 1;
    if ( (byte_80066C6A[0] & result) == 0 )
    {
      v10 = (char)*a1 + 1;
      *(_BYTE *)((char)*a1 + 5) = *a1 + 1;
      if ( (byte_80066C6A[0] & 1) != 0 )
        v11 = &loc_800E2A58;
      else
        v11 = &loc_800E2A78;
      *(_DWORD *)(v10 + 128) = v11;
      result = sub_800DFA7C(8);
      if ( result != 0 )
      {
        result = sub_80025548(8u, 47, 0);
        *(_BYTE *)(result + 4) = 2;
      }
    }
  }
  return result;
}

