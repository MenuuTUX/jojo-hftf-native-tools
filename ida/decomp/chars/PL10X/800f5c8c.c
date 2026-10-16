// sub_800F5C8C
int __fastcall sub_800F5C8C(int a1)
{
  int v1; // $v0
  int result; // $v0
  bool v4; // dc

  if ( v1 != 0 || (result = 0, byte_800A36CC[(_DWORD)off_800FCBF4 + 2146814264] != 38) )
  {
    v4 = sub_800B9E98(a1, (__int16 *)dword_800FCD54, (_WORD *)(a1 + 744)) == 0;
    result = 0;
    if ( !v4 )
    {
      result = 0;
      if ( *(_BYTE *)(a1 + 402) == 0 )
      {
        *(_WORD *)(a1 + 616) = 0;
        sub_800F5EB4(a1, 5);
        return 1;
      }
    }
  }
  return result;
}

