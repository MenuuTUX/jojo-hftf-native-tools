// SpuSetTransferStartAddr
int __fastcall SpuSetTransferStartAddr(unsigned int a1)
{
  if ( a1 - 4112 > 0x7EFE8 )
    return 0;
  word_800629F8 = spu_FsetRXXa(-1, a1);
  return (unsigned __int16)word_800629F8 << dword_80062A08;
}

