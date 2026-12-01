/* sub_140b62960 @ 0x140b62960
 * 298 bytes, 20 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * structure: 11 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140b62960(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b62960_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b62960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b62960_0) == 140, "");

struct s_140b62960_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b62960_32) == 12, "");

// 0x140b62960 sub_140b62960 (298 bytes)
// likely: the result (heuristic)
void *sub_140b62960(struct s_140b62960_0 *a1, void *a2, uint64_t a3)
{
    int32_t v1, v4, v6, v10, v14, v15, v17, v19;
    void *v2, *v3, *v8, *v9, *v16;
    int64_t v5, v11, v18;
    uint32_t v7, v12;
    struct s_140b62960_32 *v13;

    v1 = a1->f0x88_32;
    if (v1 < 1) {
        *(uint64_u *)a2 = 0;
        return a2;
    }
    v2 = (void *)a1->f0x80_64;
    v3 = v2 + 4;
    v4 = 0;
    v5 = 0;
    while (*(uint64_u *)v3 != a3) {
        v5 = v5 + 1;
        if (v5 >= v1) {
            *(uint64_u *)a2 = 0;
            return a2;
        }
        v3 = v3 + 48;
        v4 = v4 + 1;
    }
    v6 = a1->f0x68_32;
    v7 = *(uint32_u *)(v2 + (int64_t)v4 * 48);
    if (v6 < 1) {
        *(uint64_u *)a2 = 0;
        return a2;
    }
    v8 = (void *)a1->f0x60_64;
    v9 = v8;
    v10 = 0;
    v11 = 0;
    while (*(uint32_u *)v9 != v7) {
        v11 = v11 + 1;
        if (v11 >= v6) {
            *(uint64_u *)a2 = 0;
            return a2;
        }
        v9 = v9 + 12;
        v10 = v10 + 1;
    }
    v12 = *(uint32_u *)(v8 + (int64_t)v10 * 12 + 4);
    v13 = v2 + 32;
    v14 = 0;
    do {
        if (*(uint32_u *)((void *)v13 - 32) != v7) goto continue_140b62a53;
        v15 = v13->f0x8_32;
        if (v15 < 1) goto continue_140b62a53;
        v16 = (void *)v13->f0x0_64;
        v17 = 0;
        v18 = 0;
        do {
            if (*(uint32_u *)v16 == v12) {
                *(uint64_u *)a2 = *(uint64_u *)(*(uint64_u *)(v2 + (int64_t)v14 * 48 + 32) + ((int64_t)v17 << 4) + 4);
                return a2;
            }
            v18 = v18 + 1;
            v16 = v16 + 16;
            v17 = v17 + 1;
        } while (v18 < v15);
    continue_140b62a53:
        v19 = v14 + 1;
        v13 = (void *)v13 + 48;
        v14 = v19;
    } while (v14 < (int32_t)a1->f0x88_32);
    *(uint64_u *)a2 = 0;
    return a2;
}
