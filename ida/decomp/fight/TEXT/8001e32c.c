// sub_8001E32C
int __fastcall sub_8001E32C(unsigned __int8 a1)
{
  int v2; // $s1

  v2 = a1;
  sub_8001D984((int)&unk_800A3C00, *((unsigned __int16 *)dword_8005A13C + a1));
  if ( (unsigned __int8)(a1 - 7) < 4u )
    sub_8001E60C();
  return off_8005A108[v2]();
}

