// sub_800C7BE0
int __fastcall sub_800C7BE0(int a1)
{
  int result; // $v0
  int v3; // $s0

  result = sub_80025548(8u, 15, 0);
  v3 = result;
  if ( result != 0 )
  {
    result = sub_800265B0((int)&unk_800000FF, 42);
    *(_DWORD *)(v3 + 128) = a1;
  }
  return result;
}

