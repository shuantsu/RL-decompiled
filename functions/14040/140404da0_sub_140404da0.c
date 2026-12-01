/* sub_140404da0 @ 0x140404da0
 * 1363 bytes, 31 blocks, 294 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140404f40 floorf (import)
 *   0x140404f9d floorf (import)
 *   0x14040500e floorf (import)
 * structure: 13 ifs, 0 switches, 1 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1424f33c0 g_1424f33c0 read 16
 *   0x1424f3460 g_1424f3460 read|write 4
 *   0x1424f3464 g_1424f3464 read|write 4
 *   0x1424f3468 g_1424f3468 read|write 4
 *   0x1424f346c g_1424f346c read|write 4
 *   0x1424f3470 g_1424f3470 read|write 4
 *   0x1424f3474 g_1424f3474 read|write 4
 *   0x1424f3478 g_1424f3478 read|write 4
 * interface:
 *   signature: i64@rax sub_140404da0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140404da0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2048];
    uint32_t f0x800_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140404da0_2) == 2052, "");

struct s_140404da0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[104];
    uint64_t f0x108_64; /* pointer */
    uint8_t _pad_0x110[8];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140404da0_3) == 288, "");

// 0x140404da0 sub_140404da0 (1363 bytes)
// likely: the result (heuristic)
struct s_140404da0_2 *sub_140404da0(uint64_t a1, void *a2, struct s_140404da0_2 *a3, struct s_140404da0_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v23, v29, v30, v44, v52;
    float v2, v7, v13, v14, v17, v19, v24, v33, v38, v39, v40, v41, v42, v43, v45, v46, v47, v53, v54;
    int32_t v3, v12, v18, v20, v21, v22, v26, v27, v28, v31, v34, v35, v36, v37;
    int64_t v4;
    struct s_140404da0_2 *v5;
    void *v6, *v58;
    uint64_t v8, v9, v10, v11, v15, v16;
    uint128_t v25, v32, v48, v49, v50, v51, v55, v56, v57, v59;
    uint8_t local_f8[16];
    uint8_t local_e8[16];

    v1 = a6;
    v2 = as_f32(a5) / a4->f0x98_f32;
    v3 = a3->f0x800_32;
    if (v3 < 1) {
        return a3;
    }
    v4 = 0;
    v5 = a3;
    do {
        v6 = (void *)a3 + (v4 << 3);
        v7 = a4->f0x98_f32;
        v8 = (int32_t)(*(uint32_u *)(v6 + 4) << 2);
        v9 = ((int64_t)*(int32_u *)v6 << 5) + *(uint64_u *)a2;
        v10 = a4->f0x108_64 + (v8 << 2);
        v11 = *(int32_u *)v10 + a4->f0x118_64;
        v12 = *(uint32_u *)(v10 + 4);
        if (v12 > 1) {
            if (*(uint32_u *)&g_1424f3460 == (uint32_t)v12 && *(uint32_u *)&g_1424f346c == v1) {
                v13 = *(float_u *)&g_1424f3468;
                if (!f32_unordered(v13, v7) && !f32_lessgreater(v13, v7)) {
                    v14 = *(float_u *)&g_1424f3464;
                    if (!f32_unordered(v14, v2) && !f32_lessgreater(v14, v2)) {
                        v15 = *(uint32_u *)&g_1424f3470;
                        v16 = *(uint32_u *)&g_1424f3474;
                        v17 = *(float_u *)&g_1424f3478;
                        goto L_b23;
                    }
                }
            }
            *(uint32_u *)&g_1424f3460 = v12;
            *(uint32_u *)&g_1424f346c = v1;
            *(float_u *)&g_1424f3468 = v7;
            *(float_u *)&g_1424f3464 = v2;
            if (!(0.0f >= v2)) {
                if (v1 == 0) {
                    v18 = v12 - 1;
                    if (!(v2 >= 1.0f)) {
                        v19 = as_f32((uint32_t)floorf(v8, v7, v5, (int64_t)v3) /* likely */);
                        v20 = f32_to_i32_trunc(v19);
                        v21 = v20 <= v18 ? v20 : v18;
                        v22 = v21 + 1;
                        v17 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v18)) * v2 - v19;
                        v15 = (uint32_t)v21;
                        v16 = (uint32_t)(v22 <= v18 ? v22 : v18);
                    } else {
                        v17 = 0.0f;
                        v15 = (uint32_t)v18;
                        v16 = (uint32_t)v18;
                    }
                    *(float_u *)&g_1424f3478 = v17;
                    *(uint32_u *)&g_1424f3470 = v15;
                    *(uint32_u *)&g_1424f3474 = v16;
                    goto L_b23;
                }
                if (!(v2 >= 1.0f)) {
                    v23 = a4->f0x9c_32;
                    v24 = as_f32((uint32_t)v_sitof32x4((uint128_t)v23)) * v2;
                    v25 = floorf(v8, v7, v5, (int64_t)v3) /* likely */;
                    v26 = v23 - 1;
                    v27 = f32_to_i32_trunc(as_f32((uint32_t)v25));
                    v17 = v24 - as_f32((uint32_t)v25);
                    v28 = v27 <= v26 ? v27 : v26;
                    *(uint32_u *)&g_1424f3470 = v28;
                    *(float_u *)&g_1424f3478 = v17;
                    v29 = v28 + 1;
                    *(uint32_u *)&g_1424f3474 = v29;
                    if (v29 == v23) {
                        v30 = v12 - 1;
                        *(uint32_u *)&g_1424f3470 = v30;
                        *(uint32_u *)&g_1424f3474 = 0;
                        v15 = v30;
                        v16 = 0;
                        goto L_b23;
                    }
                    if (v23 == (uint32_t)v12) {
                        v15 = (uint32_t)v28;
                        v16 = v29;
                    } else {
                        v31 = v12 - 1;
                        v32 = v_sitof32x4((uint128_t)(uint32_t)v31);
                        v33 = as_f32((uint32_t)floorf((uint32_t)v26, v32) /* likely */);
                        v34 = f32_to_i32_trunc(v33);
                        v17 = v24 / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v26)) * as_f32((uint32_t)v32) - v33;
                        v35 = v34 <= v31 ? v34 : v31;
                        *(uint32_u *)&g_1424f3470 = v35;
                        *(float_u *)&g_1424f3478 = v17;
                        v36 = v35 + 1;
                        v37 = v36 <= v31 ? v36 : v31;
                        *(uint32_u *)&g_1424f3474 = v37;
                        v15 = (uint32_t)v35;
                        v16 = (uint32_t)v37;
                    }
                    goto L_b23;
                }
            }
            *(uint32_u *)&g_1424f3474 = 0;
            *(uint32_u *)&g_1424f3470 = 0;
            *(uint32_u *)&g_1424f3478 = 0;
            v15 = 0;
            v16 = 0;
            v17 = 0.0f;
        L_b23:;
        } else {
            v15 = 0;
            v16 = 0;
            v17 = 0.0f;
        }
        v38 = *(float_u *)(v11 + 12);
        v39 = *(float_u *)v11;
        v40 = *(float_u *)(v11 + 16);
        v41 = *(float_u *)(v11 + 4);
        v5 = (struct s_140404da0_2 *)(v12 < 2 ? (uint64_t)0 : 24);
        v42 = *(float_u *)(v11 + 20);
        v43 = *(float_u *)(v11 + 8);
        v44 = *(uint32_u *)((void *)v5 + (int32_t)(v15 << 2) + v11);
        v45 = as_f32((uint32_t)v_sitof32x4((uint128_t)((v44 & 0x3ff) - 511))) / 511.0f * v38 + v39;
        v46 = as_f32((uint32_t)v_sitof32x4((uint128_t)(((v44 >> 10) & 0x7ff) - 1023))) / 1023.0f;
        v47 = as_f32((uint32_t)v_sitof32x4((uint128_t)((v44 >> 21) - 1023))) / 1023.0f;
        if ((uint32_t)v15 == (uint32_t)v16) {
            *(uint32_u *)&local_e8[12] = 0x3f800000;
            v48 = insert128(*(uint128_u *)local_e8, as_u32(v45), 0, 32);
            v49 = insert128(v_shuffle32x4(v48, v48, 1, 0, 6, 7), as_u32(v40 * v46 + v41), 0, 32);
            v50 = insert128(v_shuffle32x4(v49, v49, 2, 1, 4, 7), as_u32(v42 * v47 + v43), 0, 32);
            v51 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
            *(uint128_u *)local_e8 = v51;
        } else {
            *(uint32_u *)&local_f8[12] = 0x3f800000;
            v52 = *(uint32_u *)((void *)v5 + (int32_t)(v16 << 2) + v11);
            v53 = v42 * v47 + v43;
            v54 = v40 * v46 + v41;
            v55 = insert128(*(uint128_u *)local_f8, as_u32(((float)(int32_t)((v52 & 0x3ff) - 511) / 511.0f * v38 + v39 - v45) * v17 + v45), 0, 32);
            v56 = insert128(v_shuffle32x4(v55, v55, 1, 0, 6, 7), as_u32(((float)(int32_t)(((v52 >> 10) & 0x7ff) - 1023) / 1023.0f * v40 + v41 - v54) * v17 + v54), 0, 32);
            v57 = insert128(v_shuffle32x4(v56, v56, 2, 1, 4, 7), as_u32(((float)(int32_t)((v52 >> 21) - 1023) / 1023.0f * v42 + v43 - v53) * v17 + v53), 0, 32);
            v51 = v_shuffle32x4(v57, v57, 1, 2, 4, 7);
            *(uint128_u *)local_f8 = v51;
        }
        v58 = (void *)(v9 + 16);
        v59 = *(uint128_u *)v58;
        v4 = v4 + 1;
        *(uint128_u *)v58 = ((v59 ^ v51) & *(uint128_u *)&g_1424f33c0) ^ v59;
    } while (v4 < v3);
    return a3;
}
