// sub_800DF838
int __fastcall sub_800DF838(int a1)
{
  int v2; // $a1
  int result; // $v0

  sub_80024104(a1, 305);
  if ( *(_BYTE *)(a1 + 508) != 0 )
    v2 = off_800E79FC;
  else
    v2 = off_800E79F4;
  sub_800268BC(a1, v2);
  result = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 2, 14);
  if ( result != 0 )
    *(_DWORD *)(result + 128) = a1;
  return result;
}

