/* sub_1411f0110 @ 0x1411f0110
 * 100 bytes, 12 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f0115 __chkstk
 *   0x1411f0125 ordinal_111 (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411f0110(i32 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411f0110 sub_1411f0110 (100 bytes)
// likely: the result (heuristic)
int32_t sub_1411f0110(uint64_t a1)
{
    int32_t v1;
    bool v2;
    uint32_t v3;

    __chkstk();
    if ((uint32_t)(a1 + 1) > 1) {
        return 0;
    }
    v1 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4bdf0)() /* likely */;
    if (v1 > 126) {
        if (v1 == 134 || v1 == 140) {
            return 1;
        }
        v2 = v1 == 10035;
    } else {
        v3 = v1 - 103;
        if ((v3 <= 23 && ((uint32_t)0x800201 >> (v3 & 0x1f)) & 1) || v1 == 4) {
            return 1;
        }
        v2 = v1 == 11;
    }
    if (v2) {
        return 1;
    }
    return 0;
}
