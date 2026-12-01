/* sub_140152690 @ 0x140152690
 * 137 bytes, 1 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1401526af (indirect)
 *   0x1401526be sub_1400857c0
 *   0x140152707 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140152690(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i32 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140152690 sub_140152690 (137 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_140152690(void *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2;
    uint128_t local_68;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    v1 = a4;
    v2 = (uint32_t)VCALL(a1, 4)(a1, v1) /* likely */;
    sub_1400857c0(&local_68, 0);
    local_68 = u128(0x141ffee60, 0x141ffef10);
    local_50 = a2;
    local_48 = v2;
    local_40 = 0;
    VCALL(a1, 5)(a1, &local_68, a3, v1) /* likely */;
    return;
}
