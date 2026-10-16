// sub_800B2D90
int __fastcall sub_800B2D90(int a1)
{
  int *v1; // $a1
  int v2; // $v0
  char v4; // $v0

  v1 = &dword_800D0880[17 * *(char *)(a1 + 310)];
  if ( (v1[8] & 0xFFFF00) != 0 )
  {
    v2 = *((unsigned __int8 *)v1 + 33) - 2;
    *((_BYTE *)v1 + 33) = v2;
    if ( v2 << 24 > 0 )
      return 1;
    v4 = *((_BYTE *)v1 + 34);
    *((_BYTE *)v1 + 33) = 104;
    *((_BYTE *)v1 + 34) = --v4;
    if ( (v4 & 0x80) == 0 )
      return 1;
    *((_BYTE *)v1 + 34) = 0;
    *((_BYTE *)v1 + 33) = 0;
  }
  return 0;
}

