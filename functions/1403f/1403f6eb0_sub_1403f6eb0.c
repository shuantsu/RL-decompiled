/* sub_1403f6eb0 @ 0x1403f6eb0
 * 1220 bytes, 39 blocks, 291 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403f6f54 sqrt (import)
 *   0x1403f6fd6 sub_14040e2c0
 *   0x1403f70da floorf (import)
 *   0x1403f712e floorf (import)
 *   0x1403f719c floorf (import)
 *   0x1403f7213 sub_14040e2c0
 *   0x1403f7228 sub_14040e2c0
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
 *   signature: v128@xmm0 sub_1403f6eb0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30 (unused), i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403f6eb0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f6eb0_3) == 12, "");

struct s_1403f6eb0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f6eb0_2) == 160, "");

// 0x1403f6eb0 sub_1403f6eb0 (1220 bytes)
// likely: the result (heuristic)
uint128_t sub_1403f6eb0(uint64_t a1, void *a2, struct s_1403f6eb0_2 *a3, struct s_1403f6eb0_3 *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    int32_t v1, v18, v22, v23, v24, v25, v30, v31, v32, v35, v38, v39, v40, v41;
    float v2, v3, v4, v5, v10, v12, v13, v14, v17, v20, v21, v28, v37, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v55;
    uint128_t v6, v7, v8, v9, v19, v27, v29, v36, v54;
    uint32_t v11, v15, v26, v33, v34;
    uint64_t v16, v56;
    uint8_t local_88[16];
    uint8_t local_78[16];

    v1 = a5;
    if (v1 == 1) {
        v2 = a4->f0x0_f32;
        v3 = a4->f0x4_f32;
        v4 = a4->f0x8_f32;
        *(float_u *)local_88 = v2;
        *(float_u *)&local_88[4] = v3;
        *(float_u *)&local_88[8] = v4;
        v5 = 1.0f - v2 * v2 - v3 * v3 - v4 * v4;
        if (!(v5 > 0.0f)) {
            *(uint32_u *)&local_88[12] = 0;
            v6 = *(uint128_u *)local_88;
            *(uint128_u *)a2 = v6;
            return v6;
        }
        v7 = v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(v5), 0, 32));
        if (0.0 > as_f64((uint64_t)v7)) {
            *(float_u *)&local_88[12] = (float)as_f64((uint64_t)sqrt(v7, v7, v2, v3) /* likely */);
            v8 = *(uint128_u *)local_88;
            *(uint128_u *)a2 = v8;
            return v8;
        }
        *(float_u *)&local_88[12] = (float)as_f64((uint64_t)v_fsqrt64x2(v7));
        v9 = *(uint128_u *)local_88;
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
                    goto L_b29;
                }
            }
        }
        *(uint32_u *)&g_1424f3460 = v1;
        *(uint32_u *)&g_1424f346c = v11;
        *(float_u *)&g_1424f3468 = v10;
        *(float_u *)&g_1424f3464 = v12;
        if (!(0.0f >= v12)) {
            if (v11 == 0) {
                v18 = v1 - 1;
                if (!(v12 >= 1.0f)) {
                    v19 = v_sitof32x4((uint128_t)(uint32_t)v18);
                    v20 = as_f32((uint32_t)v19) * v12;
                    v21 = as_f32((uint32_t)floorf(insert128(v19, as_u32(v20), 0, 32), v12, v10) /* likely */);
                    v22 = f32_to_i32_trunc(v21);
                    v23 = v22 <= v18 ? v22 : v18;
                    *(uint32_u *)&g_1424f3470 = v23;
                    v24 = v23 + 1;
                    v25 = v24 <= v18 ? v24 : v18;
                    *(uint32_u *)&g_1424f3474 = v25;
                    v17 = v20 - v21;
                    v15 = v23;
                    v16 = (uint32_t)v25;
                    *(float_u *)&g_1424f3478 = v17;
                    goto L_b29;
                }
                *(uint32_u *)&g_1424f3470 = v18;
                *(uint32_u *)&g_1424f3474 = v18;
                v17 = 0.0f;
                v15 = v18;
                v16 = (uint32_t)v18;
                *(float_u *)&g_1424f3478 = v17;
                goto L_b29;
            }
            if (!(v12 >= 1.0f)) {
                v26 = a3->f0x9c_32;
                v27 = v_sitof32x4((uint128_t)v26);
                v28 = as_f32((uint32_t)v27) * v12;
                v29 = floorf(insert128(v27, as_u32(v28), 0, 32), v12, v10) /* likely */;
                v30 = v26 - 1;
                v31 = f32_to_i32_trunc(as_f32((uint32_t)v29));
                v17 = v28 - as_f32((uint32_t)v29);
                v32 = v31 <= v30 ? v31 : v30;
                *(uint32_u *)&g_1424f3470 = v32;
                *(float_u *)&g_1424f3478 = v17;
                v33 = v32 + 1;
                *(uint32_u *)&g_1424f3474 = v33;
                if (v33 == v26) {
                    v34 = v1 - 1;
                    *(uint32_u *)&g_1424f3470 = v34;
                    *(uint32_u *)&g_1424f3474 = 0;
                    v15 = v34;
                    v16 = 0;
                    goto L_b29;
                }
                if (v26 == (uint32_t)v1) {
                    v15 = v32;
                    v16 = v33;
                    goto L_b29;
                }
                v35 = v1 - 1;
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
                v16 = (uint32_t)v41;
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
        if (v15 != (uint32_t)v16) {
            sub_14040e2c0((void *)a4 + (int32_t)(v15 * 6), local_78);
            sub_14040e2c0((void *)a4 + (int32_t)((uint32_t)(v16 * 3) << 1), local_88);
            v42 = *(float_u *)local_78;
            v43 = *(float_u *)&local_78[4];
            v44 = *(float_u *)&local_78[8];
            v45 = *(float_u *)&local_78[12];
            if (!(*(float_u *)&local_88[4] * v43 + *(float_u *)local_88 * v42 + *(float_u *)&local_88[8] * v44 + *(float_u *)&local_88[12] * v45 >= 0.0f)) {
                v46 = -1.0f;
            } else {
                v46 = 1.0f;
            }
            v47 = v46 * v17;
            v48 = 1.0f - v17;
            v49 = v47 * *(float_u *)local_88 + v42 * v48;
            v50 = v47 * *(float_u *)&local_88[8] + v44 * v48;
            v51 = v47 * *(float_u *)&local_88[4] + v43 * v48;
            v52 = v47 * *(float_u *)&local_88[12] + v45 * v48;
            v53 = v51 * v51 + v49 * v49 + v50 * v50 + v52 * v52;
            if (!(v53 > 1e-8f)) {
                v54 = *(uint128_u *)&g_1422b4be0;
                *(uint128_u *)local_88 = v54;
                *(uint128_u *)a2 = v54;
                return v54;
            }
            v55 = 1.0f / f32_sqrt(v53);
            *(float_u *)local_88 = v55 * v49;
            *(float_u *)&local_88[8] = v55 * v50;
            *(float_u *)&local_88[4] = v55 * v51;
            *(float_u *)&local_88[12] = v55 * v52;
            v54 = *(uint128_u *)local_88;
            *(uint128_u *)a2 = v54;
            return v54;
        }
        v56 = v15;
    } else {
        v56 = 0;
    }
    sub_14040e2c0((void *)a4 + (int32_t)((uint32_t)(v56 * 3) << 1), local_78);
    v54 = *(uint128_u *)local_78;
    *(uint128_u *)a2 = v54;
    return v54;
}
