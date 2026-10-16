// sub_800E33AC
int __fastcall sub_800E33AC(int a1)
{
  char v2; // $v0
  int *v3; // $v1
  int result; // $v0

  *(_WORD *)(a1 + 12) = 15;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 240) = 63;
  v2 = *(_BYTE *)(a1 + 7);
  *(_WORD *)(a1 + 14) = 0;
  *(_BYTE *)(a1 + 396) = -106;
  *(_BYTE *)(a1 + 7) = v2 + 1;
  sub_800BB2A4(a1, 19);
  sub_800268BC(a1, (int)off_800EE6F4);
  if ( *(_BYTE *)(a1 + 11) != 0 )
  {
    result = -dword_800E8680[*(unsigned __int8 *)(a1 + 519)];
    *(_DWORD *)(a1 + 112) = result;
  }
  else
  {
    v3 = &dword_800E8680[*(unsigned __int8 *)(a1 + 519)];
    result = *v3;
    *(_DWORD *)(a1 + 112) = *v3;
  }
  return result;
}

