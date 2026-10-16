// DsReadSync
int __fastcall DsReadSync(_BYTE *a1)
{
  int v2; // $s0

  v2 = -1;
  if ( dword_80063530 + 1200 >= VSync(-1) )
    v2 = dword_80063520;
  else
    sub_8004D1C4(1);
  sub_80049DB8(a1);
  return v2;
}

