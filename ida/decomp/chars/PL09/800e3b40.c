// sub_800E3B40
int __fastcall sub_800E3B40(int a1)
{
  int result; // $v0

  result = *(__int16 *)(a1 + 362);
  *(_BYTE *)(a1 + 6) = 0;
  if ( result <= 0 )
  {
    *(_BYTE *)(a1 + 7) = 1;
    return sub_800268BC(a1, (int)off_800E7314[0]);
  }
  else
  {
    *(_BYTE *)(a1 + 7) = 0;
  }
  return result;
}

