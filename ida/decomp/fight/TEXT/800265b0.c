// sub_800265B0
int __fastcall sub_800265B0(int a1, int a2)
{
  int result; // $v0

  result = 16711680;
  if ( (byte_80066C74 & 0x7F) == 0 )
  {
    byte_80066C74 = HIBYTE(a1) | 1;
    result = a1 & 0xFFFFFF | (a2 << 24);
    *(_DWORD *)&byte_80066C70 = result;
  }
  return result;
}

