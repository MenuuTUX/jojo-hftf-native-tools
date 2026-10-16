// sub_800E0728
int __fastcall sub_800E0728(int a1)
{
  int v2; // $v0
  int v3; // $a0
  int v4; // $v0
  int v5; // $v0

  v2 = sub_800E34B4(a1, dword_800E9EC8, a1 + 814);
  v3 = a1;
  if ( v2 == 0 )
  {
    v4 = sub_800E34B4(a1, dword_800E9ED8, a1 + 828);
    v3 = a1;
    if ( v4 == 0 )
    {
      v5 = sub_800E34B4(a1, dword_800E9EE8, a1 + 842);
      v3 = a1;
      if ( v5 == 0 )
        return 0;
    }
  }
  sub_800E0498(v3, 8u);
  return 1;
}

