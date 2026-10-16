// sub_800A57F0
// write access to const memory has been detected, the output may be wrong!
int __fastcall sub_800A57F0(int a1, int a2)
{
  int *v2; // $v1
  int result; // $v0
  int v4; // $v0

  if ( a2 == 0x2000000 )
    byte_800A60B0 = 1;
  if ( a2 == 0x4000000
    && SHIWORD(dword_800CDD50[228 * ((unsigned __int8)byte_80066CA4 ^ 1) + 90])
     - SHIWORD(dword_800CDD50[228 * (unsigned __int8)byte_80066CA4 + 90]) >= 81 )
  {
    byte_800A60B4 = 1;
  }
  v2 = &dword_800CDD50[228 * (unsigned __int8)byte_80066CA4];
  if ( a2 == 0x800000 )
    byte_800A60A8 = 1;
  if ( a2 == 0x1000000 )
    byte_800A60AF = 1;
  if ( a2 == 0x8000000 )
    byte_800A60B2 = 1;
  if ( a2 == 0x10000000 )
    byte_800A60B3 = 1;
  if ( a2 == 0x20000000 )
    byte_800A60B1 = 1;
  if ( a2 == 128 )
    byte_800A60AD = 1;
  if ( a2 == 256 )
    byte_800A60AC = 1;
  if ( a2 == 512 && *((_BYTE *)v2 + 507) != 0 )
    byte_800A60AB = 1;
  if ( a2 == 1024 && (v2[115] & 0x20) != 0 )
    byte_800A60AA = 1;
  if ( a2 == 2048 && (v2[115] & 0x80) != 0 )
    byte_800A60A9 = 1;
  result = 4;
  if ( a2 == 64 )
  {
    byte_800A60B5 = 1;
    result = 4;
  }
  if ( a2 == 4 )
  {
    v4 = v2[95];
    byte_800A60B7 = 1;
    result = *(__int16 *)(v4 + 362);
    if ( result < 0 )
      byte_800A60B8 = 1;
  }
  return result;
}

