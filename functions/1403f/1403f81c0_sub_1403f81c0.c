/* sub_1403f81c0 @ 0x1403f81c0
 * 1210 bytes, 41 blocks, 273 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403f8269 sqrt (import)
 *   0x1403f83a3 floorf (import)
 *   0x1403f83eb floorf (import)
 *   0x1403f8448 floorf (import)
 * structure: 16 ifs, 0 switches, 0 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1422b4be0 g_1422b4be0 read 4
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 *   0x1422b4bec g_1422b4bec read 4
 *   0x1424f3460 g_1424f3460 read|write 4
 *   0x1424f3464 g_1424f3464 read|write 4
 *   0x1424f3468 g_1424f3468 read|write 4
 *   0x1424f346c g_1424f346c read|write 4
 *   0x1424f3470 g_1424f3470 read|write 4
 *   0x1424f3474 g_1424f3474 read|write 4
 *   0x1424f3478 g_1424f3478 read|write 4
 * interface:
 *   signature: v128@xmm0 sub_1403f81c0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30 (unused), i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403f81c0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f81c0_3) == 12, "");

struct s_1403f81c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f81c0_2) == 160, "");

// 0x1403f81c0 sub_1403f81c0 (1210 bytes)
// likely: the result (heuristic)
uint128_t sub_1403f81c0(uint64_t a1, void *a2, struct s_1403f81c0_2 *a3, struct s_1403f81c0_3 *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v4, v5, v6, v7, v12, v17, v18, v21, v24, v32, v38, v39, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55;
    uint32_t v2, v13, v19, v20, v22, v29;
    int32_t v3, v26, v27, v28, v30, v33, v34, v35, v36, v40, v41, v42;
    uint128_t v8, v9, v10, v11, v14, v15, v16, v23, v25, v31, v37, v56;
    uint8_t local_78[16];

    v1 = as_f32(a7);
    v2 = a8;
    v3 = a5;
    if (v3 == 1) {
        v4 = a4->f0x0_f32;
        v5 = a4->f0x4_f32;
        v6 = a4->f0x8_f32;
        *(float_u *)local_78 = v4;
        *(float_u *)&local_78[4] = v5;
        *(float_u *)&local_78[8] = v6;
        v7 = 1.0f - v4 * v4 - v5 * v5 - v6 * v6;
        if (!(v7 > 0.0f)) {
            *(uint32_u *)&local_78[12] = 0;
            v8 = *(uint128_u *)local_78;
            *(uint128_u *)a2 = v8;
            return v8;
        }
        v9 = v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(v7), 0, 32));
        if (0.0 > as_f64((uint64_t)v9)) {
            *(float_u *)&local_78[12] = (float)as_f64((uint64_t)sqrt(v9, v9, v4, v5) /* likely */);
            v10 = *(uint128_u *)local_78;
            *(uint128_u *)a2 = v10;
            return v10;
        }
        *(float_u *)&local_78[12] = (float)as_f64((uint64_t)v_fsqrt64x2(v9));
        v11 = *(uint128_u *)local_78;
        *(uint128_u *)a2 = v11;
        return v11;
    }
    v12 = a3->f0x98_f32;
    if (v3 < 2) {
        v13 = *(uint32_u *)&g_1422b4be4;
        v14 = insert128((uint128_t)(((uint64_t)*(uint32_u *)&g_1422b4be0 << 32) | 0), v13, 0, 32);
        v15 = insert128(v_shuffle32x4(v14, v14, 2, 1, 4, 7), *(uint32_u *)&g_1422b4be8, 0, 32);
        v16 = insert128(v_shuffle32x4(v15, v15, 3, 1, 6, 4), *(uint32_u *)&g_1422b4bec, 0, 32);
        *(uint128_u *)a2 = v_shuffle32x4(v16, v16, 1, 2, 7, 4);
        return v13;
    }
    if (*(uint32_u *)&g_1424f3460 == (uint32_t)v3 && *(uint32_u *)&g_1424f346c == v2) {
        v17 = *(float_u *)&g_1424f3468;
        if (!f32_unordered(v17, v12) && !f32_lessgreater(v17, v12)) {
            v18 = *(float_u *)&g_1424f3464;
            if (!f32_unordered(v18, v1) && !f32_lessgreater(v18, v1)) {
                v19 = *(uint32_u *)&g_1424f3470;
                v20 = *(uint32_u *)&g_1424f3474;
                v21 = *(float_u *)&g_1424f3478;
                goto L_b28;
            }
        }
    }
    *(uint32_u *)&g_1424f3460 = v3;
    *(uint32_u *)&g_1424f346c = v2;
    *(float_u *)&g_1424f3468 = v12;
    *(float_u *)&g_1424f3464 = v1;
    if (0.0f >= v1) {
        v20 = 0;
        v19 = 0;
        v21 = 0.0f;
        *(float_u *)&g_1424f3478 = v21;
    } else {
        if (v2 != 0) {
            if (!(v1 >= 1.0f)) {
                v22 = a3->f0x9c_32;
                v23 = v_sitof32x4((uint128_t)v22);
                v24 = as_f32((uint32_t)v23) * v1;
                v25 = floorf(insert128(v23, as_u32(v24), 0, 32), v1, v12) /* likely */;
                v26 = v22 - 1;
                v27 = f32_to_i32_trunc(as_f32((uint32_t)v25));
                v21 = v24 - as_f32((uint32_t)v25);
                v28 = v27 <= v26 ? v27 : v26;
                *(uint32_u *)&g_1424f3470 = v28;
                *(float_u *)&g_1424f3478 = v21;
                v29 = v28 + 1;
                *(uint32_u *)&g_1424f3474 = v29;
                if (v29 == v22) {
                    v20 = 0;
                    v19 = v3 - 1;
                    goto L_b27;
                }
                if (v22 == (uint32_t)v3) {
                    v19 = v28;
                    v20 = v29;
                    goto L_b28;
                }
                v30 = v3 - 1;
                v31 = v_sitof32x4((uint128_t)(uint32_t)v30);
                v32 = as_f32((uint32_t)floorf((uint32_t)v26, v31) /* likely */);
                v33 = f32_to_i32_trunc(v32);
                v34 = v33 <= v30 ? v33 : v30;
                v35 = v34 + 1;
                v21 = v24 / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v26)) * as_f32((uint32_t)v31) - v32;
                v20 = v35 <= v30 ? v35 : v30;
                v19 = v34;
                *(float_u *)&g_1424f3478 = v21;
                goto L_b27;
            }
            v20 = 0;
            v19 = 0;
        } else {
            v36 = v3 - 1;
            if (!(v1 >= 1.0f)) {
                v37 = v_sitof32x4((uint128_t)(uint32_t)v36);
                v38 = as_f32((uint32_t)v37) * v1;
                v39 = as_f32((uint32_t)floorf(insert128(v37, as_u32(v38), 0, 32), v1, v12) /* likely */);
                v40 = f32_to_i32_trunc(v39);
                v41 = v40 <= v36 ? v40 : v36;
                v42 = v41 + 1;
                v21 = v38 - v39;
                v20 = v42 <= v36 ? v42 : v36;
                v19 = v41;
                *(float_u *)&g_1424f3478 = v21;
                goto L_b27;
            }
            v20 = v36;
            v19 = v36;
        }
        v21 = 0.0f;
        *(float_u *)&g_1424f3478 = v21;
    }
