/* sub_141392250 @ 0x141392250
 * 121 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139229d sub_1413922d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141392250(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141385ce0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141392250_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141392250_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141392250_0) == 32, "");

struct s_141392250_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141392250_32) == 24, "");

// 0x141392250 sub_141392250 (121 bytes)
// likely: the result (heuristic)
uint64_t sub_141392250(struct s_141392250_0 *a1, int64_t a2)
{
    struct s_141392250_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_141392250_32 *)a1->f0x18_64;
    v2 = v1->f0x10_64;
    if ((int64_t)(v1->f0x8_64 - v2) >= a2) {
        v1->f0x10_64 = v2 + a2;
        return *(uint64_u *)(a1->f0x18_64 + 16) - a2;
    }
    if (v2 != v1->f0x0_64) {
        return 0;
    }
    sub_1413922d0(a1, a2);
    v3 = a1->f0x18_64 + 16;
    *(uint64_u *)v3 = *(uint64_u *)v3 + a2;
    return *(uint64_u *)a1->f0x18_64;
}
