// sub_800F4FAC
int __fastcall sub_800F4FAC(int a1)
{
  int result; // $v0

  sub_80024104(a1, 305);
  if ( *(_BYTE *)(a1 + 508) != 0 )
  {
    sub_800268BC(a1, off_800FD1FC);
    result = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 2, 14);
    if ( result != 0 )
      *(_DWORD *)(result + 128) = a1;
  }
  else
  {
    sub_800BB2A4(a1, 18);
    return sub_800268BC(a1, off_800FD1F0);
  }
  return result;
}

