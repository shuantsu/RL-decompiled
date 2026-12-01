/* sub_14175cd30 @ 0x14175cd30
 * 39 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14175cd4d sub_14175cc10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14175cd30(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14175cc10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14175cd30_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175cd30_1) == 12, "");

struct s_14175cc10_0; /* likely: accessed elsewhere (types.h) */

// 0x14175cd30 sub_14175cd30 (39 bytes)
// likely: that there is no result (heuristic)
void sub_14175cd30(struct s_14175cc10_0 *a1, struct s_14175cd30_1 *a2)
{
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    local_18 = a2->f0x8_32;
    local_14 = a2->f0x4_32;
    local_10 = a2->f0x0_32;
    sub_14175cc10(a1, &local_18);
    return;
}
