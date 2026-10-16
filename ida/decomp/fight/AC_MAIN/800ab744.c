// sub_800AB744
void sub_800AB744()
{
  __int16 v0[4]; // [sp+10h] [-8h] BYREF

  if ( ((unsigned __int8)byte_800CDF55 & (unsigned __int8)byte_800CE2E5) != 0
    && (unsigned __int16)(word_800CD666 - word_800CD2D6 + 64) < 0x81u
    && ((unsigned __int8)byte_800CD269 & (unsigned __int8)byte_800CD5F9) != 0
    && sub_800AB884((int)byte_800CD268, (int)&byte_800CD5F8, v0) != 0 )
  {
    if ( byte_800CD463 == 1 )
      dword_800CDDB8 += v0[0] << 15;
    if ( byte_800CD7F3 == 1 )
      dword_800CE148 -= v0[0] << 15;
    nullsub_23();
    nullsub_23();
    if ( byte_800CD463 == 1 )
      nullsub_23();
    if ( byte_800CD7F3 == 1 )
      nullsub_23();
  }
}

