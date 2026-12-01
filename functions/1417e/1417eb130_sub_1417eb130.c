/* sub_1417eb130 @ 0x1417eb130
 * 119 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417eb158 sub_1417eb1b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417eb130(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417eb130_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1417eb130_32 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eb130_0) == 24, "");

struct s_1417eb130_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eb130_1) == 64, "");

struct s_1417eb130_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eb130_32) == 64, "");

// 0x1417eb130 sub_1417eb130 (119 bytes)
// likely: that there is no result (heuristic)
void sub_1417eb130(struct s_1417eb130_0 *a1, struct s_1417eb130_1 *a2)
{
    uint64_t v1;
    struct s_1417eb130_32 *v2;

    v1 = a1->f0x8_64;
    if (a1->f0x10_64 <= v1) {
        sub_1417eb1b0(a1, (uint32_t)(((int64_t)(v1 - a1->f0x0_64) >> 6 << 1) + 2));
    }
    v2 = (struct s_1417eb130_32 *)a1->f0x8_64;
    v2->f0x0_64 = a2->f0x0_64;
    v2->f0x8_64 = a2->f0x8_64;
    *(uint128_u *)((void *)v2 + 16) = *(uint128_u *)((void *)a2 + 16);
    *(uint128_u *)((void *)v2 + 32) = *(uint128_u *)((void *)a2 + 32);
    v2->f0x30_32 = a2->f0x30_32;
    v2->f0x34_32 = a2->f0x34_32;
    v2->f0x38_32 = a2->f0x38_32;
    v2->f0x3c_32 = a2->f0x3c_32;
    a1->f0x8_64 = a1->f0x8_64 + 64;
    return;
}
