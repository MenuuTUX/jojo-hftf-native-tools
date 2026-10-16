// sub_800E1710
int __fastcall sub_800E1710(int a1)
{
  int v1; // $v0
  int result; // $v0

  if ( byte_80066C6C < 4 )
  {
    *(_WORD *)(a1 + 106) = 100;
    v1 = byte_80066C6C;
  }
  else
  {
    *(_WORD *)(a1 + 106) = 228;
    v1 = byte_80066C6C - 4;
  }
  result = *((unsigned __int16 *)&loc_800E1BAC + v1);
  *(_WORD *)(a1 + 110) = result;
  return result;
}

