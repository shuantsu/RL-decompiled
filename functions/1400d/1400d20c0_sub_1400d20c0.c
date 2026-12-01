/* sub_1400d20c0 @ 0x1400d20c0
 * 111 bytes, 10 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400d20e5 memset (import)
 *   0x1400d20ea _errno (import)
 *   0x1400d2109 _errno (import)
 * tail calls:
 *   memset
 *   _invalid_parameter_noinfo (import)
 *   memcpy
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1400d20c0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400d20c0 sub_1400d20c0 (111 bytes)
// likely: the result (heuristic)
uint64_t sub_1400d20c0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)(a1 - 16);
    v2 = *(uint64_u *)(a1 - 8);
    if (a3 == 0) {
        return memset(v2, 0, v1, a4) /* likely */;
    }
    if (a4 == 0) {
        return a3;
    }
    if (v2 == 0) {
        *(uint32_u *)_errno(v2, a2, v1) /* likely */ = 22;
    } else {
        if (v1 >= a4) {
            return memcpy(v2, a3, a4, a4) /* likely */;
        }
        memset(v2, 0, v1) /* likely */;
        *(uint32_u *)_errno() /* likely */ = 34;
    }
    return _invalid_parameter_noinfo() /* likely */;
}
