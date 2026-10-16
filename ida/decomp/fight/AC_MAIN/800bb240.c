// sub_800BB240
BOOL __fastcall sub_800BB240(int a1, __int16 a2)
{
  if ( a2 == 176 || a2 == 144 )
    return true;
  if ( a2 == 48 )
    return true;
  return a2 == 0xA0;
}

