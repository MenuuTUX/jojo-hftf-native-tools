// sub_800BCE88
int __fastcall sub_800BCE88(_BYTE *a1)
{
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0
  int result; // $v0

  v2 = (unsigned __int8)a1[8];
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( !v3 )
  {
    a1[8] = v4;
    sub_800BCC04((int)a1, *((_BYTE *)dword_800CBC44 + (unsigned __int8)a1[7]));
  }
  if ( a1[8] == 1 )
  {
    if ( (char)a1[325] > 0 )
    {
      --a1[325];
      return sub_80026A04((int)a1);
    }
    result = 2;
    if ( a1[361] == 0 )
    {
      a1[8] = 2;
      return sub_800BCC04((int)a1, *((_BYTE *)dword_800CBC5C + (unsigned __int8)a1[7]));
    }
  }
  else
  {
    result = (unsigned __int8)a1[361];
    if ( a1[361] != 0 )
      return result;
    if ( sub_800BF1E0((int)a1, a1[328]) == 0 )
      return sub_80026A04((int)a1);
    return sub_800BFC84((int)a1);
  }
  return result;
}

