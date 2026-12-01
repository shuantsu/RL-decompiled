/* sub_141985f70 @ 0x141985f70
 * 244 bytes, 6 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141985f70(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141985600_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141985f70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint16_t f0x6_16;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141985f70_1) == 10, "");

struct s_141985f70_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141985f70_3) == 16, "");

struct s_141985f70_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141985f70_2) == 54, "");

struct s_141985f70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141985f70_32) == 16, "");

// 0x141985f70 sub_141985f70 (244 bytes)
// likely: that there is no result (heuristic)
void sub_141985f70(uint64_t a1, struct s_141985f70_1 *a2, struct s_141985f70_2 *a3, struct s_141985f70_3 *a4, uint64_t a5)
{
    struct s_141985f70_32 *v1;
    uint16_t v2, v11;
    uint32_t v3, v4, v5, v7, v8;
    void *v6, *v10, *v13;
    uint64_t v9, v12;

    v1 = (struct s_141985f70_32 *)a5;
    v2 = a2->f0x6_16;
    v3 = (uint32_t)(v2 / 0xffff) * 0xffff;
    v4 = v2 == v3 ? 0xffff : v2 - v3;
    a3->f0x0_64 = 0;
    a3->f0x8_64 = 0;
    a3->f0x10_64 = 0;
    a3->f0x18_64 = 0;
    a3->f0x20_64 = 0;
    a3->f0x28_64 = 0;
    a3->f0x30_32 = 0;
    a3->f0x34_16 = 0;
    v5 = a2->f0x6_16;
    v6 = (void *)(((uint64_t)a2->f0x8_16 << 6) + v1->f0x8_64);
    v7 = 0;
    v8 = v4;
    while (v4 <= v5) {
        if (v7 >= v8) goto continue_b4;
        v9 = v8 - v7;
        for (;;) {
            v10 = (void *)a3 + ((uint64_t)*(uint16_u *)(v6 + 54) << 1);
            v11 = *(uint16_u *)v10;
            *(uint16_u *)v10 = v11 + 1;
            v12 = ((uint64_t)(uint16_t)(*(uint16_u *)(v10 + 54) + v11) << 6) + a4->f0x8_64;
            *(uint128_u *)v12 = *(uint128_u *)v6;
            *(uint128_u *)(v12 + 16) = *(uint128_u *)(v6 + 16);
            *(uint128_u *)(v12 + 32) = *(uint128_u *)(v6 + 32);
            v13 = v6 + 64;
            *(uint128_u *)(v12 + 48) = *(uint128_u *)(v6 + 48);
            if (v9 != 1) {
                v6 = v13;
                v9 = v9 - 1;
            } else {
                v6 = v13;
                break;
            }
        }
    continue_b4:
        v4 = v8 + 0xffff;
        v5 = a2->f0x6_16;
        v7 = v8;
        v8 = v4;
    }
    return;
}
