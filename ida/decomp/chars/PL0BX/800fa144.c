// sub_800FA144
int __fastcall sub_800FA144(int a1)
{
  int result; // $v0

  sub_80026A04(a1);
  result = -1;
  if ( *(char *)(a1 + 77) == -1 )
  {
    ++*(_BYTE *)(a1 + 7);
    return (int)sub_80024104(a1, 109);
  }
  return result;
}

