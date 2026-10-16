// sub_800C2DE0
int __fastcall sub_800C2DE0(int a1)
{
  int v2; // $s1
  char v3; // $v0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  sub_80024104(a1, 320);
  v3 = *(_BYTE *)(a1 + 541);
  *(_BYTE *)(a1 + 539) = 2;
  *(_BYTE *)(a1 + 541) = v3 - 1;
  sub_800B0334(a1);
  if ( *(_BYTE *)(a1 + 507) != 2
    || (result = sub_800C57D8(v2)) != 0
    && (result = sub_800C25DC(a1, -48, 64)) == 0
    && (result = 1, *(_BYTE *)(a1 + 504) != 0) )
  {
    *(_BYTE *)(v2 + 528) = 1;
    return sub_800B0174(v2);
  }
  return result;
}

