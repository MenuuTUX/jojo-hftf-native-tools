// sub_800A8244
int __fastcall sub_800A8244(int a1)
{
  _BYTE *v2; // $s0
  int result; // $v0
  char v4[8]; // [sp+10h] [-8h] BYREF

  v2 = *(_BYTE **)(a1 + 384);
  result = (unsigned __int8)v2[517];
  if ( v2[517] != 0 )
  {
    if ( v2[263] == 0 || (result = (unsigned __int8)v2[361], v2[361] != 0) )
    {
      result = sub_800AA8E8(a1, (int)v2, v4);
      if ( result != 0 )
      {
        sub_800AABEC(a1, (int)v2, v4[0]);
        return sub_800A8364(a1, (int)v2);
      }
    }
  }
  return result;
}

