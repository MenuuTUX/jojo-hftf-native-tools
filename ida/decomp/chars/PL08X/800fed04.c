// sub_800FED04
int __fastcall sub_800FED04(int a1, char a2)
{
  int result; // $v0

  result = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 1, a2);
  if ( result != 0 )
    *(_DWORD *)(result + 128) = a1;
  return result;
}

