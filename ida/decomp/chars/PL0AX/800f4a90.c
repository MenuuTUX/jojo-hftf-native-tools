// sub_800F4A90
int __fastcall sub_800F4A90(int a1)
{
  int v2; // $v0

  if ( *(_BYTE *)(a1 + 513) != 0 )
  {
    *(_WORD *)(a1 + 7) = 1;
    sub_80024104(a1, 311);
    v2 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 7);
    if ( v2 != 0 )
    {
      *(_DWORD *)(v2 + 128) = a1;
      *(_BYTE *)(v2 + 4) = 0;
    }
    sub_800BB2A4(a1, 31);
    sub_800BB30C(a1);
    return sub_800268BC(a1, off_800FFCBC);
  }
  else if ( *(_BYTE *)(a1 + 508) == 1 )
  {
    return sub_800F4CA4(a1);
  }
  else
  {
    return ((int (__fastcall *)(int))off_800FF3AC[*(unsigned __int8 *)(a1 + 519)])(a1);
  }
}

