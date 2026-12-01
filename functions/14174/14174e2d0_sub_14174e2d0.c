/* sub_14174e2d0 @ 0x14174e2d0
 * 373 bytes, 5 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14174e38f sub_14174f150
 *   0x14174e406 sub_14174f150
 * tail calls:
 *   sub_14174ecc0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14174e2d0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14174aa10_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_14174e2d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint64_t f0x1e8_64; /* pointer */
    uint8_t _pad_0x1f0[64];
    uint64_t f0x230_64;
    uint64_t f0x238_64; /* struct s_14174e2d0_32 * */
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174e2d0_0) == 584, "");

struct s_14174e2d0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174e2d0_2) == 8, "");

struct s_14174e2d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174e2d0_32) == 12, "");

// 0x14174e2d0 sub_14174e2d0 (373 bytes)
// likely: that there is no result (heuristic)
void sub_14174e2d0(struct s_14174e2d0_0 *a1, int32_t a2, struct s_14174e2d0_2 *a3)
{
    void *v1, *v2;
    int64_t v3;
    uint64_t v4, v6, v9, v11;
    uint32_t v5, v7, v10, v12;
    struct s_14174e2d0_32 *v8, *v13;
    uint8_t local_28[8];

    *(uint32_u *)local_28 = a2;
    v1 = (void *)a1 + (int64_t)a2 * 24;
    v2 = v1 + 8;
    v3 = a1->f0x238_64 - a1->f0x230_64;
    v4 = ((uint64_t)a3->f0x0_32 << 4) + a1->f0x1e8_64 + 12;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)&local_28[4] = (int64_t)(*(uint64_u *)(v1 + 16) - *(uint64_u *)v2) / 20;
    *(uint32_u *)v4 = v3 / 12;
    v6 = a1->f0x238_64;
    if (a1->f0x240_64 <= v6) {
        v7 = (((int64_t)(v6 - a1->f0x230_64) / 12) << 1) + 2;
        sub_14174f150((void *)a1 + 560, v7);
    }
    v8 = (struct s_14174e2d0_32 *)a1->f0x238_64;
    v8->f0x0_64 = *(uint64_u *)local_28;
    v8->f0x8_32 = v5;
    a1->f0x238_64 = a1->f0x238_64 + 12;
    v9 = ((uint64_t)a3->f0x4_32 << 4) + a1->f0x1e8_64 + 12;
    v10 = *(uint32_u *)v9;
    *(uint32_u *)v9 = (int64_t)(a1->f0x238_64 - a1->f0x230_64) / 12;
    v11 = a1->f0x238_64;
    if (a1->f0x240_64 <= v11) {
        v12 = (((int64_t)(v11 - a1->f0x230_64) / 12) << 1) + 2;
        sub_14174f150((void *)a1 + 560, v12);
    }
    v13 = (struct s_14174e2d0_32 *)a1->f0x238_64;
    v13->f0x0_64 = *(uint64_u *)local_28;
    v13->f0x8_32 = v10;
    a1->f0x238_64 = a1->f0x238_64 + 12;
    sub_14174ecc0(v2, a3); return;
}
