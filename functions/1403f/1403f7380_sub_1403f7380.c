/* sub_1403f7380 @ 0x1403f7380
 * 1169 bytes, 40 blocks, 281 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403f7424 sqrt (import)
 *   0x1403f74a4 sub_14040e500
 *   0x1403f7596 floorf (import)
 *   0x1403f75de floorf (import)
 *   0x1403f763e floorf (import)
 *   0x1403f76af sub_14040e500
 *   0x1403f76d0 sub_14040e500
 * structure: 16 ifs, 0 switches, 0 loops, 5 gotos, 2 labels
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
 *   signature: v128@xmm0 sub_1403f7380(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30 (unused), i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403f7380_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f7380_3) == 12, "");

struct s_1403f7380_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f7380_2) == 160, "");

struct s_14040e500_3; /* likely: accessed elsewhere (types.h) */

// 0x1403f7380 sub_1403f7380 (1169 bytes)
// likely: the result (heuristic)
uint128_t sub_1403f7380(uint64_t a1, void *a2, struct s_1403f7380_2 *a3, struct s_1403f7380_3 *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    int32_t v1, v22, v23, v24, v26, v29, v30, v31, v32, v36, v37, v38;
    float v2, v3, v4, v5, v10, v12, v13, v14, v17, v20, v28, v34, v35, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v54;
    uint128_t v6, v7, v8, v9, v19, v21, v27, v33, v53;
    uint32_t v11, v18, v25;
    uint64_t v15, v16;
    struct s_14040e500_3 *v39;
    void *v40;
    uint8_t local_78[16];
    uint8_t local_68[16];

    v1 = a5;
    if (v1 == 1) {
        v2 = a4->f0x0_f32;
        v3 = a4->f0x4_f32;
        v4 = a4->f0x8_f32;
        *(float_u *)local_78 = v2;
        *(float_u *)&local_78[4] = v3;
        *(float_u *)&local_78[8] = v4;
        v5 = 1.0f - v2 * v2 - v3 * v3 - v4 * v4;
        if (!(v5 > 0.0f)) {
            *(uint32_u *)&local_78[12] = 0;
            v6 = *(uint128_u *)local_78;
            *(uint128_u *)a2 = v6;
            return v6;
        }
        v7 = v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(v5), 0, 32));
        if (0.0 > as_f64((uint64_t)v7)) {
            *(float_u *)&local_78[12] = (float)as_f64((uint64_t)sqrt(v7, v7, v2, v3) /* likely */);
            v8 = *(uint128_u *)local_78;
            *(uint128_u *)a2 = v8;
            return v8;
        }
        *(float_u *)&local_78[12] = (float)as_f64((uint64_t)v_fsqrt64x2(v7));
        v9 = *(uint128_u *)local_78;
        *(uint128_u *)a2 = v9;
        return v9;
    }
    v10 = a3->f0x98_f32;
    if (v1 > 1) {
        v11 = a8;
        v12 = as_f32(a7);
        if (*(uint32_u *)&g_1424f3460 == (uint32_t)v1 && *(uint32_u *)&g_1424f346c == v11) {
            v13 = *(float_u *)&g_1424f3468;
            if (!f32_unordered(v13, v10) && !f32_lessgreater(v13, v10)) {
                v14 = *(float_u *)&g_1424f3464;
                if (!f32_unordered(v14, v12) && !f32_lessgreater(v14, v12)) {
                    v15 = *(uint32_u *)&g_1424f3470;
                    v16 = *(uint32_u *)&g_1424f3474;
                    v17 = *(float_u *)&g_1424f3478;
                    goto L_b31;
                }
            }
        }
        *(uint32_u *)&g_1424f3460 = v1;
        *(uint32_u *)&g_1424f346c = v11;
        *(float_u *)&g_1424f3468 = v10;
        *(float_u *)&g_1424f3464 = v12;
        if (0.0f >= v12) {
            v16 = 0;
            v15 = 0;
            v17 = 0.0f;
            *(float_u *)&g_1424f3478 = v17;
        } else {
            if (v11 != 0) {
                if (!(v12 >= 1.0f)) {
                    v18 = a3->f0x9c_32;
                    v19 = v_sitof32x4((uint128_t)v18);
                    v20 = as_f32((uint32_t)v19) * v12;
                    v21 = floorf(insert128(v19, as_u32(v20), 0, 32), v12, v10) /* likely */;
                    v22 = v18 - 1;
                    v23 = f32_to_i32_trunc(as_f32((uint32_t)v21));
                    v17 = v20 - as_f32((uint32_t)v21);
                    v24 = v23 <= v22 ? v23 : v22;
                    *(uint32_u *)&g_1424f3470 = v24;
                    *(float_u *)&g_1424f3478 = v17;
                    v25 = v24 + 1;
                    *(uint32_u *)&g_1424f3474 = v25;
                    if (v25 == v18) {
                        v16 = 0;
                        v15 = (uint32_t)(v1 - 1);
                        goto L_b30;
                    }
                    if (v18 == (uint32_t)v1) {
                        v15 = (uint32_t)v24;
                        v16 = v25;
                        goto L_b31;
                    }
                    v26 = v1 - 1;
                    v27 = v_sitof32x4((uint128_t)(uint32_t)v26);
                    v28 = as_f32((uint32_t)floorf((uint32_t)v22, v27) /* likely */);
                    v29 = f32_to_i32_trunc(v28);
                    v30 = v29 <= v26 ? v29 : v26;
                    v31 = v30 + 1;
                    v17 = v20 / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v22)) * as_f32((uint32_t)v27) - v28;
                    v16 = (uint32_t)(v31 <= v26 ? v31 : v26);
                    v15 = (uint32_t)v30;
                    *(float_u *)&g_1424f3478 = v17;
                    goto L_b30;
                }
                v16 = 0;
                v15 = 0;
            } else {
                v32 = v1 - 1;
                if (!(v12 >= 1.0f)) {
                    v33 = v_sitof32x4((uint128_t)(uint32_t)v32);
                    v34 = as_f32((uint32_t)v33) * v12;
                    v35 = as_f32((uint32_t)floorf(insert128(v33, as_u32(v34), 0, 32), v12, v10) /* likely */);
                    v36 = f32_to_i32_trunc(v35);
                    v37 = v36 <= v32 ? v36 : v32;
                    v38 = v37 + 1;
                    v17 = v34 - v35;
                    v16 = (uint32_t)(v38 <= v32 ? v38 : v32);
                    v15 = (uint32_t)v37;
                    *(float_u *)&g_1424f3478 = v17;
                    goto L_b30;
                }
                v16 = (uint32_t)v32;
                v15 = (uint32_t)v32;
            }
            v17 = 0.0f;
            *(float_u *)&g_1424f3478 = v17;
        }
    L_b30:
        *(uint32_u *)&g_1424f3474 = v16;
        *(uint32_u *)&g_1424f3470 = v15;
    L_b31:
        v39 = (void *)a4 + 12;
        v40 = (void *)a4 + ((int64_t)(int32_t)(v15 << 2) + 24);
        if ((uint32_t)v15 != (uint32_t)v16) {
            sub_14040e500(v40, local_78, a4, v39);
            sub_14040e500((void *)a4 + ((int64_t)(int32_t)(v16 << 2) + 24), local_68, a4, v39);
            v41 = *(float_u *)&local_68[4];
            v42 = *(float_u *)local_68;
            v43 = *(float_u *)&local_68[8];
            v44 = *(float_u *)&local_68[12];
            if (!(v41 * *(float_u *)&local_78[4] + v42 * *(float_u *)local_78 + v43 * *(float_u *)&local_78[8] + v44 * *(float_u *)&local_78[12] >= 0.0f)) {
                v45 = -1.0f;
            } else {
                v45 = 1.0f;
            }
            v46 = 1.0f - v17;
            v47 = v17 * v45;
            v48 = v42 * v47 + v46 * *(float_u *)local_78;
            v49 = v41 * v47 + v46 * *(float_u *)&local_78[4];
            v50 = v43 * v47 + v46 * *(float_u *)&local_78[8];
            v51 = v44 * v47 + v46 * *(float_u *)&local_78[12];
            v52 = v49 * v49 + v48 * v48 + v50 * v50 + v51 * v51;
            if (!(v52 > 1e-8f)) {
                v53 = *(uint128_u *)&g_1422b4be0;
                *(uint128_u *)local_78 = v53;
                *(uint128_u *)a2 = v53;
                return v53;
            }
            v54 = 1.0f / f32_sqrt(v52);
            *(float_u *)local_78 = v54 * v48;
            *(float_u *)&local_78[8] = v54 * v50;
            *(float_u *)&local_78[4] = v54 * v49;
            *(float_u *)&local_78[12] = v54 * v51;
            v53 = *(uint128_u *)local_78;
            *(uint128_u *)a2 = v53;
            return v53;
        }
    } else {
        v39 = (void *)a4 + 12;
        v40 = (void *)a4 + 24;
    }
    sub_14040e500(v40, local_68, a4, v39);
    v53 = *(uint128_u *)local_68;
    *(uint128_u *)a2 = v53;
    return v53;
}
