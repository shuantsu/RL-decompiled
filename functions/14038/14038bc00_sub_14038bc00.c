/* sub_14038bc00 @ 0x14038bc00
 * 864 bytes, 3 blocks, 204 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14038bc00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14038bc00_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14038bc00_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038bc00_0) == 25, "");

struct s_14038bc00_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint64_t f0xc_64;
            uint32_t f0x14_32;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038bc00_1) == 28, "");

// 0x14038bc00 sub_14038bc00 (864 bytes)
// likely: the result (heuristic)
struct s_14038bc00_1 *sub_14038bc00(struct s_14038bc00_0 *a1, struct s_14038bc00_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v5, v6, v7, v38;
    uint128_t v4, v8, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    void *v9, *v15;
    uint8_t local_b0[4];

    if (a1->f0x18_8 != 0) {
        v1 = a1->f0x8_32;
        v2 = a1->f0x10_32;
        v3 = a1->f0xc_32;
        v4 = *(uint128_u *)(a3 + 16);
        v5 = a1->f0x4_32;
        v6 = a1->f0x14_32;
        v7 = a1->f0x0_32;
        v8 = ((uint128_t)v1 << 96) | (((uint128_t)v1 << 64) | (((uint64_t)v1 << 32) | v1));
        v9 = a3 + 32;
        v10 = v_fmul32x4(((uint128_t)v5 << 96) | (((uint128_t)v5 << 64) | (((uint64_t)v5 << 32) | v5)), v4);
        v11 = *(uint128_u *)a3;
        v12 = v_fmul32x4(((uint128_t)v7 << 96) | (((uint128_t)v7 << 64) | (((uint64_t)v7 << 32) | v7)), v11);
        v13 = v_fadd32x4(v10, v12);
        v14 = ((uint128_t)v6 << 96) | (((uint128_t)v6 << 64) | (((uint64_t)v6 << 32) | v6));
        v15 = a3 + 48;
        v16 = v_fadd32x4(v_fadd32x4(v13, v_fmul32x4(v8, *(uint128_u *)v9)), *(uint128_u *)v15);
        v17 = v_fmul32x4(((uint128_t)v2 << 96) | (((uint128_t)v2 << 64) | (((uint64_t)v2 << 32) | v2)), v4);
        v18 = *(uint128_u *)v9;
        v19 = v_fadd32x4(v_fadd32x4(v13, v_fmul32x4(v14, *(uint128_u *)v9)), *(uint128_u *)v15);
        v20 = v_fadd32x4(v17, v12);
        v21 = v_fmul32x4(v8, v18);
        v22 = *(uint128_u *)v15;
        v23 = v_fmul32x4(((uint128_t)v3 << 96) | (((uint128_t)v3 << 64) | (((uint64_t)v3 << 32) | v3)), v11);
        v24 = v_fadd32x4(v_fadd32x4(v20, v21), v22);
        v25 = v_fadd32x4(v10, v23);
        v26 = v_fadd32x4(v17, v23);
        v27 = v_fadd32x4(v_fadd32x4(v25, v21), v22);
        v28 = v_fmul32x4(v14, v18);
        v29 = v_fadd32x4(v_fadd32x4(v26, v21), v22);
        v30 = v_fadd32x4(v_fadd32x4(v25, v28), v22);
        v31 = v_fadd32x4(v_fadd32x4(v20, v28), v22);
        v32 = v_fadd32x4(v_fadd32x4(v26, v28), v22);
        v33 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v16, v19), v_fmin_x86_32x4(v24, v27)), v_fmin_x86_32x4(v_fmin_x86_32x4(v29, v30), v_fmin_x86_32x4(v31, v32)));
        v34 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v16, v19), v_fmax_x86_32x4(v24, v27)), v_fmax_x86_32x4(v_fmax_x86_32x4(v29, v30), v_fmax_x86_32x4(v31, v32)));
        v35 = insert128(v_shuffle32x4(v33, v33, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(v33, v33, 1, 1, 5, 5), 0, 32);
        v36 = insert128(v_shuffle32x4(v35, v35, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(v33, v33, 2, 2, 6, 6), 0, 32);
        v37 = insert128(v_shuffle32x4(v36, v36, 3, 1, 6, 4), (uint32_t)v34, 0, 32);
        *(uint128_u *)a2 = v_shuffle32x4(v37, v37, 1, 2, 7, 4);
        *(uint8_t *)local_b0 = 1;
        v38 = *(uint32_u *)local_b0;
        a2->f0x10_64 = v_shuffle32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_shuffle32x4(v34, v34, 2, 2, 6, 6), 0, 4, 1, 5);
        a2->f0x18_32 = v38;
        return a2;
    }
    a2->f0xc_64 = 0;
    a2->f0x14_32 = 0;
    a2->f0x0_64 = a2->f0xc_64;
    a2->f0x8_32 = 0;
    a2->f0x18_8 = 0;
    return a2;
}
