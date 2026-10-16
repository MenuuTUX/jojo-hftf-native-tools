// sub_8004A470
int __fastcall sub_8004A470(char a1, int a2)
{
  int result; // $v0

  result = 0;
  if ( dword_800630E4 <= 0 )
  {
    dword_800630BC = 32;
    return CdSetDebug(a1, a2);
  }
  return result;
}

