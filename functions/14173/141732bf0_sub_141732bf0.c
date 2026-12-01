/* sub_141732bf0 @ 0x141732bf0
 * 99 bytes, 4 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141732c07 sub_141731af0
 *   0x141732c41 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a9ad8 g_1423a9ad8 read 8
 * interface:
 *   signature: void sub_141732bf0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141732bf0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141732bf0_2) == 24, "");

// 0x141732bf0 sub_141732bf0 (99 bytes)
// likely: that there is no result (heuristic)
void sub_141732bf0(uint64_t a1, uint32_t a2, struct s_141732bf0_2 *a3)
{
    uint64_t v1, v2;
    uint128_t local_28;
    uint64_t local_18;

    sub_141731af0();
    v1 = *(uint64_u *)&g_1423a9ad8;
    if (v1 != 0 && v1 != (uint64_t)sub_141732bf0) {
        v2 = a3->f0x10_64;
        local_28 = *(uint128_u *)a3;
        local_18 = v2;
        ((fn_t)v1)(a1, a2, &local_28) /* likely */;
    }
    return;
}
