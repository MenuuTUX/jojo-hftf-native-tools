// sub_800E05B0
// write access to const memory has been detected, the output may be wrong!
int __fastcall sub_800E05B0(unsigned __int16 *a1, int a2)
{
  __int16 v4; // $s0
  int result; // $v0
  int v6; // $v1
  unsigned __int16 *v7; // $a0
  int v8; // $s0
  int v9; // $v1
  int v10; // $v0

  v4 = word_8006CEBE | word_8006CECE;
  sub_800E06F0();
  sub_800E0F84(a1);
  sub_800E09C4(a1, a2);
  loc_800E7898 = *((_BYTE *)a1 + 36);
  if ( (v4 & 0x110) != 0 )
  {
    sub_8002438C(264);
    *(_DWORD *)a1 = 4;
    return 4;
  }
  v6 = *((char *)a1 + 36);
  if ( v6 != 5 )
  {
    v7 = a1;
    if ( v6 != 4 )
      goto LABEL_10;
    result = dword_80066730 & 0x10;
    goto LABEL_8;
  }
  if ( (dword_80066730 & 1) == 0 )
  {
    result = dword_80066738;
LABEL_8:
    if ( result == 0 )
      return result;
  }
  v7 = a1;
LABEL_10:
  v8 = sub_800E098C(v7, a2);
  result = v8 << 24;
  if ( v8 << 24 != 0 )
  {
    sub_8002438C(261);
    v9 = *((unsigned __int8 *)a1 + 35);
    if ( (v9 & v8) == 0 )
      *((_BYTE *)a1 + 35) = v9 | v8;
    result = *((char *)a1 + 35);
    if ( *((_BYTE *)a1 + 35) != 0 )
    {
      v10 = *a1;
      *((_BYTE *)a1 + 34) = *((_BYTE *)a1 + 35);
      return v10 + 1;
    }
  }
  return result;
}

