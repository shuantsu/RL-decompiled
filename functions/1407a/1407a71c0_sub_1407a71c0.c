/* sub_1407a71c0 @ 0x1407a71c0
 * 461 bytes, 6 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * globals:
 *   0x1422daf00 g_1422daf00 read 8
 *   0x1422daf08 g_1422daf08 read 4
 *   0x1422daf0c g_1422daf0c read 8
 *   0x1422daf14 g_1422daf14 read 4
 *   0x1422daf18 g_1422daf18 read 8
 *   0x1422daf20 g_1422daf20 read 4
 * interface:
 *   signature: i64@rax sub_1407a71c0(i64 a0@rcx, i16 a1@rdx, i16 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm1, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407a71c0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a71c0_0) == 24, "");

struct s_1407a71c0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a71c0_32) == 28, "");

// 0x1407a71c0 sub_1407a71c0 (461 bytes)
// likely: the result (heuristic)
uint64_t sub_1407a71c0(struct s_1407a71c0_0 *a1, uint16_t a2, uint16_t a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v12, v15, v17;
    uint64_t v6, v8, v10, v13, v16;
    struct s_1407a71c0_32 *v7;
    uint32_t v9, v11, v14;

    v1 = ((uint128_t)(uint64_t)*(uint32_u *)&g_1422daf08 << 64) | *(uint64_u *)&g_1422daf00;
    v2 = ((uint128_t)(uint64_t)*(uint32_u *)&g_1422daf14 << 64) | *(uint64_u *)&g_1422daf0c;
    v3 = ((uint128_t)(uint64_t)*(uint32_u *)&g_1422daf20 << 64) | *(uint64_u *)&g_1422daf18;
    if (a3 == 0) {
        v4 = u128(0x7f7fc99e7f7fc99e, 0x7f7fc99e7f7fc99e);
        v5 = u128(0xff7fc99eff7fc99e, 0xff7fc99eff7fc99e);
        v6 = 0;
    } else {
        v7 = (struct s_1407a71c0_32 *)((uint64_t)a2 * 56 + 28 + *(uint64_u *)a4);
        v5 = u128(0xff7fc99eff7fc99e, 0xff7fc99eff7fc99e);
        v4 = u128(0x7f7fc99e7f7fc99e, 0x7f7fc99e7f7fc99e);
        v8 = a3;
        for (;;) {
            v9 = v7->f0x0_32;
            v10 = *(uint64_u *)((void *)v7 - 8);
            v11 = v7->f0xc_32;
            v12 = v_fadd32x4(v_fadd32x4(v_fmul32x4(((uint128_t)(uint32_t)(v10 >> 32) << 96) | (((uint128_t)(uint32_t)(v10 >> 32) << 64) | (((uint64_t)(uint32_t)(v10 >> 32) << 32) | (uint32_t)(v10 >> 32))), v2), v_fmul32x4(((uint128_t)(uint32_t)v10 << 96) | (((uint128_t)(uint32_t)v10 << 64) | (((uint64_t)(uint32_t)v10 << 32) | (uint32_t)v10)), v1)), v_fmul32x4(((uint128_t)v9 << 96) | (((uint128_t)v9 << 64) | (((uint64_t)v9 << 32) | v9)), v3));
            v13 = v7->f0x4_64;
            v14 = v7->f0x18_32;
            v15 = v_fadd32x4(v_fadd32x4(v_fmul32x4(((uint128_t)(uint32_t)(v13 >> 32) << 96) | (((uint128_t)(uint32_t)(v13 >> 32) << 64) | (((uint64_t)(uint32_t)(v13 >> 32) << 32) | (uint32_t)(v13 >> 32))), v2), v_fmul32x4(((uint128_t)(uint32_t)v13 << 96) | (((uint128_t)(uint32_t)v13 << 64) | (((uint64_t)(uint32_t)v13 << 32) | (uint32_t)v13)), v1)), v_fmul32x4(((uint128_t)v11 << 96) | (((uint128_t)v11 << 64) | (((uint64_t)v11 << 32) | v11)), v3));
            v16 = v7->f0x10_64;
            v17 = v_fadd32x4(v_fadd32x4(v_fmul32x4(((uint128_t)(uint32_t)(v16 >> 32) << 96) | (((uint128_t)(uint32_t)(v16 >> 32) << 64) | (((uint64_t)(uint32_t)(v16 >> 32) << 32) | (uint32_t)(v16 >> 32))), v2), v_fmul32x4(((uint128_t)(uint32_t)v16 << 96) | (((uint128_t)(uint32_t)v16 << 64) | (((uint64_t)(uint32_t)v16 << 32) | (uint32_t)v16)), v1)), v_fmul32x4(((uint128_t)v14 << 96) | (((uint128_t)v14 << 64) | (((uint64_t)v14 << 32) | v14)), v3));
            v4 = v_fmin_x86_32x4(v17, v_fmin_x86_32x4(v15, v_fmin_x86_32x4(v12, v4)));
            v5 = v_fmax_x86_32x4(v17, v_fmax_x86_32x4(v15, v_fmax_x86_32x4(v12, v5)));
            v6 = v8 - 1;
            if (v8 != 1) {
                v7 = (void *)v7 + 56;
                v8 = v6;
            } else {
                break;
            }
        }
    }
    a1->f0x4_32 = v_shuffle32x4(v4, v4, 1, 1, 5, 5);
    a1->f0x0_32 = v4;
    a1->f0xc_32 = v5;
    a1->f0x14_32 = v_shuffle32x4(v5, v5, 2, 2, 6, 6);
    a1->f0x8_32 = v_shuffle32x4(v4, v4, 2, 2, 6, 6);
    a1->f0x10_32 = v_shuffle32x4(v5, v5, 1, 1, 5, 5);
    return v6;
}
