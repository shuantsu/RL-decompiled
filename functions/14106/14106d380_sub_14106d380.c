/* sub_14106d380 @ 0x14106d380
 * 328 bytes, 14 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_14106d380(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {xmm0}; preserves {rax, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fceb30_1 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14106d380_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106d380_1) == 9, "");

struct s_14106d380_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106d380_0) == 18, "");

// 0x14106d380 sub_14106d380 (328 bytes)
// likely: the result (heuristic)
uint128_t sub_14106d380(struct s_14106d380_0 *a1, struct s_14106d380_1 *a2, uint64_t a3)
{
    uint128_t xmm0; // = xmm0 at entry
    void *v1, *v4, *v16;
    uint8_t v2;
    uint16_t v3;
    float v5, v7;
    uint32_t v6, v18;
    uint128_t v8, v9, v10, v11, v13, v14, v17, v20;
    uint64_t v12, v15, v19;

    v1 = (void *)a2->f0x0_64;
    v2 = a2->f0x8_8;
    v3 = a1->f0x10_16;
    v4 = (void *)a1->f0x0_64;
    v5 = as_f32((uint32_t)a3) * 32767.0f;
    if (f32_lessgreater(as_f32((uint32_t)a3), as_f32((uint32_t)(a3 >> 32)))) {
        v6 = (uint32_t)v3 >> 2;
        v7 = (as_f32((uint32_t)(a3 >> 32)) * 32767.0f - v5) / (float)(int64_t)(uint64_t)v3;
        v8 = ((uint128_t)as_u32(v7) << 96) | (((uint128_t)as_u32(v7) << 64) | (((uint64_t)as_u32(v7) << 32) | as_u32(v7)));
        v9 = v_fmul32x4(u128(0x4080000040800000, 0x4080000040800000), v8);
        xmm0 = ((uint128_t)as_u32(v5) << 96) | (((uint128_t)as_u32(v5) << 64) | (((uint64_t)as_u32(v5) << 32) | as_u32(v5)));
        v10 = v_fadd32x4(v9, v9);
        v11 = v_fadd32x4(v_fmul32x4(v8, u128(0x4080000040400000, 0x400000003f800000)), xmm0);
        if (v2 == 0) {
            return xmm0;
        }
        v12 = v2;
        do {
            if (v6 == 0) goto continue_b10;
            v13 = v11;
            v14 = v_fadd32x4(v9, v11);
            v15 = ((v6 - 1) >> 1) + 1;
            for (;;) {
                v16 = v4 + 32;
                xmm0 = v_ftosi_rtz32x4(v_fmul32x4(*(uint128_u *)(v4 + 16), v14));
                *(uint64_u *)v1 = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(*(uint128_u *)v4, v13)));
                *(uint64_u *)(v1 + 8) = v_truncsats32to16x4(xmm0);
                v1 = v1 + 16;
                if (v15 != 1) {
                    v4 = v16;
                    v13 = v_fadd32x4(v13, v10);
                    v14 = v_fadd32x4(v14, v10);
                    v15 = v15 - 1;
                } else {
                    v4 = v16;
                    break;
                }
            }
        continue_b10:
            v12 = v12 - 1;
        } while (v12 != 0);
    } else {
        v17 = ((uint128_t)as_u32(v5) << 96) | (((uint128_t)as_u32(v5) << 64) | (((uint64_t)as_u32(v5) << 32) | as_u32(v5)));
        v18 = (v3 * (uint32_t)v2) >> 2;
        if (v18 != 0) {
            v19 = ((v18 - 1) >> 1) + 1;
            do {
                v20 = v_ftosi_rtz32x4(v_fmul32x4(*(uint128_u *)(v4 + 16), v17));
                *(uint64_u *)v1 = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(*(uint128_u *)v4, v17)));
                *(uint64_u *)(v1 + 8) = v_truncsats32to16x4(v20);
                v1 = v1 + 16;
                v4 = v4 + 32;
                v19 = v19 - 1;
            } while (v19 != 0);
            return v20;
        }
    }
    return xmm0;
}
