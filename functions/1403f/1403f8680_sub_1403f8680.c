/* sub_1403f8680 @ 0x1403f8680
 * 1264 bytes, 38 blocks, 297 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403f8724 sqrt (import)
 *   0x1403f88ab floorf (import)
 *   0x1403f88ff floorf (import)
 *   0x1403f896d floorf (import)
 * structure: 16 ifs, 0 switches, 0 loops, 6 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1422b4be0 g_1422b4be0 read 16
 *   0x1424f3460 g_1424f3460 read|write 4
 *   0x1424f3464 g_1424f3464 read|write 4
 *   0x1424f3468 g_1424f3468 read|write 4
 *   0x1424f346c g_1424f346c read|write 4
 *   0x1424f3470 g_1424f3470 read|write 4
 *   0x1424f3474 g_1424f3474 read|write 4
 *   0x1424f3478 g_1424f3478 read|write 4
 * interface:
 *   signature: v128@xmm0 sub_1403f8680(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30 (unused), i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403f8680_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f8680_3) == 12, "");

struct s_1403f8680_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f8680_2) == 160, "");

// 0x1403f8680 sub_1403f8680 (1264 bytes)
// likely: the result (heuristic)
uint128_t sub_1403f8680(uint64_t a1, void *a2, struct s_1403f8680_2 *a3, struct s_1403f8680_3 *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v4, v5, v6, v7, v12, v13, v14, v17, v20, v21, v28, v37, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60;
    uint32_t v2, v15, v16, v26, v33, v34, v42;
    int32_t v3, v18, v22, v23, v24, v25, v30, v31, v32, v35, v38, v39, v40, v41;
    uint128_t v8, v9, v10, v11, v19, v27, v29, v36, v43, v44, v45;
    uint8_t local_b8[16];

    v1 = as_f32(a7);
    v2 = a8;
    v3 = a5;
    if (v3 == 1) {
        v4 = a4->f0x0_f32;
        v5 = a4->f0x4_f32;
        v6 = a4->f0x8_f32;
        *(float_u *)local_b8 = v4;
        *(float_u *)&local_b8[4] = v5;
        *(float_u *)&local_b8[8] = v6;
        v7 = 1.0f - v4 * v4 - v5 * v5 - v6 * v6;
        if (!(v7 > 0.0f)) {
            *(uint32_u *)&local_b8[12] = 0;
            v8 = *(uint128_u *)local_b8;
            *(uint128_u *)a2 = v8;
            return v8;
        }
        v9 = v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(v7), 0, 32));
        if (0.0 > as_f64((uint64_t)v9)) {
            *(float_u *)&local_b8[12] = (float)as_f64((uint64_t)sqrt(v9, v9, v4, v5) /* likely */);
            v10 = *(uint128_u *)local_b8;
            *(uint128_u *)a2 = v10;
            return v10;
        }
        *(float_u *)&local_b8[12] = (float)as_f64((uint64_t)v_fsqrt64x2(v9));
        v11 = *(uint128_u *)local_b8;
        *(uint128_u *)a2 = v11;
        return v11;
    }
    v12 = a3->f0x98_f32;
    if (v3 > 1) {
        if (*(uint32_u *)&g_1424f3460 == (uint32_t)v3 && *(uint32_u *)&g_1424f346c == v2) {
            v13 = *(float_u *)&g_1424f3468;
            if (!f32_unordered(v13, v12) && !f32_lessgreater(v13, v12)) {
                v14 = *(float_u *)&g_1424f3464;
                if (!f32_unordered(v14, v1) && !f32_lessgreater(v14, v1)) {
                    v15 = *(uint32_u *)&g_1424f3470;
                    v16 = *(uint32_u *)&g_1424f3474;
                    v17 = *(float_u *)&g_1424f3478;
                    goto L_b29;
                }
            }
        }
        *(uint32_u *)&g_1424f3460 = v3;
        *(uint32_u *)&g_1424f346c = v2;
        *(float_u *)&g_1424f3468 = v12;
        *(float_u *)&g_1424f3464 = v1;
        if (!(0.0f >= v1)) {
            if (v2 == 0) {
                v18 = v3 - 1;
                if (!(v1 >= 1.0f)) {
                    v19 = v_sitof32x4((uint128_t)(uint32_t)v18);
                    v20 = as_f32((uint32_t)v19) * v1;
                    v21 = as_f32((uint32_t)floorf(insert128(v19, as_u32(v20), 0, 32), v1, v12) /* likely */);
                    v22 = f32_to_i32_trunc(v21);
                    v23 = v22 <= v18 ? v22 : v18;
                    *(uint32_u *)&g_1424f3470 = v23;
                    v24 = v23 + 1;
                    v25 = v24 <= v18 ? v24 : v18;
                    *(uint32_u *)&g_1424f3474 = v25;
                    v17 = v20 - v21;
                    v15 = v23;
                    v16 = v25;
                    *(float_u *)&g_1424f3478 = v17;
                    goto L_b29;
                }
                *(uint32_u *)&g_1424f3470 = v18;
                *(uint32_u *)&g_1424f3474 = v18;
                v17 = 0.0f;
                v15 = v18;
                v16 = v18;
                *(float_u *)&g_1424f3478 = v17;
                goto L_b29;
            }
            if (!(v1 >= 1.0f)) {
                v26 = a3->f0x9c_32;
                v27 = v_sitof32x4((uint128_t)v26);
                v28 = as_f32((uint32_t)v27) * v1;
                v29 = floorf(insert128(v27, as_u32(v28), 0, 32), v1, v12) /* likely */;
                v30 = v26 - 1;
                v31 = f32_to_i32_trunc(as_f32((uint32_t)v29));
                v17 = v28 - as_f32((uint32_t)v29);
                v32 = v31 <= v30 ? v31 : v30;
                *(uint32_u *)&g_1424f3470 = v32;
                *(float_u *)&g_1424f3478 = v17;
                v33 = v32 + 1;
                *(uint32_u *)&g_1424f3474 = v33;
                if (v33 == v26) {
                    v34 = v3 - 1;
                    *(uint32_u *)&g_1424f3470 = v34;
                    *(uint32_u *)&g_1424f3474 = 0;
                    v15 = v34;
                    v16 = 0;
                    goto L_b29;
                }
                if (v26 == (uint32_t)v3) {
                    v15 = v32;
                    v16 = v33;
                    goto L_b29;
                }
                v35 = v3 - 1;
                v36 = v_sitof32x4((uint128_t)(uint32_t)v35);
                v37 = as_f32((uint32_t)floorf((uint32_t)v30, v36) /* likely */);
                v38 = f32_to_i32_trunc(v37);
                v39 = v38 <= v35 ? v38 : v35;
                *(uint32_u *)&g_1424f3470 = v39;
                v40 = v39 + 1;
                v41 = v40 <= v35 ? v40 : v35;
                *(uint32_u *)&g_1424f3474 = v41;
                v17 = v28 / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v30)) * as_f32((uint32_t)v36) - v37;
                v15 = v39;
                v16 = v41;
                *(float_u *)&g_1424f3478 = v17;
                goto L_b29;
            }
        }
        *(uint32_u *)&g_1424f3470 = 0;
        *(uint32_u *)&g_1424f3474 = 0;
        v17 = 0.0f;
        v15 = 0;
        v16 = 0;
        *(float_u *)&g_1424f3478 = v17;
    L_b29:
        if (v15 == v16) {
            v42 = v15;
            v43 = *(uint128_u *)((void *)a4 + (int32_t)(v42 << 4));
            *(uint128_u *)a2 = v43;
            return v43;
        }
        v44 = *(uint128_u *)((void *)a4 + (int32_t)(v15 << 4));
        v45 = *(uint128_u *)((void *)a4 + (int32_t)(v16 << 4));
        v46 = as_f32((uint32_t)v_shuffle32x4(v44, v44, 1, 1, 5, 5));
        v47 = as_f32((uint32_t)v_shuffle32x4(v45, v45, 1, 1, 5, 5));
        v48 = as_f32((uint32_t)v_shuffle32x4(v44, v44, 2, 2, 6, 6));
        v49 = as_f32((uint32_t)v_shuffle32x4(v45, v45, 2, 2, 6, 6));
        v50 = as_f32((uint32_t)v_shuffle32x4(v44, v44, 3, 3, 7, 7));
        v51 = as_f32((uint32_t)v_shuffle32x4(v45, v45, 3, 3, 7, 7));
        if (!(v47 * v46 + as_f32((uint32_t)v45) * as_f32((uint32_t)v44) + v49 * v48 + v51 * v50 >= 0.0f)) {
            v52 = -1.0f;
        } else {
            v52 = 1.0f;
        }
        v53 = v52 * v17;
        v54 = 1.0f - v17;
        v55 = v53 * as_f32((uint32_t)v45) + as_f32((uint32_t)v44) * v54;
        v56 = v53 * v47 + v46 * v54;
        v57 = v53 * v49 + v48 * v54;
        v58 = v53 * v51 + v50 * v54;
        v59 = v56 * v56 + v55 * v55 + v57 * v57 + v58 * v58;
        if (!(v59 > 1e-8f)) {
            v43 = *(uint128_u *)&g_1422b4be0;
            *(uint128_u *)local_b8 = v43;
            *(uint128_u *)a2 = v43;
            return v43;
        }
        v60 = 1.0f / f32_sqrt(v59);
        *(float_u *)local_b8 = v60 * v55;
        *(float_u *)&local_b8[8] = v60 * v57;
        *(float_u *)&local_b8[4] = v60 * v56;
        *(float_u *)&local_b8[12] = v60 * v58;
        v43 = *(uint128_u *)local_b8;
        *(uint128_u *)a2 = v43;
        return v43;
    }
    v42 = 0;
    v43 = *(uint128_u *)((void *)a4 + (int32_t)(v42 << 4));
    *(uint128_u *)a2 = v43;
    return v43;
}
