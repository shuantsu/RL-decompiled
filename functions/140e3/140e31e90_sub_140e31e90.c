/* sub_140e31e90 @ 0x140e31e90
 * 229 bytes, 15 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140e31e90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e31e90_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140e31e90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e31e90_0) == 180, "");

struct s_140e31e90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e31e90_32) == 116, "");

// 0x140e31e90 sub_140e31e90 (229 bytes)
// likely: that there is no result (heuristic)
void sub_140e31e90(struct s_140e31e90_0 *a1, void *a2, uint64_t a3)
{
    int32_t v1, v4, v7, v9, v11, v13;
    void *v2, *v3, *v6, *v10;
    int64_t v5, v12;
    struct s_140e31e90_32 *v8;

    v1 = a1->f0xa0_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x98_64;
        v3 = v2;
        v4 = 0;
        v5 = 0;
        do {
            if (*(uint64_u *)v3 == (uint64_t)a2) {
                *(uint64_u *)(v2 + ((int64_t)v4 << 5) + 24) = a3;
                return;
            }
            v5 = v5 + 1;
            v3 = v3 + 32;
            v4 = v4 + 1;
        } while (v5 < v1);
    }
    if ((int32_t)a1->f0xb0_32 < 1) {
        return;
    }
    v6 = (void *)a1->f0xa8_64;
    v7 = 0;
    do {
        v8 = *(ptr_u *)v6;
        v9 = v8->f0x70_32;
        if (v9 < 1) goto continue_b10;
        v10 = (void *)v8->f0x68_64;
        v11 = 0;
        v12 = 0;
        do {
            if (*(uint64_u *)v10 == (uint64_t)a2) {
                *(uint64_u *)(((int64_t)v11 << 5) + v8->f0x68_64 + 24) = a3;
                return;
            }
            v12 = v12 + 1;
            v10 = v10 + 32;
            v11 = v11 + 1;
        } while (v12 < v9);
    continue_b10:
        v13 = v7 + 1;
        v6 = v6 + 8;
        v7 = v13;
    } while (v7 < (int32_t)a1->f0xb0_32);
    return;
}
