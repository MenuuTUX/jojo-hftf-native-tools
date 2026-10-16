// sub_800B4B58
int __fastcall sub_800B4B58(int a1, unsigned __int16 a2, unsigned __int16 a3)
{
  if ( (*(_WORD *)(a1 + 460) & 0x4000) != 0 )
  {
    *(_BYTE *)(a1 + 508) = 1;
    a2 = a3;
  }
  else
  {
    *(_BYTE *)(a1 + 508) = 0;
  }
  return sub_800B4AD0(a1, a2);
}

