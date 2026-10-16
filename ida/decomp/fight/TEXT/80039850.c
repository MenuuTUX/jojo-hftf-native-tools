// AddPrim
void AddPrim(void *ot, void *p)
{
  *(_DWORD *)p = *(_DWORD *)p & 0xFF000000 | *(_DWORD *)ot & 0xFFFFFF;
  *(_DWORD *)ot = *(_DWORD *)ot & 0xFF000000 | (unsigned int)p & 0xFFFFFF;
}

