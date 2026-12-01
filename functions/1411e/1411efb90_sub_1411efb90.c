/* sub_1411efb90 @ 0x1411efb90
 * source (likely, from 1 reporter call): crypto\comp\comp_lib.c:56
 * 63 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411efb9b __chkstk
 *   0x1411efbb2 (indirect)
 *   0x1411efbc4 sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f661e0 "crypto\\comp\\comp_lib.c"
 * interface:
 *   signature: void sub_1411efb90(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411efb90 sub_1411efb90 (63 bytes)
// likely: that there is no result (heuristic)
void sub_1411efb90(void *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        __chkstk();
        v1 = *(uint64_u *)(*(uint64_u *)a1 + 24);
        if (v1 != 0) {
            ((fn_t)v1)(a1) /* likely */;
        }
        sub_1411e1720();
    }
    return;
}
