/* sub_140ea7610 @ 0x140ea7610
 * 122 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea7644 sub_140ea7690
 *   0x140ea766c sub_140e9e2b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ea7610(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e9f960_1 (likely: the first parameter of 5 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_140ea7610_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea7610_1) == 56, "");

struct s_140ea7610_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea7610_0) == 40, "");

// 0x140ea7610 sub_140ea7610 (122 bytes)
// likely: the result (heuristic)
struct s_140ea7610_0 *sub_140ea7610(struct s_140ea7610_0 *a1, struct s_140ea7610_1 *a2)
{
    void *v1, *v2, *v3;
    uint64_t v4;

    v1 = (void *)a2 + 8;
    v2 = (void *)a1 + 8;
    a1->f0x0_64 = a2->f0x0_64;
    if (v2 != v1) {
        sub_140ea7690(v2, v1);
        a1->f0x20_64 = a2->f0x20_64;
    }
    v3 = (void *)a1 + 40;
    if ((void *)v3 != &a2->f0x28_64) {
        v4 = a2->f0x28_64;
        sub_140e9e2b0(v3, v4, (int64_t)(a2->f0x30_64 - v4) >> 4);
    }
    return a1;
}
