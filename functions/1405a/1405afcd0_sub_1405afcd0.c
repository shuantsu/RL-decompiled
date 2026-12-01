/* sub_1405afcd0 @ 0x1405afcd0
 * 561 bytes, 16 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405afde7 sub_14036c520
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: i64@rax sub_1405afcd0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405afcd0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405afcd0_2) == 56, "");

struct s_1405afcd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405afcd0_1) == 12, "");

// 0x1405afcd0 sub_1405afcd0 (561 bytes)
// likely: the result (heuristic)
struct s_1405afcd0_1 *sub_1405afcd0(uint64_t a1, struct s_1405afcd0_1 *a2, struct s_1405afcd0_2 *a3)
{
    uint128_t v1, v3, v4;
    uint64_t v2, v7, v8;
    float v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint32_t v18;
    uint8_t local_98[24];
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;

    v1 = *(uint128_u *)((void *)a3 + 32);
    v2 = a3->f0x30_64;
    v3 = *(uint128_u *)((void *)a3 + 16);
    v4 = *(uint128_u *)a3;
    *(uint128_u *)local_98 = v1;
    *(uint64_u *)&local_98[16] = v2;
    if ((uint64_t)v4 == 0) {
        a2->f0x0_64 = v_shuffle64x2(v4, v4, 1, 3);
        a2->f0x8_32 = v3;
    } else {
        v5 = *(float_u *)((uint64_t)v4 + 144);
        v6 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 5, 5));
        if (f32_unordered(v6, v5)) {
            v7 = (uint64_t)v4 + 148;
            v8 = (uint64_t)v4 + 152;
        } else if (f32_lessgreater(v6, v5)) {
            v7 = (uint64_t)v4 + 148;
            v8 = (uint64_t)v4 + 152;
        } else {
            v9 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 2, 2, 6, 6));
            v7 = (uint64_t)v4 + 148;
            v10 = *(float_u *)v7;
            if (f32_unordered(v9, v10)) {
                v7 = (uint64_t)v4 + 148;
                v8 = (uint64_t)v4 + 152;
            } else if (f32_lessgreater(v9, v10)) {
                v7 = (uint64_t)v4 + 148;
                v8 = (uint64_t)v4 + 152;
            } else {
                v11 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 3, 3, 7, 7));
                v8 = (uint64_t)v4 + 152;
                v12 = *(float_u *)v8;
                if (f32_unordered(v11, v12)) {
                    v7 = (uint64_t)v4 + 148;
                    v8 = (uint64_t)v4 + 152;
                } else if (f32_lessgreater(v11, v12)) {
                    v7 = (uint64_t)v4 + 148;
                    v8 = (uint64_t)v4 + 152;
                } else if ((uint32_t)v1 == *(uint32_u *)((uint64_t)v4 + 156) && (uint32_t)v_shuffle8x16(v1, v1, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) == *(uint32_u *)((uint64_t)v4 + 160)) {
                    if ((uint32_t)v_shuffle8x16(v1, v1, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) == *(uint32_u *)((uint64_t)v4 + 164)) goto L_1405afeac;
                }
            }
        }
        sub_14036c520(&local_78, (uint64_t)v4 + 156, &g_1423e7980);
        v13 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 3, 3, 7, 7));
        v14 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 2, 2, 6, 6));
        v15 = as_f32(local_64) * v13 + as_f32(local_74) * v14;
        v16 = as_f32(local_60) * v13 + as_f32(local_70) * v14;
        *(float_u *)&local_98[12] = as_f32(local_68) * v13 + as_f32(local_78) * v14 + as_f32(local_58) * as_f32((uint32_t)v3) + as_f32(local_48) + v5;
        v17 = v16 + as_f32(local_50) * as_f32((uint32_t)v3) + as_f32(local_40);
        *(float_u *)&local_98[16] = v15 + as_f32(local_54) * as_f32((uint32_t)v3) + as_f32(local_44) + *(float_u *)v7;
        *(float_u *)&local_98[20] = v17 + *(float_u *)v8;
    L_1405afeac:
        v18 = *(uint32_u *)&local_98[20];
        a2->f0x0_64 = *(uint64_u *)&local_98[12];
        a2->f0x8_32 = v18;
    }
    return a2;
}
