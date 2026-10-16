// sub_8003C8DC
int __fastcall sub_8003C8DC(int a1, int a2)
{
  int *v3; // $a0
  int v4; // $s4
  int result; // $v0
  unsigned __int16 v6; // $v1
  int v7; // $s3
  int v8; // $v0

  v3 = &dword_800616BC[a1];
  v4 = *v3;
  result = *v3;
  if ( a2 != *v3 )
  {
    if ( word_800616B8 != 0 )
    {
      v6 = *(_WORD *)dword_80062748;
      *(_WORD *)dword_80062748 = 0;
      if ( a2 != 0 )
      {
        *v3 = a2;
        v7 = v6 | (1 << a1);
        word_800616E8 |= 1 << a1;
      }
      else
      {
        v8 = ~(1 << a1);
        *v3 = 0;
        LOWORD(v7) = v6 & v8;
        word_800616E8 &= v8;
      }
      if ( a1 == 0 )
      {
        ChangeClearPAD();
        ChangeClearRCnt();
      }
      if ( a1 == 4 )
        ChangeClearRCnt();
      if ( a1 == 5 )
        ChangeClearRCnt();
      if ( a1 == 6 )
        ChangeClearRCnt();
      *(_WORD *)dword_80062748 = v7;
    }
    return v4;
  }
  return result;
}

