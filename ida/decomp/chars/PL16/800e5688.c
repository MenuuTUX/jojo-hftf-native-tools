// sub_800E5688
int __fastcall sub_800E5688(int a1)
{
  *(_BYTE *)(a1 + 1) = 1;
  if ( *(_BYTE *)(a1 + 256) == 0 )
    JUMPOUT(0x800E56AC);
  return sub_800E56A8();
}

