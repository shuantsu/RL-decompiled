/* sub_14134d3d0 @ 0x14134d3d0
 * 37 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134d3d5 __chkstk
 *   0x14134d3e1 sub_1412dc950
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14134d3d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14134d3d0 sub_14134d3d0 (37 bytes)
// likely: the result (heuristic)
int8_t sub_14134d3d0(void *a1, uint64_t a2, uint64_t a3)
{
    bool v1;

    __chkstk();
    v1 = sub_1412dc950(a1 + 80, a2, a3) != 0;
    return v1;
}
