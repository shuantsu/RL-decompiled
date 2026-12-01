/* sub_14157e080 @ 0x14157e080
 * 97 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157e097 sub_14157ed10
 *   0x14157e0b5 sub_141650600
 *   0x14157e0bc sub_141650390
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14157e080(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14157e080_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157e080_1) == 4, "");

struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14157e080 sub_14157e080 (97 bytes)
// likely: that there is no result (heuristic)
void sub_14157e080(uint64_t a1, struct s_14157e080_1 *a2, uint32_t a3, struct s_1416257e0_0 *a4)
{
    uint128_t v1;
    uint32_t v2;
    uint8_t local_28[16];

    sub_14157ed10(a3, a4, 0.0, /*out xmm0*/ &v1);
    v2 = a2->f0x0_32;
    if ((uint8_t)(v2 & 0x1f) >= 10) {
        if (((uint8_t)(v2 >> 9) & 1) == 0) {
            sub_141650390(a2);
        } else {
            sub_141650600(a2);
        }
    }
    a2->f0x0_32 = a2->f0x0_32 & 0xffffffe4;
    a2->f0x0_32 = a2->f0x0_32 | 4;
    *(uint64_u *)local_28 = v1;
    *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)local_28;
    return;
}
