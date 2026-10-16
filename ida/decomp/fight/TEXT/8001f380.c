// sub_8001F380
int __fastcall sub_8001F380(int a1, int a2)
{
  int result; // $v0

  result = 0x8000;
  if ( *(unsigned __int16 *)(a2 + 16) != 0x8000 )
  {
    sub_800209AC(a1, a2);
    return ((int (__fastcall *)(int))off_8005A744[*(_BYTE *)(a1 + 60) & 0xF])(a1);
  }
  return result;
}

