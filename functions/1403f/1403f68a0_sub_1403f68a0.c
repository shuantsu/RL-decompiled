/* sub_1403f68a0 @ 0x1403f68a0
 * 1551 bytes, 53 blocks, 358 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403f6935 sqrt (import)
 *   0x1403f6ad3 floorf (import)
 *   0x1403f6b27 floorf (import)
 *   0x1403f6b95 floorf (import)
 *   0x1403f6c89 sqrt (import)
 *   0x1403f6cfd sqrt (import)
 *   0x1403f6e4f sqrt (import)
 * structure: 22 ifs, 0 switches, 0 loops, 6 gotos, 1 labels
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
 *   signature: v128@xmm0 sub_1403f68a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30 (unused), i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403f68a0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f68a0_3) == 12, "");

struct s_1403f68a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f68a0_2) == 160, "");

// 0x1403f68a0 sub_1403f68a0 (1551 bytes)
// likely: the result (heuristic)
uint128_t sub_1403f68a0(uint64_t a1, void *a2, struct s_1403f68a0_2 *a3, struct s_1403f68a0_3 *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v4, v5, v6, v9, v12, v13, v20, v29, v36, v37, v38, v39, v41, v44, v45, v46, v47, v49, v51,
        v52, v53, v54, v55, v56, v57, v58, v60, v64, v65, v66, v67, v69, v70, v71, v72;
    uint32_t v2, v18, v25, v26;
    int32_t v3, v10, v14, v15, v16, v17, v22, v23, v24, v27, v30, v31, v32, v33;
    uint64_t v7, v8, v34, v35, v43, v61, v62, v63;
    uint128_t v11, v19, v21, v28, v40, v42, v48, v50, v59, v68, v73;
    uint8_t local_c8[16];

    v1 = as_f32(a7);
    v2 = a8;
    v3 = a5;
    if (v3 != 1) {
        v4 = a3->f0x98_f32;
        if (v3 > 1) {
            if (*(uint32_u *)&g_1424f3460 == (uint32_t)v3 && *(uint32_u *)&g_1424f346c == v2) {
                v5 = *(float_u *)&g_1424f3468;
                if (!f32_unordered(v5, v4) && !f32_lessgreater(v5, v4)) {
                    v6 = *(float_u *)&g_1424f3464;
                    if (!f32_unordered(v6, v1) && !f32_lessgreater(v6, v1)) {
                        v7 = *(uint32_u *)&g_1424f3470;
                        v8 = *(uint32_u *)&g_1424f3474;
                        v9 = *(float_u *)&g_1424f3478;
                        goto L_b30;
                    }
                }
            }
            *(uint32_u *)&g_1424f3460 = v3;
            *(uint32_u *)&g_1424f346c = v2;
            *(float_u *)&g_1424f3468 = v4;
            *(float_u *)&g_1424f3464 = v1;
            if (!(0.0f >= v1)) {
                if (v2 == 0) {
                    v10 = v3 - 1;
                    if (!(v1 >= 1.0f)) {
                        v11 = v_sitof32x4((uint128_t)(uint32_t)v10);
                        v12 = as_f32((uint32_t)v11) * v1;
                        v13 = as_f32((uint32_t)floorf(insert128(v11, as_u32(v12), 0, 32), v1, v4) /* likely */);
                        v14 = f32_to_i32_trunc(v13);
                        v15 = v14 <= v10 ? v14 : v10;
                        *(uint32_u *)&g_1424f3470 = v15;
                        v16 = v15 + 1;
                        v17 = v16 <= v10 ? v16 : v10;
                        *(uint32_u *)&g_1424f3474 = v17;
                        v9 = v12 - v13;
                        v7 = (uint32_t)v15;
                        v8 = (uint32_t)v17;
                        *(float_u *)&g_1424f3478 = v9;
                        goto L_b30;
                    }
                    *(uint32_u *)&g_1424f3470 = v10;
                    *(uint32_u *)&g_1424f3474 = v10;
                    v9 = 0.0f;
                    v7 = (uint32_t)v10;
                    v8 = (uint32_t)v10;
                    *(float_u *)&g_1424f3478 = v9;
                    goto L_b30;
                }
                if (!(v1 >= 1.0f)) {
                    v18 = a3->f0x9c_32;
                    v19 = v_sitof32x4((uint128_t)v18);
                    v20 = as_f32((uint32_t)v19) * v1;
                    v21 = floorf(insert128(v19, as_u32(v20), 0, 32), v1, v4) /* likely */;
                    v22 = v18 - 1;
                    v23 = f32_to_i32_trunc(as_f32((uint32_t)v21));
                    v9 = v20 - as_f32((uint32_t)v21);
                    v24 = v23 <= v22 ? v23 : v22;
                    *(uint32_u *)&g_1424f3470 = v24;
                    *(float_u *)&g_1424f3478 = v9;
                    v25 = v24 + 1;
                    *(uint32_u *)&g_1424f3474 = v25;
                    if (v25 == v18) {
                        v26 = v3 - 1;
                        *(uint32_u *)&g_1424f3470 = v26;
                        *(uint32_u *)&g_1424f3474 = 0;
                        v7 = v26;
                        v8 = 0;
                        goto L_b30;
                    }
                    if (v18 == (uint32_t)v3) {
                        v7 = (uint32_t)v24;
                        v8 = v25;
                        goto L_b30;
                    }
                    v27 = v3 - 1;
                    v28 = v_sitof32x4((uint128_t)(uint32_t)v27);
                    v29 = as_f32((uint32_t)floorf((uint32_t)v22, v28) /* likely */);
                    v30 = f32_to_i32_trunc(v29);
                    v31 = v30 <= v27 ? v30 : v27;
                    *(uint32_u *)&g_1424f3470 = v31;
                    v32 = v31 + 1;
                    v33 = v32 <= v27 ? v32 : v27;
                    *(uint32_u *)&g_1424f3474 = v33;
                    v9 = v20 / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v22)) * as_f32((uint32_t)v28) - v29;
                    v7 = (uint32_t)v31;
                    v8 = (uint32_t)v33;
                    *(float_u *)&g_1424f3478 = v9;
                    goto L_b30;
                }
            }
            *(uint32_u *)&g_1424f3470 = 0;
            *(uint32_u *)&g_1424f3474 = 0;
            v9 = 0.0f;
            v7 = 0;
            v8 = 0;
            *(float_u *)&g_1424f3478 = v9;
        L_b30:
            if ((uint32_t)v7 != (uint32_t)v8) {
                v34 = (int32_t)((uint32_t)(v7 * 3) << 2);
                v35 = v34 + (uint64_t)a4;
                v36 = *(float_u *)v35;
                v37 = *(float_u *)(v35 + 4);
                v38 = *(float_u *)(v35 + 8);
                v39 = 1.0f - v36 * v36 - v37 * v37 - v38 * v38;
                v40 = insert128(0x3f800000, as_u32(v39), 0, 32);
                if (!(v39 > 0.0f)) {
                    v41 = 0.0f;
                } else {
                    v42 = v_fconvert32to64x2((uint64_t)v40);
                    if (0.0 > as_f64((uint64_t)v42)) {
                        v41 = (float)as_f64((uint64_t)sqrt(v34, v42, v40) /* likely */);
                    } else {
                        v41 = (float)as_f64((uint64_t)v_fsqrt64x2(v42));
                    }
                }
                v43 = (int32_t)((uint32_t)(v8 * 3) << 2) + (uint64_t)a4;
                v44 = *(float_u *)v43;
                v45 = *(float_u *)(v43 + 4);
                v46 = *(float_u *)(v43 + 8);
                v47 = 1.0f - v44 * v44 - v45 * v45 - v46 * v46;
                v48 = insert128(0x3f800000, as_u32(v47), 0, 32);
                if (!(v47 > 0.0f)) {
                    v49 = 0.0f;
                } else {
                    v50 = v_fconvert32to64x2((uint64_t)v48);
                    if (0.0 > as_f64((uint64_t)v50)) {
                        v49 = (float)as_f64((uint64_t)sqrt(v50, v50, v48) /* likely */);
                    } else {
                        v49 = (float)as_f64((uint64_t)v_fsqrt64x2(v50));
                    }
                }
                if (!(v36 * v44 + v37 * v45 + v38 * v46 + v49 * v41 >= 0.0f)) {
                    v51 = -1.0f;
                } else {
                    v51 = 1.0f;
                }
                v52 = v51 * v9;
                v53 = 1.0f - v9;
                v54 = v52 * v44 + v36 * v53;
                v55 = v52 * v45 + v37 * v53;
                v56 = v52 * v46 + v38 * v53;
                v57 = v41 * v53 + v52 * v49;
                v58 = v55 * v55 + v54 * v54 + v56 * v56 + v57 * v57;
                if (!(v58 > 1e-8f)) {
                    *(uint128_u *)local_c8 = *(uint128_u *)&g_1422b4be0;
                    v59 = *(uint128_u *)local_c8;
                    *(uint128_u *)a2 = v59;
                    return v59;
                }
                v60 = 1.0f / f32_sqrt(v58);
                *(float_u *)local_c8 = v60 * v54;
                *(float_u *)&local_c8[8] = v60 * v56;
                *(float_u *)&local_c8[4] = v60 * v55;
                *(float_u *)&local_c8[12] = v60 * v57;
                v59 = *(uint128_u *)local_c8;
                *(uint128_u *)a2 = v59;
                return v59;
            }
            v61 = (uint32_t)v7;
        } else {
            v61 = 0;
        }
        v62 = (int32_t)((uint32_t)(v61 * 3) << 2);
        v63 = v62 + (uint64_t)a4;
        v64 = *(float_u *)v63;
        v65 = *(float_u *)(v63 + 4);
        v66 = *(float_u *)(v63 + 8);
        *(float_u *)local_c8 = v64;
        *(float_u *)&local_c8[4] = v65;
        *(float_u *)&local_c8[8] = v66;
        v67 = 1.0f - v64 * v64 - v65 * v65 - v66 * v66;
        if (!(v67 > 0.0f)) {
            *(uint32_u *)&local_c8[12] = 0;
            v59 = *(uint128_u *)local_c8;
            *(uint128_u *)a2 = v59;
            return v59;
        }
        v68 = v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(v67), 0, 32));
        if (0.0 > as_f64((uint64_t)v68)) {
            *(float_u *)&local_c8[12] = (float)as_f64((uint64_t)sqrt(v62, v68, v64, v65) /* likely */);
            v59 = *(uint128_u *)local_c8;
            *(uint128_u *)a2 = v59;
            return v59;
        }
        *(float_u *)&local_c8[12] = (float)as_f64((uint64_t)v_fsqrt64x2(v68));
        v59 = *(uint128_u *)local_c8;
        *(uint128_u *)a2 = v59;
        return v59;
    }
    v69 = a4->f0x0_f32;
    v70 = a4->f0x4_f32;
    v71 = a4->f0x8_f32;
    *(float_u *)local_c8 = v69;
    *(float_u *)&local_c8[4] = v70;
    *(float_u *)&local_c8[8] = v71;
    v72 = 1.0f - v69 * v69 - v70 * v70 - v71 * v71;
    if (!(v72 > 0.0f)) {
        *(uint32_u *)&local_c8[12] = 0;
    } else {
        v73 = v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(v72), 0, 32));
        if (0.0 > as_f64((uint64_t)v73)) {
            *(float_u *)&local_c8[12] = (float)as_f64((uint64_t)sqrt(v73, v73, v69, v70) /* likely */);
        } else {
            *(float_u *)&local_c8[12] = (float)as_f64((uint64_t)v_fsqrt64x2(v73));
        }
    }
    v59 = *(uint128_u *)local_c8;
    *(uint128_u *)a2 = v59;
    return v59;
}
