/* sub_14144ea20 @ 0x14144ea20
 * 95 bytes, 8 blocks, 29 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14144ea20(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14144ea20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14144ea20_32 * */
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* struct s_14144ea20_33 * */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144ea20_0) == 72, "");

struct s_14144ea20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144ea20_32) == 16, "");

struct s_14144ea20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144ea20_33) == 16, "");

// 0x14144ea20 sub_14144ea20 (95 bytes)
// likely: that there is no result (heuristic)
void sub_14144ea20(struct s_14144ea20_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_14144ea20_32 *v2;
    int64_t v6;

    v1 = a1->f0x30_64;
    if ((int64_t)v1 < 0) {
        a1->f0x40_64 = *(uint64_u *)(a1->f0x38_64 + 8);
        return;
    }
    v2 = (struct s_14144ea20_32 *)a1->f0x28_64;
    if (v1 >= v2->f0x8_64) {
        a1->f0x40_64 = *(uint64_u *)(a1->f0x38_64 + 8);
        return;
    }
    v3 = a1->f0x40_64;
    v4 = v2->f0x0_64 + v1 * 24;
    v5 = *(uint64_u *)v4;
    if (v3 < v5) {
        a1->f0x40_64 = v5;
        return;
    }
    a1->f0x40_64 = *(uint64_u *)(v4 + 8) + v3;
    v6 = a1->f0x30_64;
    if (v6 >= *(int64_u *)(a1->f0x28_64 + 8)) {
        return;
    }
    a1->f0x30_64 = v6 + 1;
    return;
}
