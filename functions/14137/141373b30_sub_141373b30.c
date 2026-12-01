/* sub_141373b30 @ 0x141373b30
 * 174 bytes, 10 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141373b5a localeconv (import)
 *   0x141373b78 strcpy_s (import)
 *   0x141373bb4 strtod (import)
 *   0x141373bc4 __security_check_cookie
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_141373b30(i64 a0@rcx (likely), i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141373b30 sub_141373b30 (174 bytes)
// likely: that there is no result; parameter a1, a2 (heuristic)
void sub_141373b30(uint64_t a1, uint64_t a2)
{
    uint8_t v1;
    uint64_t v2;
    uint8_t local_178;

    v1 = *(uint8_t *)*(uint64_u *)localeconv() /* likely */;
    if (v1 != 46) {
        strcpy_s(&local_178, 348, a1) /* likely */;
        if (local_178 == 0) {
            a1 = (uint64_t)&local_178;
            strtod(a1, a2) /* likely */;
            return;
        }
        v2 = (uint64_t)&local_178;
        while (*(uint8_t *)v2 != 46) {
            v2 = v2 + 1;
            if (*(uint8_t *)v2 == 0) {
                a1 = (uint64_t)&local_178;
                strtod(a1, a2) /* likely */;
                return;
            }
        }
        *(uint8_t *)v2 = v1;
        a1 = (uint64_t)&local_178;
    }
    strtod(a1, a2) /* likely */;
    return;
}
