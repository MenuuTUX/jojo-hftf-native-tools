// sub_8001CB2C
int __fastcall sub_8001CB2C(unsigned __int8 a1)
{
  unsigned __int8 v1; // $s0

  v1 = a1;
  if ( a1 == 16 )
    v1 = 6;
  sub_8003F940();
  sub_80023A1C(1);
  sub_80023A1C(2);
  return sub_8001EDDC(*((_WORD *)dword_8005A0B8 + v1), 0);
}

