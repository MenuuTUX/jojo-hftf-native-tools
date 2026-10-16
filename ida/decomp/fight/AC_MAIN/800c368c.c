// sub_800C368C
int __fastcall sub_800C368C(int a1)
{
  *(_BYTE *)(a1 + 508) = 0;
  if ( sub_800B3348(a1) && *(_WORD *)(a1 + 110) == 35 )
    return sub_800C102C(a1);
  else
    return (*(int (__fastcall **)(int))(*(_DWORD *)(a1 + 300) + 48))(a1);
}

