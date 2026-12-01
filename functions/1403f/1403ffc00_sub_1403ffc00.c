/* sub_1403ffc00 @ 0x1403ffc00
 * 1530 bytes, 42 blocks, 328 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ffd6a sqrt (import)
 *   0x1403ffdb4 sub_14040e500
 *   0x1403fff24 floorf (import)
 *   0x1403fff7e floorf (import)
 *   0x1403ffff4 sub_14040e500
 *   0x140400015 sub_14040e500
 *   0x1404000ba floorf (import)
 * structure: 18 ifs, 0 switches, 1 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422b4be0 g_1422b4be0 read 16
 *   0x1424f3430 g_1424f3430 read 16
 *   0x1424f3460 g_1424f3460 read|write 4
 *   0x1424f3464 g_1424f3464 read|write 4
 *   0x1424f3468 g_1424f3468 read|write 4
 *   0x1424f346c g_1424f346c read|write 4
 *   0x1424f3470 g_1424f3470 read|write 4
 *   0x1424f3474 g_1424f3474 read|write 4
 *   0x1424f3478 g_1424f3478 read|write 4
 * interface:
 *   signature: i64@rax sub_1403ffc00(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ffc00_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[104];
    uint64_t f0x108_64; /* pointer */
    uint8_t _pad_0x110[8];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ffc00_3) == 288, "");

struct s_1403ffc00_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2048];
    uint32_t f0x800_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ffc00_2) == 2052, "");

struct s_14040e500_3; /* likely: accessed elsewhere (types.h) */

