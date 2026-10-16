// sub_800E1494
int __fastcall sub_800E1494(int a1, int a2)
{
  int result; // $v0

  byte_800EC7CC[++byte_800EC7CC[0]] = *(_BYTE *)(a1 + 337);
  result = 50;
  if ( *(_BYTE *)(a2 + 311) == 0 && *(_BYTE *)(a1 + 337) == 50 )
    return sub_800BC654(a2, 22);
  return result;
}

