// sub_800E0838
int __fastcall sub_800E0838(_WORD *a1)
{
  int v2; // $v0
  int v3; // $a0
  int v4; // $v0
  int v5; // $v0
  int v6; // $v0

  v2 = sub_800BA158((int)a1, (__int16 *)dword_800E9F08, a1 + 428, 1u);
  v3 = (int)a1;
  if ( v2 == 0 )
  {
    v4 = sub_800BA2C4((int)a1, (__int16 *)dword_800E9F18, a1 + 435, 1u);
    v3 = (int)a1;
    if ( v4 == 0 )
    {
      if ( byte_80066CC4 == 0 )
        return 0;
      v5 = sub_800BA158((int)a1, (__int16 *)dword_800E9F28, a1 + 442, 1u);
      v3 = (int)a1;
      if ( v5 == 0 )
      {
        v6 = sub_800BA2C4((int)a1, (__int16 *)dword_800E9F38, a1 + 449, 1u);
        v3 = (int)a1;
        if ( v6 == 0 )
          return 0;
      }
    }
  }
  sub_800E0498(v3, 0x11u);
  return 1;
}

