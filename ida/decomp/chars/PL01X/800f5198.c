// sub_800F5198
int __fastcall sub_800F5198(int a1)
{
  int result; // $v0

  sub_80024104(a1, 311);
  sub_800BB2A4(a1, 53);
  sub_800268BC(a1, off_800FFB78);
  result = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 2, 9);
  if ( result != 0 )
  {
    *(_DWORD *)(result + 128) = a1;
    *(_BYTE *)(result + 4) = 0;
  }
  return result;
}

