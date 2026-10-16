// sub_800A2E68
// write access to const memory has been detected, the output may be wrong!
int sub_800A2E68()
{
  loc_800A7FC8 = dword_8006CE40[4];
  *(_WORD *)((char *)&loc_800A7FC8 + 1) = *(_WORD *)((char *)&dword_8006CE40[4] + 1);
  *(&loc_800A7FC8 + 3) = HIBYTE(dword_8006CE40[4]);
  loc_800A7FCC = byte_8006CE54[1];
  *(&loc_800A7FCC + 1) = byte_8006CE54[0];
  *(&loc_800A7FCC + 2) = byte_8006CE56;
  *(&loc_800A7FCC + 3) = byte_8006CE5A;
  loc_800A7FD0 = byte_8006CE58;
  *(&loc_800A7FD0 + 1) = byte_8006CE59;
  return (unsigned __int8)byte_8006CE59;
}

