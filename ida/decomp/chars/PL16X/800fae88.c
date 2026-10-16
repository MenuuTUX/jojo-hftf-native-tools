// sub_800FAE88
int __fastcall sub_800FAE88(int a1)
{
  *(_BYTE *)(a1 + 1) = 1;
  if ( *(_BYTE *)(a1 + 256) == 0 )
    JUMPOUT(0x800FAEAC);
  return sub_800FAEA8();
}

