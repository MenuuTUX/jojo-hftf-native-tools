// sub_800E0400
int __fastcall sub_800E0400(int a1)
{
  int v1; // $v0
  int result; // $v0
  bool v4; // dc

  if ( v1 != 0 || (result = 0, byte_800A36CC[(_DWORD)off_800E73F4 + 2146814264] != 38) )
  {
    v4 = sub_800BA158(a1, (__int16 *)dword_800E7544, (_WORD *)(a1 + 730), 1u) == 0;
    result = 0;
    if ( !v4 )
    {
      result = 0;
      if ( *(_BYTE *)(a1 + 400) == 0 )
      {
        *(_WORD *)(a1 + 616) = 0;
        sub_800E06B4(a1, 4);
        return 1;
      }
    }
  }
  return result;
}

