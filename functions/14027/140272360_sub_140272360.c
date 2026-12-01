/* sub_140272360 @ 0x140272360
 * 966 bytes, 18 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140272360(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61eb0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_32, f0x30_32, f0x34_32, f0x38_32, f0x48_8, f0x60_64, f0xa0_64 */

// 0x140272360 sub_140272360 (966 bytes)
// likely: the result (heuristic)
__regs_t sub_140272360(struct class_141a61eb0 *a1, int32_t a2, int32_t a3)
{
    uint32_t v1;
    uint64_t v2, v8, v9, v10, v11, v12, v16, v17, v26, v35, v44;
    float v3, v4, v5, v6, v13, v14, v15, v20, v21, v22, v23, v24, v25, v27, v28, v29, v31, v32, v33, v34,
        v38, v39, v40, v41, v42, v43, v45, v46, v47, v48, v49, v50, v52;
    uint8_t v7, v30;
    uint128_t v18, v19, v36, v37, v51;

    v1 = a3 - a2;
    v2 = a2;
    if (a2 >= a3) {
        v3 = as_f32((uint32_t)v_sitof32x4((uint128_t)v1));
        v4 = 0.0f;
        v5 = 0.0f;
        v6 = 0.0f;
    } else {
        v7 = a1->f0x48_8;
        v8 = v2 << 6;
        v9 = v2 << 4;
        v10 = a3 - v2;
        v11 = v9;
        v12 = v8;
        v13 = 0.0f;
        v14 = 0.0f;
        v15 = 0.0f;
        v16 = v10;
        do {
            if (v7 == 0) {
                v17 = v12 + a1->f0x60_64;
                v18 = *(uint128_u *)v17;
                v19 = *(uint128_u *)(v17 + 16);
                v20 = as_f32((uint32_t)v19);
                v21 = as_f32((uint32_t)v18);
                v22 = as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 5, 5));
                v23 = as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 5, 5));
                v24 = as_f32((uint32_t)v_shuffle32x4(v19, v19, 2, 2, 6, 6));
                v25 = as_f32((uint32_t)v_shuffle32x4(v18, v18, 2, 2, 6, 6));
            } else {
                v26 = v11 + a1->f0xa0_64;
                v20 = (float)(int32_t)(uint32_t)*(uint16_u *)(v26 + 6) / a1->f0x30_f32 + a1->f0x10_f32;
                v21 = (float)(int32_t)(uint32_t)*(uint16_u *)v26 / a1->f0x30_f32 + a1->f0x10_f32;
                v22 = (float)(int32_t)(uint32_t)*(uint16_u *)(v26 + 8) / a1->f0x34_f32 + a1->f0x14_f32;
                v23 = (float)(int32_t)(uint32_t)*(uint16_u *)(v26 + 2) / a1->f0x34_f32 + a1->f0x14_f32;
                v24 = (float)(int32_t)(uint32_t)*(uint16_u *)(v26 + 10) / a1->f0x38_f32 + a1->f0x18_f32;
                v25 = (float)(int32_t)(uint32_t)*(uint16_u *)(v26 + 4) / a1->f0x38_f32 + a1->f0x18_f32;
            }
            v27 = v13 + (v20 + v21) * 0.5f;
            v28 = v14 + (v22 + v23) * 0.5f;
            v29 = v15 + (v24 + v25) * 0.5f;
            v11 = v11 + 16;
            v12 = v12 + 64;
            v13 = v27;
            v14 = v28;
            v15 = v29;
            v16 = v16 - 1;
        } while (v16 != 0);
        v30 = a1->f0x48_8;
        v3 = as_f32((uint32_t)v_sitof32x4((uint128_t)v1));
        v31 = 1.0f / v3;
        v32 = 0.0f;
        v33 = 0.0f;
        v34 = 0.0f;
        do {
            if (v30 == 0) {
                v35 = v8 + a1->f0x60_64;
                v36 = *(uint128_u *)v35;
                v37 = *(uint128_u *)(v35 + 16);
                v38 = as_f32((uint32_t)v36);
                v39 = as_f32((uint32_t)v37);
                v40 = as_f32((uint32_t)v_shuffle32x4(v37, v37, 1, 1, 5, 5));
                v41 = as_f32((uint32_t)v_shuffle32x4(v36, v36, 1, 1, 5, 5));
                v42 = as_f32((uint32_t)v_shuffle32x4(v37, v37, 2, 2, 6, 6));
                v43 = as_f32((uint32_t)v_shuffle32x4(v36, v36, 2, 2, 6, 6));
            } else {
                v44 = v9 + a1->f0xa0_64;
                v38 = (float)(int32_t)(uint32_t)*(uint16_u *)v44 / a1->f0x30_f32 + a1->f0x10_f32;
                v39 = (float)(int32_t)(uint32_t)*(uint16_u *)(v44 + 6) / a1->f0x30_f32 + a1->f0x10_f32;
                v40 = (float)(int32_t)(uint32_t)*(uint16_u *)(v44 + 8) / a1->f0x34_f32 + a1->f0x14_f32;
                v41 = (float)(int32_t)(uint32_t)*(uint16_u *)(v44 + 2) / a1->f0x34_f32 + a1->f0x14_f32;
                v42 = (float)(int32_t)(uint32_t)*(uint16_u *)(v44 + 10) / a1->f0x38_f32 + a1->f0x18_f32;
                v43 = (float)(int32_t)(uint32_t)*(uint16_u *)(v44 + 4) / a1->f0x38_f32 + a1->f0x18_f32;
            }
            v45 = (v38 + v39) * 0.5f - v31 * v27;
            v46 = (v40 + v41) * 0.5f - v28 * v31;
            v47 = (v42 + v43) * 0.5f - v29 * v31;
            v4 = v32 + v45 * v45;
            v5 = v33 + v46 * v46;
            v6 = v34 + v47 * v47;
            v9 = v9 + 16;
            v8 = v8 + 64;
            v32 = v4;
            v33 = v5;
            v34 = v6;
            v10 = v10 - 1;
        } while (v10 != 0);
    }
    v48 = 1.0f / (v3 - 1.0f);
    v49 = v4 * v48;
    v50 = v48 * v5;
    v51 = insert128(0x3f800000, as_u32(v50), 0, 32);
    v52 = v6 * v48;
    if (!(v50 > v49)) {
        return __regs(/*rax*/ v52 > v49 ? (uint32_t)2 : 0, /*xmm0*/ v51);
    }
    return __regs(/*rax*/ (uint32_t)(v52 > v50) + 1, /*xmm0*/ v51);
}
