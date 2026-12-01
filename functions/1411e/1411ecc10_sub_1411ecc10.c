/* sub_1411ecc10 @ 0x1411ecc10
 * 104 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ecc1b __chkstk
 *   0x1411ecc63 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411ecc10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411ecc10 sub_1411ecc10 (104 bytes)
// likely: the result (heuristic)
int32_t sub_1411ecc10(void *a1, fn_t a2)
{
    uint32_t v1;
    bool v2;

    __chkstk();
    if (*(uint32_u *)a1 == 2) {
        return 1;
    }
    for (;;) {
        v1 = *(uint32_u *)a1;
        v2 = v1 == 0;
        *(uint32_u *)a1 = v2 ? 1 : v1;
        if (-v1 == 0) break;
        if ((uint32_t)(v2 ? 0 : (uint64_t)v1) != 1) {
            return *(uint32_u *)a1 == 2;
        }
    }
    a2() /* likely */;
    *(uint32_u *)a1 = 2;
    return 1;
}
