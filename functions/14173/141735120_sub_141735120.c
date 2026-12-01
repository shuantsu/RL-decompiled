/* sub_141735120 @ 0x141735120
 * 85 bytes, 4 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141735130 sub_141731af0
 *   0x141735168 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423ab908 g_1423ab908 read 8
 * interface:
 *   signature: void sub_141735120(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141735120_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141735120_1) == 24, "");

// 0x141735120 sub_141735120 (85 bytes)
// likely: that there is no result (heuristic)
void sub_141735120(uint64_t a1, struct s_141735120_1 *a2)
{
    uint64_t v1, v2;
    uint128_t local_28;
    uint64_t local_18;

    sub_141731af0();
    v1 = *(uint64_u *)&g_1423ab908;
    if (v1 != 0 && v1 != (uint64_t)sub_141735120) {
        v2 = a2->f0x10_64;
        local_28 = *(uint128_u *)a2;
        local_18 = v2;
        ((fn_t)v1)(a1, &local_28) /* likely */;
    }
    return;
}
