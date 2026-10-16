// sub_800E3D74
int __fastcall sub_800E3D74(int a1)
{
  int result; // $v0

  *(_BYTE *)(a1 + 5) = 2;
  result = HIBYTE(dword_80066CC8[0]) + 1;
  ++HIBYTE(dword_80066CC8[0]);
  return result;
}

