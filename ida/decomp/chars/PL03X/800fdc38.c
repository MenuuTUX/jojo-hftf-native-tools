// sub_800FDC38
int __fastcall sub_800FDC38(int a1, char a2, char a3)
{
  int result; // $v0

  result = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 1, a2);
  if ( result != 0 )
  {
    *(_DWORD *)(result + 128) = a1;
    *(_BYTE *)(result + 4) = a3;
  }
  return result;
}

