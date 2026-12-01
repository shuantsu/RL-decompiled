/* sub_140867b60 @ 0x140867b60
 * 954 bytes, 18 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * globals:
 *   0x1424ff4f0 g_1424ff4f0 read|write 4
 *   0x1424ff4f4 g_1424ff4f4 read|write 4
 *   0x1424ff4f8 g_1424ff4f8 read|write 4
 *   0x1424ff4fc g_1424ff4fc read|write 4
 *   0x1424ff500 g_1424ff500 read|write 4
 *   0x1424ff504 g_1424ff504 read|write 4
 *   0x1424ff508 g_1424ff508 read|write 4
 *   0x1424ff510 g_1424ff510 read|write 4
 *   0x1424ff514 g_1424ff514 read|write 4
 *   0x1424ff518 g_1424ff518 read|write 4
 * class: class_141cb4690 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_140867b60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rdx, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb4690; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32 */

// 0x140867b60 sub_140867b60 (954 bytes)
// likely: the result (heuristic)
void *sub_140867b60(struct class_141cb4690 *this, void *a2, uint32_t a3)
{
    float v1, v4, v5, v6, v8, v9, v10, v12, v13, v14, v18, v19, v20, v21, v22, v23;
    uint32_t v2, v3, v7, v11, v15, v16, v17;
    uint128_t v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = as_f32(shadow_2);
    v2 = *(uint32_u *)&g_1424ff4fc;
    if (((uint8_t)v2 & 1) != 0) {
        v3 = v2;
        v4 = *(float_u *)&g_1424ff4f0;
        v5 = *(float_u *)&g_1424ff4f4;
        v6 = *(float_u *)&g_1424ff4f8;
    } else {
        v7 = v2 | 1;
        *(uint32_u *)&g_1424ff4fc = v7;
        *(uint32_u *)&g_1424ff4f0 = 0x3f800000;
        *(uint32_u *)&g_1424ff4f4 = 0;
        *(uint32_u *)&g_1424ff4f8 = 0;
        v3 = v7;
        v4 = 1.0f;
        v5 = 0.0f;
        v6 = 0.0f;
    }
    if (((uint8_t)v3 & 2) != 0) {
        v8 = *(float_u *)&g_1424ff500;
        v9 = *(float_u *)&g_1424ff504;
        v10 = *(float_u *)&g_1424ff508;
    } else {
        v11 = v3 | 2;
        *(uint32_u *)&g_1424ff4fc = v11;
        *(uint32_u *)&g_1424ff500 = 0;
        *(uint32_u *)&g_1424ff504 = 0x3f800000;
        *(uint32_u *)&g_1424ff508 = 0;
        v3 = v11;
        v8 = 0.0f;
        v9 = 1.0f;
        v10 = 0.0f;
    }
    if (((uint8_t)v3 & 4) != 0) {
        v12 = *(float_u *)&g_1424ff510;
        v13 = *(float_u *)&g_1424ff514;
        v14 = *(float_u *)&g_1424ff518;
    } else {
        *(uint32_u *)&g_1424ff4fc = v3 | 4;
        *(uint32_u *)&g_1424ff510 = 0;
        *(uint32_u *)&g_1424ff514 = 0;
        *(uint32_u *)&g_1424ff518 = 0x3f800000;
        v12 = 0.0f;
        v13 = 0.0f;
        v14 = 1.0f;
    }
    if (a3 > 5) {
        v5 = v1;
        v4 = v1;
        v6 = v1;
    } else {
        switch ((int64_t)(int32_t)a3) {
        case 0:
            break;
        case 1:
            v5 = as_f32(as_u32(v5) ^ 0x80000000);
            v4 = as_f32(as_u32(v4) ^ 0x80000000);
            v6 = as_f32(as_u32(v6) ^ 0x80000000);
            break;
        case 2:
            v5 = v9;
            v4 = v8;
            v6 = v10;
            v8 = as_f32(as_u32(v12) ^ 0x80000000);
            v9 = as_f32(as_u32(v13) ^ 0x80000000);
            v10 = as_f32(as_u32(v14) ^ 0x80000000);
            break;
        case 3:
            v5 = as_f32(as_u32(v9) ^ 0x80000000);
            v4 = as_f32(as_u32(v8) ^ 0x80000000);
            v6 = as_f32(as_u32(v10) ^ 0x80000000);
            v8 = v12;
            v9 = v13;
            v10 = v14;
            break;
        case 4:
            v5 = v13;
            v4 = v12;
            v6 = v14;
            break;
        case 5:
            v5 = as_f32(as_u32(v13) ^ 0x80000000);
            v4 = as_f32(as_u32(v12) ^ 0x80000000);
            v6 = as_f32(as_u32(v14) ^ 0x80000000);
            break;
        default:
            __unreachable();
        }
    }
    v15 = this->f0x90_32;
    v16 = this->f0x94_32;
    v17 = this->f0x98_32;
    *(uint32_u *)&local_e8[12] = 0;
    *(uint32_u *)&local_d8[12] = 0;
    *(uint32_u *)&local_c8[12] = 0;
    v18 = as_f32(v16 ^ 0x80000000);
    *(uint32_u *)&local_b8[12] = 0x3f800000;
    v19 = v6 * v9 - v5 * v10;
    v20 = v4 * v10 - v6 * v8;
    v21 = v5 * v8 - v4 * v9;
    v22 = as_f32(v15 ^ 0x80000000);
    v23 = as_f32(v17 ^ 0x80000000);
    v24 = insert128(*(uint128_u *)local_e8, as_u32(v19), 0, 32);
    v25 = insert128(v_shuffle32x4(v24, v24, 1, 0, 6, 7), as_u32(v8), 0, 32);
    v26 = insert128(*(uint128_u *)local_d8, as_u32(v20), 0, 32);
    v27 = insert128(v_shuffle32x4(v25, v25, 2, 1, 4, 7), as_u32(v4), 0, 32);
    v28 = insert128(v_shuffle32x4(v26, v26, 1, 0, 6, 7), as_u32(v9), 0, 32);
    *(uint128_u *)a2 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
    v29 = insert128(*(uint128_u *)local_c8, as_u32(v21), 0, 32);
    v30 = insert128(v_shuffle32x4(v28, v28, 2, 1, 4, 7), as_u32(v5), 0, 32);
    v31 = insert128(v_shuffle32x4(v29, v29, 1, 0, 6, 7), as_u32(v10), 0, 32);
    *(uint128_u *)(a2 + 16) = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
    v32 = insert128(*(uint128_u *)local_b8, as_u32(v18 * v20 + v22 * v19 + v23 * v21), 0, 32);
    v33 = insert128(v_shuffle32x4(v31, v31, 2, 1, 4, 7), as_u32(v6), 0, 32);
    v34 = insert128(v_shuffle32x4(v32, v32, 1, 0, 6, 7), as_u32(v18 * v9 + v22 * v8 + v23 * v10), 0, 32);
    v35 = insert128(v_shuffle32x4(v34, v34, 2, 1, 4, 7), as_u32(v18 * v5 + v22 * v4 + v23 * v6), 0, 32);
    *(uint128_u *)(a2 + 32) = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
    *(uint128_u *)(a2 + 48) = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
    return a2;
}
