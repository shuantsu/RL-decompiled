/* sub_1412260d0 @ 0x1412260d0
 * source (likely, from 1 reporter call): crypto\ec\ec_lib.c:752
 * 63 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412260db __chkstk
 *   0x1412260f2 (indirect)
 *   0x141226104 sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84fa0 "crypto\\ec\\ec_lib.c"
 * interface:
 *   signature: void sub_1412260d0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412260d0 sub_1412260d0 (63 bytes)
// likely: that there is no result (heuristic)
void sub_1412260d0(void *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        __chkstk();
        v1 = *(uint64_u *)(*(uint64_u *)a1 + 88);
        if (v1 != 0) {
            ((fn_t)v1)(a1) /* likely */;
        }
        sub_1411e1720();
    }
    return;
}
