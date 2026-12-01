/* sub_1411e1820 @ 0x1411e1820
 * 116 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e1835 __chkstk
 *   0x1411e184b sub_14000b700
 *   0x1411e187e free (import)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14239d0d8 g_14239d0d8 read 8
 * interface:
 *   signature: void sub_1411e1820(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i32 a3@r9 (likely))  [parameters likely, at least these (an indirect call or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411e1820 sub_1411e1820 (116 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_1411e1820(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    if (a2 != 0) {
        sub_14000b700(a1, a2);
    }
    v1 = *(uint64_u *)&g_14239d0d8;
    if (v1 != (uint64_t)sub_1411e1720) {
        ((fn_t)v1)(a1, a3, (uint32_t)a4, a4) /* likely */; return;
    }
    free() /* likely */;
    return;
}
