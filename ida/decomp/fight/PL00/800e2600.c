// sub_800E2600
int __fastcall sub_800E2600(int a1)
{
  unsigned int v1; // $a2
  _DWORD *v2; // $a1
  int (**v3)[57]; // $v1
  int v4; // $v0
  int result; // $v0

  v1 = 0;
  v2 = *(_DWORD **)(a1 + 300);
  v3 = &off_800E7BC8;
  do
  {
    v4 = (int)*v3++;
    ++v1;
    *v2++ = v4;
  }
  while ( v1 < 0x1C );
  result = *(unsigned __int8 *)(a1 + 310);
  *(_BYTE *)(a1 + 176) = 0;
  *(_BYTE *)(a1 + 186) = 0;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 177) = result;
  return result;
}

