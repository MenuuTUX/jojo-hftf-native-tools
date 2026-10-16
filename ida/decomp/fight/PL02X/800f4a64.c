// sub_800F4A64
int __fastcall sub_800F4A64(int a1)
{
  int v2; // $v0

  if ( *(_BYTE *)(a1 + 513) != 0 )
  {
    *(_WORD *)(a1 + 7) = 1;
    sub_80024104(a1, 311);
    v2 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 21);
    if ( v2 != 0 )
    {
      *(_DWORD *)(v2 + 128) = a1;
      *(_BYTE *)(v2 + 4) = 0;
    }
    return sub_800268BC(a1, (int)off_80100040);
  }
  else if ( *(_BYTE *)(a1 + 508) == 1 )
  {
    return sub_800F4D2C(a1);
  }
  else
  {
    return ((int (__fastcall *)(int))off_800FF3F0[*(unsigned __int8 *)(a1 + 519)])(a1);
  }
}

