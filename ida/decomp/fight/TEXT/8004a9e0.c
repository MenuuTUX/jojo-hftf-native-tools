// sub_8004A9E0
int __fastcall sub_8004A9E0(char a1, char *a2)
{
  unsigned __int8 v3; // $s1
  int v4; // $s0
  int result; // $v0

  v3 = a1;
  v4 = (unsigned __int8)a1;
  sub_8004B0DC(a1, a2);
  dword_800630E8 = 0;
  dword_800630E4 = 0;
  if ( v4 == 2 && byte_800630A4 != 1 && (byte_800630A4 != 9 || (dword_800630D4 & 0xFF00FF) == 0) )
    byte_800630F0 = 1;
  if ( (byte_800630B8 & 0x10) != 0 )
    v3 = 5;
  if ( dword_800630BC == 31 )
  {
    sub_8004AAF0(v3, (int)a2);
  }
  else if ( dword_800630BC == 32 )
  {
    sub_8004ACD4(v3, (int)a2);
  }
  else
  {
    sub_8004AF5C(v3, (int)a2);
  }
  result = 33;
  if ( dword_800630E4 == 0 )
    dword_800630BC = 33;
  return result;
}

