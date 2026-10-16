// sub_800BC608
int __fastcall sub_800BC608(int a1)
{
  int result; // $v0

  result = byte_80066C6C;
  if ( byte_80066C6C == 0 )
  {
    result = -2146828288;
    if ( *(_BYTE *)(a1 + 509) == 0 )
    {
      result = 6;
      if ( byte_800A36C8 != 6 )
        return ((int (*)(void))unk_800A57F0)();
    }
  }
  return result;
}

