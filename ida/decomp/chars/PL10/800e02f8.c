// sub_800E02F8
int __fastcall sub_800E02F8(int a1)
{
  int v1; // $v0
  int result; // $v0
  bool v4; // dc

  if ( v1 != 0 || (result = 0, byte_800A36CC[(_DWORD)off_800E73F4 + 2146814264] != 38) )
  {
    v4 = sub_800B9BEC(a1, (__int16 *)dword_800E7524, (_WORD *)(a1 + 702)) == 0;
    result = 0;
    if ( !v4 )
    {
      result = 0;
      if ( *(_BYTE *)(a1 + 402) == 0 )
      {
        sub_800E06B4(a1, 2);
        return 1;
      }
    }
  }
  return result;
}

