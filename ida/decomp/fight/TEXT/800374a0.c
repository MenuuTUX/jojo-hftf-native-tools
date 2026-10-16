// sub_800374A0
unsigned int __fastcall sub_800374A0(__int16 a1, __int16 a2)
{
  return ((a2 & 0x7FF) << 11) | a1 & 0x7FF | 0xE5000000;
}

