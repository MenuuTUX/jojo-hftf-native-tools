// sub_800FE68C
int __fastcall sub_800FE68C(int a1)
{
  int v2; // $v0
  int result; // $v0

  v2 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 1, 0);
  if ( v2 != 0 )
    *(_DWORD *)(v2 + 128) = a1;
  result = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 1, 1);
  if ( result != 0 )
    *(_DWORD *)(result + 128) = a1;
  return result;
}