// 0x1403ffc00 sub_1403ffc00 (1530 bytes)
// likely: the result (heuristic)
uint64_t sub_1403ffc00(uint64_t a1, void *a2, struct s_1403ffc00_2 *a3, struct s_1403ffc00_3 *a4, uint32_t a5, uint32_t a6)
{
    int32_t v1, v12, v20, v23, v24, v25, v30, v31, v33, v35, v38, v40, v41;
    float v2, v3, v13, v15, v16, v19, v22, v28, v32, v37, v39, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v62, v63, v64, v65, v66;
    int64_t v4, v5;
    void *v6, *v7, *v11, *v44;
    uint64_t v8, v9, v10, v17, v18, v68;
    uint32_t v14, v26, v34, v42;
    uint128_t v21, v27, v29, v36, v61;
    struct s_14040e500_3 *v43;
    double v67;
    uint64_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint128_t local_e8;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    v1 = a3->f0x800_32;
    v2 = as_f32(a5);
    local_138 = v1;
    v3 = v2 / a4->f0x98_f32;
    if (v1 < 1) {
        return (uint64_t)a3;
    }
    v4 = 0;
    v5 = v1;
    do {
        v6 = (void *)a3 + (v4 << 3);
        v7 = *(ptr_u *)a2;
        v8 = (int32_t)(*(uint32_u *)(v6 + 4) << 2);
        v9 = (int64_t)*(int32_u *)v6 << 5;
        v10 = a4->f0x108_64 + (v8 << 2);
        v11 = (void *)(*(int32_u *)(v10 + 8) + a4->f0x118_64);
        v12 = *(uint32_u *)(v10 + 12);
        if (v12 != 1) {
            v13 = a4->f0x98_f32;
            if (v12 > 1) {
                v14 = a6;
                if (*(uint32_u *)&g_1424f3460 == (uint32_t)v12 && *(uint32_u *)&g_1424f346c == v14) {
                    v15 = *(float_u *)&g_1424f3468;
                    if (!f32_unordered(v15, v13) && !f32_lessgreater(v15, v13)) {
                        v16 = *(float_u *)&g_1424f3464;
                        if (!f32_unordered(v16, v3) && !f32_lessgreater(v16, v3)) {
                            v17 = *(uint32_u *)&g_1424f3470;
                            v18 = *(uint32_u *)&g_1424f3474;
                            v19 = *(float_u *)&g_1424f3478;
                            goto L_b32;
                        }
                    }
                }
                *(uint32_u *)&g_1424f3460 = v12;
                *(uint32_u *)&g_1424f346c = v14;
                *(float_u *)&g_1424f3468 = v13;
                *(float_u *)&g_1424f3464 = v3;
                if (!(0.0f >= v3)) {
                    if (v14 == 0) {
                        v20 = v12 - 1;
                        if (!(v3 >= 1.0f)) {
                            v21 = v_sitof32x4((uint128_t)(uint32_t)v20);
                            v22 = as_f32((uint32_t)floorf(v8, v13) /* likely */);
                            v23 = f32_to_i32_trunc(v22);
                            v24 = v23 <= v20 ? v23 : v20;
                            v25 = v24 + 1;
                            v19 = as_f32((uint32_t)v21) * v3 - v22;
                            v17 = (uint32_t)v24;
                            v18 = (uint32_t)(v25 <= v20 ? v25 : v20);
                        } else {
                            v19 = 0.0f;
                            v17 = (uint32_t)v20;
                            v18 = (uint32_t)v20;
                        }
                        *(float_u *)&g_1424f3478 = v19;
                        *(uint32_u *)&g_1424f3470 = v17;
                        *(uint32_u *)&g_1424f3474 = v18;
                        goto L_b32;
                    }
                    if (!(v3 >= 1.0f)) {
                        v26 = a4->f0x9c_32;
                        v27 = v_sitof32x4((uint128_t)v26);
                        v28 = as_f32((uint32_t)v27) * v3;
                        v29 = floorf(v8, v13) /* likely */;
                        v30 = v26 - 1;
                        v31 = f32_to_i32_trunc(as_f32((uint32_t)v29));
                        v32 = v28 - as_f32((uint32_t)v29);
                        v19 = v32;
                        v33 = v31 <= v30 ? v31 : v30;
                        *(uint32_u *)&g_1424f3470 = v33;
                        *(float_u *)&g_1424f3478 = v32;
                        v34 = v33 + 1;
                        *(uint32_u *)&g_1424f3474 = v34;
                        if (v34 != v26) {
                            if (v26 == (uint32_t)v12) {
                                v17 = (uint32_t)v33;
                                v18 = v34;
                                v5 = local_138;
                                goto L_b32;
                            }
                            v35 = v12 - 1;
                            v36 = v_sitof32x4((uint128_t)(uint32_t)v35);
                            v37 = as_f32((uint32_t)floorf((uint32_t)v30, v36) /* likely */);
                            v38 = f32_to_i32_trunc(v37);
                            v39 = v28 / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v30)) * as_f32((uint32_t)v36) - v37;
                            v40 = v38 <= v35 ? v38 : v35;
                            *(uint32_u *)&g_1424f3470 = v40;
                            *(float_u *)&g_1424f3478 = v39;
                            v41 = v40 + 1;
                            v18 = (uint32_t)(v41 <= v35 ? v41 : v35);
                            v17 = (uint32_t)v40;
                            v19 = v39;
                            *(uint32_u *)&g_1424f3474 = v18;
                        } else {
                            v42 = v12 - 1;
                            *(uint32_u *)&g_1424f3470 = v42;
                            v18 = 0;
                            v17 = v42;
                            *(uint32_u *)&g_1424f3474 = v18;
                        }
                        v5 = local_138;
                        goto L_b32;
                    }
                }
                *(uint32_u *)&g_1424f3478 = 0;
                *(uint32_u *)&g_1424f3474 = 0;
                *(uint32_u *)&g_1424f3470 = 0;
                v17 = 0;
                v18 = 0;
                v19 = 0.0f;
            L_b32:
                v43 = v11 + 12;
                v44 = v11 + ((int64_t)(int32_t)(v17 << 2) + 24);
                if ((uint32_t)v17 != (uint32_t)v18) {
                    sub_14040e500(v44, &local_f8, v11, v43);
                    sub_14040e500(v11 + ((int64_t)(int32_t)(v18 << 2) + 24), &local_108, v11, v43);
                    v45 = as_f32(local_104);
                    v46 = as_f32(local_108);
                    v47 = as_f32(local_f4);
                    v48 = as_f32(local_f8);
                    v49 = as_f32(local_100);
                    v50 = as_f32(local_f0);
                    v51 = as_f32(local_fc);
                    v52 = as_f32(local_ec);
                    if (!(v45 * v47 + v46 * v48 + v49 * v50 + v51 * v52 >= 0.0f)) {
                        v53 = -1.0f;
                    } else {
                        v53 = 1.0f;
                    }
                    v54 = 1.0f - v19;
                    v55 = v19 * v53;
                    v56 = v55 * v46 + v54 * v48;
                    v57 = v55 * v45 + v54 * v47;
                    v58 = v55 * v49 + v54 * v50;
                    v59 = v55 * v51 + v54 * v52;
                    v60 = v57 * v57 + v56 * v56 + v58 * v58 + v59 * v59;
                    if (!(v60 > 1e-8f)) {
                        v61 = *(uint128_u *)&g_1422b4be0;
                        *(uint128_u *)local_128 = v61;
                        goto continue_b11;
                    }
                    v62 = 1.0f / f32_sqrt(v60);
                    *(float_u *)local_128 = v62 * v56;
                    *(float_u *)&local_128[8] = v62 * v58;
                    *(float_u *)&local_128[4] = v62 * v57;
                    *(float_u *)&local_128[12] = v62 * v59;
                    v61 = *(uint128_u *)local_128;
                    goto continue_b11;
                }
            } else {
                v43 = v11 + 12;
                v44 = v11 + 24;
            }
            sub_14040e500(v44, &local_e8, v11, v43);
            v61 = local_e8;
        } else {
            v63 = *(float_u *)v11;
            v64 = *(float_u *)(v11 + 4);
            v65 = *(float_u *)(v11 + 8);
            *(float_u *)local_118 = v63;
            *(float_u *)&local_118[4] = v64;
            *(float_u *)&local_118[8] = v65;
            v66 = 1.0f - v63 * v63 - v64 * v64 - v65 * v65;
            if (!(v66 > 0.0f)) {
                *(uint32_u *)&local_118[12] = 0;
                v61 = *(uint128_u *)local_118;
            } else {
                v67 = (double)v66;
                if (0.0 > v67) {
                    *(float_u *)&local_118[12] = (float)as_f64((uint64_t)sqrt(v8, v67, v63, v64) /* likely */);
                    v61 = *(uint128_u *)local_118;
                } else {
                    *(float_u *)&local_118[12] = (float)as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v67)));
                    v61 = *(uint128_u *)local_118;
                }
            }
        }
    continue_b11:
        a4 = (struct s_1403ffc00_3 *)shadow_3;
        v4 = v4 + 1;
        a3 = (struct s_1403ffc00_2 *)shadow_2;
        a2 = (void *)shadow_1;
        v68 = v9 + (uint64_t)v7;
        *(uint128_u *)v68 = v61;
        *(uint128_u *)v68 = v_fmul32x4(v61, *(uint128_u *)&g_1424f3430);
    } while (v4 < v5);
    return (uint64_t)a3;
}
