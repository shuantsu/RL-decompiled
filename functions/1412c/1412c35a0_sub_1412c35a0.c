/* sub_1412c35a0 @ 0x1412c35a0
 * 42 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c35a7 __chkstk
 *   0x1412c35b2 sub_1412149f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1412c35a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412c35a0 sub_1412c35a0 (42 bytes)
// likely: the result (heuristic)
int8_t sub_1412c35a0(void *a1)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_1412149f0();
    *(uint64_u *)a1 = v1;
    return v1 != 0;
}