L_b27:
    *(uint32_u *)&g_1424f3474 = v20;
    *(uint32_u *)&g_1424f3470 = v19;
L_b28:
    if (v19 == v20) {
        v13 = *(uint32_u *)&g_1422b4be4;
        v14 = insert128((uint128_t)(((uint64_t)*(uint32_u *)&g_1422b4be0 << 32) | 0), v13, 0, 32);
        v15 = insert128(v_shuffle32x4(v14, v14, 2, 1, 4, 7), *(uint32_u *)&g_1422b4be8, 0, 32);
        v16 = insert128(v_shuffle32x4(v15, v15, 3, 1, 6, 4), *(uint32_u *)&g_1422b4bec, 0, 32);
        *(uint128_u *)a2 = v_shuffle32x4(v16, v16, 1, 2, 7, 4);
        return v13;
    }
    v43 = *(float_u *)&g_1422b4be0;
    v44 = *(float_u *)&g_1422b4be4;
    v45 = *(float_u *)&g_1422b4be8;
    v46 = *(float_u *)&g_1422b4bec;
    if (!(v43 * v43 + v44 * v44 + v45 * v45 + v46 * v46 >= 0.0f)) {
        v47 = -1.0f;
    } else {
        v47 = 1.0f;
    }
    v48 = v47 * v21;
    v49 = 1.0f - v21;
    v50 = v48 * v43 + v43 * v49;
    v51 = v48 * v44 + v44 * v49;
    v52 = v48 * v45 + v45 * v49;
    v53 = v48 * v46 + v46 * v49;
    v54 = v51 * v51 + v50 * v50 + v52 * v52 + v53 * v53;
    if (!(v54 > 1e-8f)) {
        *(float_u *)local_78 = v43;
        *(float_u *)&local_78[4] = v44;
        *(float_u *)&local_78[8] = v45;
        *(float_u *)&local_78[12] = v46;
    } else {
        v55 = 1.0f / f32_sqrt(v54);
        *(float_u *)local_78 = v55 * v50;
        *(float_u *)&local_78[8] = v55 * v52;
        *(float_u *)&local_78[4] = v55 * v51;
        *(float_u *)&local_78[12] = v55 * v53;
    }
    v56 = *(uint128_u *)local_78;
    *(uint128_u *)a2 = v56;
    return v56;
}
