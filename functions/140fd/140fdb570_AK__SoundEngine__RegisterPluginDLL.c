/* enum AKRESULT AK::SoundEngine::RegisterPluginDLL(wchar_t const*, wchar_t const*) @ 0x140fdb570
 * name: ?RegisterPluginDLL@SoundEngine@AK@@YA?AW4AKRESULT@@PEB_W0@Z (symbol); C name AK__SoundEngine__RegisterPluginDLL
 * 174 bytes, 11 blocks, 43 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140fdb58e sub_140fd4b50
 *   0x140fdb598 LoadLibraryW (import)
 *   0x140fdb5a3 GetLastError (import)
 *   0x140fdb5f6 GetProcAddress (import)
 *   0x140fdb604 sub_140fb9460
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f1a5e8 "g_pAKPluginList"
 * interface:
 *   signature: i32@rax AK__SoundEngine__RegisterPluginDLL(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb9460_0; /* likely: accessed elsewhere (types.h) */

// 0x140fdb570 AK__SoundEngine__RegisterPluginDLL (174 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__RegisterPluginDLL(uint64_t a1, uint64_t a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    uint16_t local_808;

    local_808 = 0;
    sub_140fd4b50(&local_808, 1024, a1, a2);
    v1 = LoadLibraryW(&local_808) /* likely */;
    if (v1 != 0) {
        v2 = (void *)GetProcAddress(v1, "g_pAKPluginList") /* likely */;
        if (v2 == NULL) {
            return 7;
        }
        return sub_140fb9460(*(uint64_u *)v2);
    }
    v3 = (uint32_t)GetLastError() /* likely */;
    if (v3 == 8) {
        return 52;
    }
    if (v3 == 126) {
        return 66;
    }
    if (v3 == 193) {
        return 4;
    }
    return 2;
}
