// sub_8002E694
int __fastcall sub_8002E694(int a1)
{
  int v2; // $a0
  char v3; // $v1
  signed int v4; // $a0
  __int16 v5; // $v1
  int result; // $v0

  dword_800959B8 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = *(_BYTE *)(dword_800959B8 + 1);
  v2 = dword_800959B8;
  v3 = *(_BYTE *)(a1 + 4);
  *(_WORD *)(a1 + 110) = *(_WORD *)(dword_800959B8 + 22) - 7;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 18) + 16;
  if ( (v3 & 1) == 0 )
  {
    v4 = *(char *)(v2 + 39);
    if ( v4 >= 2 )
    {
      v5 = *((unsigned __int8 *)dword_8005B11C + (sub_800BC20C(v4) & 0xF));
      *(_WORD *)(a1 + 214) = v5;
      *(_WORD *)(a1 + 210) = v5;
      *(_WORD *)(a1 + 214) = v5 - 6;
    }
    sub_800BC20C(*(char *)(dword_800959B8 + 39));
  }
  else if ( (unsigned __int8)sub_800BC20C(*(char *)(v2 + 39)) >> 4 == 0
         || (sub_800BC20C(*(char *)(dword_800959B8 + 39)) & 0xF) != 0 )
  {
    *(_BYTE *)(a1 + 224) = 0;
    *(_BYTE *)(a1 + 228) = 0;
    *(_BYTE *)(a1 + 232) = 0;
LABEL_9:
    result = (unsigned __int8)byte_80066C6F;
    if ( byte_80066C6F == 0 )
      *(_BYTE *)(a1 + 1) = 0;
    return result;
  }
  *(_BYTE *)(a1 + 224) = 0;
  *(_BYTE *)(a1 + 228) = 0;
  *(_BYTE *)(a1 + 232) = -16;
  goto LABEL_9;
}

