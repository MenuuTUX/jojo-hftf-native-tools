// sub_800F6C94
int __fastcall sub_800F6C94(int a1, int a2)
{
  int result; // $v0

  byte_80101FCC[++byte_80101FCC[0]] = *(_BYTE *)(a1 + 337);
  result = 50;
  if ( *(_BYTE *)(a2 + 311) == 0 && *(_BYTE *)(a1 + 337) == 50 )
    return sub_800BC654(a2, 22);
  return result;
}

