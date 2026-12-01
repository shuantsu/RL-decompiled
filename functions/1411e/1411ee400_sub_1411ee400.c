/* sub_1411ee400 @ 0x1411ee400
 * 48 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ee405 __chkstk
 *   0x1411ee41c strerror_s (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1411ee400(i32 a0@rcx (likely), i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411ee400 sub_1411ee400 (48 bytes)
// likely: the result; parameter a1, a2, a3 (heuristic)
int8_t sub_1411ee400(uint32_t a1, uint64_t a2, uint64_t a3)
{
    bool v1;

    __chkstk();
    v1 = (uint32_t)strerror_s(a2, a3, a1) /* likely */ == 0;
    return v1;
}
