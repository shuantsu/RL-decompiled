/* sub_140b627d0 @ 0x140b627d0
 * 195 bytes, 13 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140b627d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b627d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b627d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b627d0_0) == 140, "");

// 0x140b627d0 sub_140b627d0 (195 bytes)
// likely: the result (heuristic)
int32_t sub_140b627d0(struct s_140b627d0_0 *a1, uint64_t a2, void *a3)
{
    int32_t v1, v4, v6, v11;
    void *v2, *v3, *v9, *v10;
    int64_t v5, v12;
    uint32_t v7, v8;

    v1 = a1->f0x88_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)a1->f0x80_64;
    v3 = v2 + 4;
    v4 = 0;
    v5 = 0;
    while (*(uint64_u *)v3 != a2) {
        v5 = v5 + 1;
        if (v5 >= v1) {
            return 0;
        }
        v3 = v3 + 48;
        v4 = v4 + 1;
    }
    v6 = a1->f0x68_32;
    v7 = *(uint32_u *)(v2 + (int64_t)v4 * 48);
    if (v6 < 1) {
        v8 = 0;
        return v8;
    }
    v9 = (void *)a1->f0x60_64;
    v10 = v9;
    v11 = 0;
    v12 = 0;
    while (*(uint32_u *)v10 != v7) {
        v12 = v12 + 1;
        if (v12 >= v6) {
            return 0;
        }
        v10 = v10 + 12;
        v11 = v11 + 1;
    }
    *(uint32_u *)a3 = *(uint32_u *)(v9 + (int64_t)v11 * 12 + 4);
    v8 = 1;
    return v8;
}
