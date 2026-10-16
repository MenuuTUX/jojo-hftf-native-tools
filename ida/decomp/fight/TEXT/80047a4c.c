// UserFuncExecute
void UserFuncExecute()
{
  if ( dword_80062FF8 >= 0
    && ((int (__fastcall *)(int *))dword_80098880[dword_80062FF8])(&dword_80098840[4 * dword_80062FF8]) != 0 )
  {
    --dword_80062FF8;
  }
}

