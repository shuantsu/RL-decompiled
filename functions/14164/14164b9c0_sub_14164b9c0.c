/* sub_14164b9c0 @ 0x14164b9c0
 * 61 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164b9ee sub_141618590
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14164b9c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14157e3b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14164b9c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164b9c0_0) == 40, "");

// 0x14164b9c0 sub_14164b9c0 (61 bytes)
// likely: that there is no result (heuristic)
void sub_14164b9c0(struct s_14164b9c0_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        v2 = v1 - 1;
        sub_141618590((uint64_t)((uint32_t)v2 & 0x3f) * 136 + *(uint64_u *)(a1->f0x20_64 + (v2 >> 6 << 3)));
        a1->f0x8_64 = a1->f0x8_64 - 1;
    }
    return;
}
