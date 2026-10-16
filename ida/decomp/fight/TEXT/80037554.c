// sub_80037554
int __fastcall sub_80037554(int a1, int a2)
{
  int result; // $v0
  bool v4; // dc

  *(_DWORD *)dword_8005C214 |= 0x8000000u;
  *(_DWORD *)dword_8005C210 = 0;
  *(_DWORD *)dword_8005C208 = a1 + 4 * a2 - 4;
  *(_DWORD *)dword_8005C20C = a2;
  *(_DWORD *)dword_8005C210 = 285212674;
  sub_800385D0();
  for ( result = a2; (*(_DWORD *)dword_8005C210 & 0x1000000) != 0; result = a2 )
  {
    v4 = sub_80038604() != 0;
    result = -1;
    if ( v4 )
      break;
  }
  return result;
}

