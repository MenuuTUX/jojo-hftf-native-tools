// sub_800F64AC
int __fastcall sub_800F64AC(int a1)
{
  int result; // $v0
  char v3; // $v0

  sub_80026A04(a1);
  result = -1;
  if ( *(char *)(a1 + 77) == -1 )
  {
    *(_WORD *)(a1 + 12) = 5;
    *(_BYTE *)(a1 + 604) = 5;
    *(_BYTE *)(a1 + 603) = 2;
    v3 = *(_BYTE *)(a1 + 7);
    *(_BYTE *)(a1 + 527) = 20;
    *(_BYTE *)(a1 + 7) = v3 + 1;
    return (int)sub_80024104(a1, 295);
  }
  return result;
}

