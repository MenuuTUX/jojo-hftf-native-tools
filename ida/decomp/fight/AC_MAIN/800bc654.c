// sub_800BC654
int __fastcall sub_800BC654(int a1, char a2)
{
  int result; // $v0

  result = byte_80066C6C;
  if ( byte_80066C6C == 0 )
  {
    result = 6;
    if ( byte_800A36C8 != 6 )
      return ((int (__fastcall *)(int, _DWORD))unk_800A5A60)(a1, a2);
  }
  return result;
}

