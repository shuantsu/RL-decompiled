/* sub_1403e6b30 @ 0x1403e6b30
 * 487 bytes, 4 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1403e6b30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e6b30_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1403e6b30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e6b30_0) == 128, "");

struct s_1403e6b30_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint8_t _pad_0x80[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[119];
            uint64_t f0x77_64;
            uint64_t f0x7f_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e6b30_2) == 135, "");

// 0x1403e6b30 sub_1403e6b30 (487 bytes)
// likely: the result (heuristic)
uint64_t sub_1403e6b30(struct s_1403e6b30_0 *a1, uint64_t a2, struct s_1403e6b30_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22,
        v23, v24, v25, v27, v28, v29, v30, v31, v32;
    uint32_t v4, v26;
    void *v20;

    v1 = a5;
    v2 = (a3->f0x8_64 - v1) ^ a1->f0x8_64;
    v3 = (a3->f0x0_64 + v1) ^ a1->f0x0_64;
    v4 = (uint32_t)a2 >> 4;
    v5 = (a3->f0x18_64 - v1) ^ a1->f0x18_64;
    v6 = (a3->f0x10_64 + v1) ^ a1->f0x10_64;
    v7 = (a3->f0x20_64 + v1) ^ a1->f0x20_64;
    v8 = (a3->f0x28_64 - v1) ^ a1->f0x28_64;
    v9 = (a3->f0x30_64 + v1) ^ a1->f0x30_64;
    v10 = (a3->f0x38_64 - v1) ^ a1->f0x38_64;
    v11 = (a3->f0x40_64 + v1) ^ a1->f0x40_64;
    v12 = (a3->f0x48_64 - v1) ^ a1->f0x48_64;
    v13 = (a3->f0x60_64 + v1) ^ a1->f0x60_64;
    v14 = (a3->f0x58_64 - v1) ^ a1->f0x58_64;
    v15 = (a3->f0x50_64 + v1) ^ a1->f0x50_64;
    v16 = (a3->f0x68_64 - v1) ^ a1->f0x68_64;
    v17 = (a3->f0x70_64 + v1) ^ a1->f0x70_64;
    v18 = (a3->f0x78_64 - v1) ^ a1->f0x78_64;
    v19 = ((v2 * v3) ^ mulhi_u64(v2, v3)) + a2 * 0x9e3779b185ebca87 + ((v5 * v6) ^ mulhi_u64(v5, v6)) + ((v8 * v7) ^ mulhi_u64(v8, v7)) + ((v10 * v9) ^ mulhi_u64(v10, v9)) + ((v12 * v11) ^ mulhi_u64(v12, v11)) + ((v14 * v15) ^ mulhi_u64(v14, v15)) + ((v16 * v13) ^ mulhi_u64(v16, v13)) + ((v18 * v17) ^ mulhi_u64(v18, v17));
    v20 = (void *)a1 + a2;
    v21 = (a3->f0x77_64 + v1) ^ *(uint64_u *)(v20 - 16);
    v22 = (a3->f0x7f_64 - v1) ^ *(uint64_u *)(v20 - 8);
    v23 = (v22 * v21) ^ mulhi_u64(v22, v21);
    v24 = ((v19 >> 37) ^ v19) * 0x165667919e3779f9;
    if (v4 >= 9) {
        v25 = 8;
        do {
            v26 = (uint32_t)v25 + 1;
            v27 = ((uint32_t)(v25 - 8) << 4) + (uint64_t)a3;
            v28 = ((uint32_t)v25 << 4) + (uint64_t)a1;
            v29 = (*(uint64_u *)(v27 + 11) - v1) ^ *(uint64_u *)(v28 + 8);
            v30 = (*(uint64_u *)(v27 + 3) + v1) ^ *(uint64_u *)v28;
            v23 = v23 + ((v29 * v30) ^ mulhi_u64(v29, v30));
            v25 = v26;
        } while (v26 < v4);
    }
    v31 = v23 + ((v24 >> 32) ^ v24);
    v32 = ((v31 >> 37) ^ v31) * 0x165667919e3779f9;
    return (v32 >> 32) ^ v32;
}
