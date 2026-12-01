/* sub_14133c9d0 @ 0x14133c9d0
 * 66 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133c9db __chkstk
 *   0x14133c9f3 sub_1411f30a0
 *   0x14133ca01 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251bc18 g_14251bc18 read 8
 * interface:
 *   signature: void sub_14133c9d0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14133c9d0 sub_14133c9d0 (66 bytes)
// likely: that there is no result (heuristic)
void sub_14133c9d0(void *a1)
{
    uint64_t v1;

    __chkstk();
    if (*(uint64_u *)&g_14251bc18 != 0) {
        v1 = sub_1411f30a0(a1);
        ((fn_t)*(uint64_u *)&g_14251bc18)(v1) /* likely */;
    }
    return;
}
