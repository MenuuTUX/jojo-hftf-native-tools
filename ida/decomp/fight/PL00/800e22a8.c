// sub_800E22A8
int __fastcall sub_800E22A8(int a1)
{
  unsigned __int8 v2; // $v0
  int v3; // $a0
  int v4; // $v1
  bool v5; // dc
  char v6; // $v0
  int result; // $v0

  v2 = *(_BYTE *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  v4 = v2;
  v5 = v2 != 0;
  v6 = v2 + 1;
  if ( v5 )
  {
    result = 1;
    if ( v4 == 1 )
    {
      *(_WORD *)(a1 + 110) = *(_WORD *)(v3 + 110);
      sub_800BB708(a1);
      return sub_80026A04(a1);
    }
  }
  else
  {
    *(_BYTE *)(a1 + 8) = v6;
    return sub_800268BC(a1, (int)off_800E800C);
  }
  return result;
}

