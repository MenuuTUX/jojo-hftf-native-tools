// SpuSetTransferMode
BOOL __fastcall SpuSetTransferMode(int a1)
{
  BOOL result; // $v0

  result = a1 != 0 && a1 == 1;
  dword_80062970 = a1;
  dword_800629FC = result;
  return result;
}

