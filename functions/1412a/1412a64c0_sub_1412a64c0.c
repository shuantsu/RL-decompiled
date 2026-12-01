/* sub_1412a64c0 @ 0x1412a64c0
 * 159 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a64d0 __chkstk
 *   0x1412a64f4 strncmp (import)
 *   0x1412a651c sub_1412a59e0
 *   0x1412a652d sub_14121fdb0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fba7ec "DIR"
 * interface:
 *   signature: i32@rax sub_1412a64c0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412a64c0 sub_1412a64c0 (159 bytes)
// likely: the result (heuristic)
int32_t sub_1412a64c0(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    if (a2 == 3) {
        if ((uint32_t)strncmp(a1, "DIR", a2) /* likely */ == 0) {
            *(uint32_u *)a3 = *(uint32_u *)a3 | 0x2906;
            return a2 - 2;
        }
    }
    v1 = sub_1412a59e0(a1, a2);
    if ((uint32_t)v1 != 0 && !((v1 >> 16) & 1)) {
        v2 = (uint32_t)sub_14121fdb0((uint32_t)v1);
        if (v2 != 0) {
            *(uint32_u *)a3 = *(uint32_u *)a3 | v2;
            return 1;
        }
    }
    return 0;
}
