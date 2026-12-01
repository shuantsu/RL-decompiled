/* sub_1417347b0 @ 0x1417347b0
 * 117 bytes, 4 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417347d0 sub_141731af0
 *   0x14173480e (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423ab850 g_1423ab850 read 8
 * interface:
 *   signature: void sub_1417347b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417347b0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417347b0_3) == 24, "");

// 0x1417347b0 sub_1417347b0 (117 bytes)
// likely: that there is no result (heuristic)
void sub_1417347b0(uint64_t a1, uint64_t a2, uint64_t a3, struct s_1417347b0_3 *a4)
{
    uint64_t v1, v2;
    uint128_t local_28;
    uint64_t local_18;

    sub_141731af0();
    v1 = *(uint64_u *)&g_1423ab850;
    if (v1 != 0 && v1 != (uint64_t)sub_1417347b0) {
        v2 = a4->f0x10_64;
        local_28 = *(uint128_u *)a4;
        local_18 = v2;
        ((fn_t)v1)(a1, a2, a3, &local_28) /* likely */;
    }
    return;
}
