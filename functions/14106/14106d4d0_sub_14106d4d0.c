/* sub_14106d4d0 @ 0x14106d4d0
 * 399 bytes, 19 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14106d4d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fceb30_1 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14106d4d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106d4d0_0) == 18, "");

struct s_14106d4d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106d4d0_1) == 18, "");

// 0x14106d4d0 sub_14106d4d0 (399 bytes)
// likely: that there is no result (heuristic)
void sub_14106d4d0(struct s_14106d4d0_0 *a1, struct s_14106d4d0_1 *a2, uint64_t a3)
{
    uint8_t v1;
    uint16_t v2, v5, v17;
    uint32_t v3;
    uint128_t v4, v11, v13, v14, v15, v16, v22, v23, v25;
    uint64_t v6, v7, v10, v18, v19, v24;
    void *v8, *v9, *v20, *v21;
    float v12;

    v1 = a2->f0x8_8;
    v2 = a1->f0x10_16;
    v3 = (uint32_t)v2 >> 2;
    if (!f32_lessgreater(as_f32((uint32_t)a3), as_f32((uint32_t)(a3 >> 32)))) {
        v4 = ((uint128_t)(uint32_t)a3 << 96) | (((uint128_t)(uint32_t)a3 << 64) | (((uint64_t)(uint32_t)a3 << 32) | (uint32_t)a3));
        if (v1 == 0) {
            return;
        }
        v5 = v2;
        v6 = 0;
        v7 = v1;
        do {
            v8 = (void *)(a1->f0x0_64 + ((v5 * v6) << 2));
            v9 = (void *)(a2->f0x0_64 + ((a2->f0x10_16 * v6) << 2));
            if (v3 == 0) goto continue_b7;
            v10 = ((v3 - 1) >> 1) + 1;
            do {
                v11 = v_fmul32x4(*(uint128_u *)(v8 + 16), v4);
                *(uint128_u *)v9 = v_fmul32x4(v4, *(uint128_u *)v8);
                *(uint128_u *)(v9 + 16) = v11;
                v9 = v9 + 32;
                v8 = v8 + 32;
                v10 = v10 - 1;
            } while (v10 != 0);
            v5 = a1->f0x10_16;
        continue_b7:
            v6 = v6 + 1;
            v7 = v7 - 1;
        } while (v7 != 0);
        return;
    }
    v12 = (as_f32((uint32_t)(a3 >> 32)) - as_f32((uint32_t)a3)) / (float)(int64_t)(uint64_t)v2;
    v13 = ((uint128_t)as_u32(v12) << 96) | (((uint128_t)as_u32(v12) << 64) | (((uint64_t)as_u32(v12) << 32) | as_u32(v12)));
    v14 = v_fmul32x4(u128(0x4080000040800000, 0x4080000040800000), v13);
    v15 = v_fadd32x4(v14, v14);
    v16 = v_fadd32x4(v_fmul32x4(v13, u128(0x4080000040400000, 0x400000003f800000)), ((uint128_t)(uint32_t)a3 << 96) | (((uint128_t)(uint32_t)a3 << 64) | (((uint64_t)(uint32_t)a3 << 32) | (uint32_t)a3)));
    if (v1 == 0) {
        return;
    }
    v17 = v2;
    v18 = 0;
    v19 = v1;
    do {
        v20 = (void *)(a1->f0x0_64 + ((v17 * v18) << 2));
        v21 = (void *)(a2->f0x0_64 + ((a2->f0x10_16 * v18) << 2));
        if (v3 == 0) goto continue_b15;
        v22 = v16;
        v23 = v_fadd32x4(v14, v16);
        v24 = ((v3 - 1) >> 1) + 1;
        do {
            v25 = v_fmul32x4(*(uint128_u *)(v20 + 16), v23);
            *(uint128_u *)v21 = v_fmul32x4(v22, *(uint128_u *)v20);
            *(uint128_u *)(v21 + 16) = v25;
            v20 = v20 + 32;
            v22 = v_fadd32x4(v22, v15);
            v23 = v_fadd32x4(v23, v15);
            v21 = v21 + 32;
            v24 = v24 - 1;
        } while (v24 != 0);
        v17 = a1->f0x10_16;
    continue_b15:
        v18 = v18 + 1;
        v19 = v19 - 1;
    } while (v19 != 0);
    return;
}
