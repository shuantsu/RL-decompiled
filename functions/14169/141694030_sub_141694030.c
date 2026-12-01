/* sub_141694030 @ 0x141694030
 * 212 bytes, 8 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141694030(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141694030_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[488];
    uint64_t f0x260_64; /* struct s_141694030_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141694030_0) == 616, "");

struct s_141694030_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141694030_1) == 24, "");

struct s_141694030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141694030_32) == 56, "");

// 0x141694030 sub_141694030 (212 bytes)
// likely: that there is no result (heuristic)
void sub_141694030(struct s_141694030_0 *a1, struct s_141694030_1 *a2, uint32_t a3, void *a4, uint32_t a5)
{
    int32_t v1, v5, v14;
    uint32_t v2, v4;
    void *v3, *v11, *v13;
    uint64_t v6, v7, v8, v9, v10, v12;

    v1 = a5 - 1;
    v2 = a1->f0x74_32;
    v3 = *(ptr_u *)(a1->f0x260_64 + 48);
    if (v1 < 0) {
        return;
    }
    v4 = a3;
    v5 = v1;
    do {
        v6 = *(uint64_u *)a4;
        v7 = (uint64_t)v4 << 3;
        v8 = *(uint64_u *)(v7 + a2->f0x10_64);
        v9 = *(uint64_u *)(v7 + a2->f0x0_64);
        v10 = *(uint64_u *)(v7 + a2->f0x8_64);
        if (v2 == 0) goto continue_b5;
        v11 = (void *)v10;
        v12 = v2;
        do {
            v13 = v11 + 1;
            *(uint8_t *)(v13 + (v6 - v10) - 1) = (uint8_t)((*(uint32_u *)(v3 + ((uint64_t)*(uint8_t *)(v11 + (v8 - v10)) << 2) + 2048) + *(uint32_u *)(v3 + ((uint64_t)*(uint8_t *)(v11 + (v9 - v10)) << 2)) + *(uint32_u *)(v3 + ((uint64_t)*(uint8_t *)v11 << 2) + 1024)) >> 16);
            v11 = v13;
            v12 = v12 - 1;
        } while (v12 != 0);
    continue_b5:
        v14 = v5 - 1;
        a4 = a4 + 8;
        v4 = v4 + 1;
        v5 = v14;
    } while (v5 > -1);
    return;
}
