/* unsigned char DloadGetSRWLockFunctionPointers(void) @ 0x141199dc8
 * name: ?DloadGetSRWLockFunctionPointers@@YAEXZ (library signature, likely: MSVC 14.44 delayimp); C name DloadGetSRWLockFunctionPointers
 * library signature: code
 * 158 bytes, 13 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141199def GetModuleHandleW (import)
 *   0x141199e0c GetProcAddress (import)
 *   0x141199e28 GetProcAddress (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55910 u"KERNEL32.DLL"
 *   0x141f55930 "AcquireSRWLockExclusive"
 *   0x141f55948 "ReleaseSRWLockExclusive"
 * globals:
 *   0x142519e78 g_142519e78 read|write 8
 *   0x142519e80 g_142519e80 write 8
 *   0x142519e88 g_142519e88 write 8
 * interface:
 *   signature: i8@rax DloadGetSRWLockFunctionPointers()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141199dc8 DloadGetSRWLockFunctionPointers (158 bytes)
// likely: the result (heuristic)
int8_t DloadGetSRWLockFunctionPointers(void)
{
    uint64_t v1, v2, v3, v4, v5;
    bool v6;

    v1 = *(uint64_u *)&g_142519e78;
    if (v1 == 1) {
        return 0;
    }
    if (v1 != 0) {
        return 1;
    }
    v2 = GetModuleHandleW(u"KERNEL32.DLL") /* likely */;
    if (v2 != 0) {
        v3 = GetProcAddress(v2, "AcquireSRWLockExclusive") /* likely */;
        if (v3 == 0) {
            v2 = 1;
        } else {
            *(uint64_u *)&g_142519e80 = v3;
            v4 = GetProcAddress(v2, "ReleaseSRWLockExclusive") /* likely */;
            if (v4 == 0) {
                v2 = 1;
            } else {
                *(uint64_u *)&g_142519e88 = v4;
            }
        }
    } else {
        v2 = 1;
    }
    v5 = *(uint64_u *)&g_142519e78;
    v6 = v5 == 0;
    *(uint64_u *)&g_142519e78 = v6 ? v2 : v5;
    v1 = v6 ? 0 : v5;
    if (-v5 != 0 || v2 != 1) {
        return v1 != 1;
    }
    return 0;
}
