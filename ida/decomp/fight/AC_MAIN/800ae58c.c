// sub_800AE58C
int sub_800AE58C()
{
  int v0; // $v0

  sub_800AE858((int)dword_800CDD50, word_8006CEBA);
  sub_800AE858((int)&dword_800CE0E0, word_8006CECA);
  sub_800AE7A8((int)dword_800CDD50);
  sub_800AE7A8((int)&dword_800CE0E0);
  sub_800AE7A8((int)byte_800CD268);
  sub_800AE7A8((int)&byte_800CD5F8);
  byte_800CE2F0 = 0;
  byte_800CDF60 = 0;
  byte_800CD808 = 0;
  byte_800CD478 = 0;
  byte_800CDEB8 = byte_800CDEB3;
  byte_800CE248 = byte_800CE243;
  if ( byte_800CDEB3 != 0 )
  {
    sub_800AE678((int)&dword_800CE0E0);
    v0 = (unsigned __int8)byte_800CDEB8;
  }
  else
  {
    sub_800AE678((int)dword_800CDD50);
    sub_800AE678((int)&dword_800CE0E0);
    v0 = (unsigned __int8)byte_800CDEB3;
  }
  if ( v0 != 0 )
    sub_800AE678((int)dword_800CDD50);
  return sub_800BBD38();
}

