// sub_800F6C28
int __fastcall sub_800F6C28(int a1)
{
  int v1; // $v1
  int v2; // $a0
  int v3; // $v0
  bool v4; // dc
  int v5; // $v0

  if ( byte_80101FCC[0] == 0 )
    return 0;
  v1 = 0;
  v2 = *(unsigned __int8 *)(a1 + 337);
  v3 = 0;
  while ( 1 )
  {
    v4 = (unsigned __int8)byte_80101FCC[(v3 >> 24) + 1] != v2;
    v5 = v1 + 1;
    if ( !v4 )
      break;
    ++v1;
    v4 = (char)v5 < (int)(unsigned __int8)byte_80101FCC[0];
    v3 = v5 << 24;
    if ( !v4 )
      return 0;
  }
  return 1;
}

