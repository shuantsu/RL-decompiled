/* sub_141021bf0 @ 0x141021bf0
 * 110 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141021bf9 sub_14101ecc0
 *   0x141021c48 memmove (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141021bf0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14101ecc0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141021bf0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141021bf0_0) == 12, "");

// 0x141021bf0 sub_141021bf0 (110 bytes)
// likely: the result (heuristic)
uint64_t sub_141021bf0(struct s_141021bf0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = sub_14101ecc0(a1, a2);
    if (v1 == 0) {
        return v1;
    }
    v2 = a1->f0x0_64 + (uint64_t)(a1->f0x8_32 - 1) * 24;
    if (v1 < v2) {
        v1 = memmove(v1, v1 + 24, (uint32_t)((int64_t)(v2 - v1) / 24 * 3) << 3) /* likely */;
    }
    a1->f0x8_32 = a1->f0x8_32 - 1;
    return (v1 & 0xffffffffffffff00) | 1;
}
