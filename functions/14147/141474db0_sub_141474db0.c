/* sub_141474db0 @ 0x141474db0
 * 1223 bytes, 53 blocks, 290 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x141474ffa floorf (import)
 *   0x14147502a floorf (import)
 *   0x141475121 floorf (import)
 *   0x141475161 floorf (import)
 * structure: 25 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * diagnostics:
 *   warning[likely-withdrawn] at 0x141474db0: likely: the text leaves out a computation its likely facts hide: fmul at 0x1414750e6 from fsub at 0x1414750d7 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x141475121
 * interface:
 *   signature: i64@rax sub_141474db0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141474db0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141474db0_0) == 128, "");

// 0x141474db0 sub_141474db0 (1223 bytes)
// likely: the result (heuristic)
uint64_t sub_141474db0(struct s_141474db0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v4, *v6, *v7, *v8, *v18, *v20, *v22, *v28, *v40;
    uint64_t v2, v5, v13, v14, v21, v24, v29;
    uint32_t v3, v9, v10, v15, v16, v17, v19, v25, v27, v56;
    int16_t v11, v23, v26, v55;
    int32_t v12, v37, v39, v51, v53, v54;
    float v30, v32, v33, v34, v35, v36, v43, v44, v45, v46, v47, v48, v49;
    uint128_t v31, v38, v41, v42, v50, v52;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = (void *)a5;
    *(uint32_u *)a2 = 0x3fff;
    *(uint32_u *)a3 = 0x3fff;
    *(uint32_u *)a4 = 0xffffc001;
    *(uint32_u *)v1 = 0xffffc001;
    shadow_3 = 0;
    if (a1->f0x60_64 == 0) {
        return (uint64_t)ret_addr;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)a1->f0x78_64;
        v5 = (uint32_t)v2 & 0x3f;
        local_d8 = v5;
        v6 = *(ptr_u *)(v4 + (v2 >> 6 << 3));
        v7 = (void *)a1->f0x50_64;
        local_d0 = (uint64_t)v6;
        v8 = v6 + (v5 << 3);
        v9 = *(uint32_u *)v8;
        v10 = *(uint32_u *)(*(uint64_u *)(v7 + ((uint64_t)v9 >> 6 << 3)) + ((uint64_t)(v9 & 0x3f) << 2));
        v11 = (int16_t)v10 >> 1;
        *(uint32_u *)&a5 = v10;
        v12 = (int16_t)(a5 >> 16);
        if (v11 < *(int32_u *)a2) {
            *(uint32_u *)a2 = v11;
        }
        if (v12 < *(int32_u *)a3) {
            *(uint32_u *)a3 = v12;
        }
        if (v11 > *(int32_u *)a4) {
            *(uint32_u *)a4 = v11;
        }
        if (v12 > *(int32_u *)v1) {
            *(uint32_u *)v1 = v12;
        }
        if (*(uint32_u *)(v8 + 4) < 2) {
            v13 = (uint16_t)v11;
            goto continue_b50;
        }
        v14 = 1;
        v15 = v11;
        v16 = v12;
        do {
            v17 = *(uint32_u *)(v6 + (v5 << 3));
            v18 = (void *)a1->f0x50_64;
            v19 = v17 + v14;
            v20 = *(ptr_u *)(v18 + ((uint64_t)v19 >> 6 << 3));
            shadow_2 = (uint64_t)v20;
            v21 = (uint64_t)(v19 & 0x3f) << 2;
            v22 = v20 + v21;
            v23 = *(uint16_u *)v22;
            if (((uint8_t)v23 & 1) == 0) {
                v24 = *(uint32_u *)v22;
            } else {
                v25 = (uint32_t)v14 + 1;
                v26 = v23 >> 1;
                v27 = v17 + v25;
                a5 = *(uint64_u *)(v18 + ((uint64_t)v27 >> 6 << 3));
                v28 = (void *)a5;
                v29 = (uint64_t)(v27 & 0x3f) << 2;
                v30 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v26));
                v31 = v_sitof32x4((uint128_t)(uint32_t)(*(int16_u *)(v28 + v29) >> 1));
                v32 = as_f32((uint32_t)v_sitof32x4((uint128_t)v15));
                v33 = v30 + v30 - v32 - as_f32((uint32_t)v31);
                if (f32_unordered(v33, 0.0f) || f32_lessgreater(v33, 0.0f)) {
                    v34 = v30 - v32;
                    v35 = v34 / v33;
                    if (v35 > 0.0f && 1.0f > v35) {
                        v36 = v34 * v35 + v32;
                        v37 = f32_to_i32_trunc(as_f32((uint32_t)floorf(v28, (uint16_t)v26, v20, v17) /* likely */) + 0.5f);
                        v38 = floorf(insert128(v31, as_u32(((as_f32((uint32_t)v31) - v30) * v35 + v30 - v36) * v35 + v36), 0, 32)) /* likely */;
                        v28 = (void *)shadow_1;
                        v39 = f32_to_i32_trunc(as_f32((uint32_t)v38) + 0.5f);
                        if (v39 < *(int32_u *)v28) {
                            *(uint32_u *)v28 = v39;
                        }
                        if (v37 < *(int32_u *)a3) {
                            *(uint32_u *)a3 = v37;
                        }
                        if (v39 > *(int32_u *)a4) {
                            *(uint32_u *)a4 = v39;
                        }
                        v20 = (void *)shadow_2;
                        if (v37 > *(int32_u *)v1) {
                            *(uint32_u *)v1 = v37;
                        }
                        a2 = (void *)shadow_1;
                    }
                }
                v40 = v20 + v21;
                v41 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v40 + 2));
                v42 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(a5 + v29 + 2));
                v43 = as_f32((uint32_t)v_sitof32x4((uint128_t)v16));
                v44 = as_f32((uint32_t)v41) + as_f32((uint32_t)v41) - v43 - as_f32((uint32_t)v42);
                if (f32_unordered(v44, 0.0f) || f32_lessgreater(v44, 0.0f)) {
                    v45 = as_f32((uint32_t)v41) - v43;
                    v46 = v45 / v44;
                    if (v46 > 0.0f && 1.0f > v46) {
                        v47 = v45 * v46 + v43;
                        v48 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(*(int16_u *)v40 >> 1)));
                        v49 = (v48 - v32) * v46 + v32;
                        v50 = insert128(v42, as_u32(((as_f32((uint32_t)v42) - as_f32((uint32_t)v41)) * v46 + as_f32((uint32_t)v41) - v47) * v46 + v47), 0, 32);
                        v51 = f32_to_i32_trunc(as_f32((uint32_t)floorf(v28, v20, insert128(v41, as_u32(v47), 0, 32), v50)) + 0.5f);
                        v52 = v_sitof32x4((uint128_t)(uint32_t)(*(int16_u *)(a5 + v29) >> 1));
                        v53 = f32_to_i32_trunc(as_f32((uint32_t)floorf(insert128(v52, as_u32(((as_f32((uint32_t)v52) - v48) * v46 + v48 - v49) * v46 + v49), 0, 32)) /* likely */) + 0.5f);
                        if (v53 < *(int32_u *)a2) {
                            *(uint32_u *)a2 = v53;
                        }
                        if (v51 < *(int32_u *)a3) {
                            *(uint32_u *)a3 = v51;
                        }
                        if (v53 > *(int32_u *)a4) {
                            *(uint32_u *)a4 = v53;
                        }
                        if (v51 > *(int32_u *)v1) {
                            *(uint32_u *)v1 = v51;
                        }
                    }
                }
                v24 = *(uint32_u *)(a5 + v29);
                v14 = v25;
                v6 = (void *)local_d0;
                v5 = local_d8;
            }
            *(uint32_u *)&a5 = v24;
            v54 = (int16_t)(a5 >> 16);
            v55 = (int16_t)v24 >> 1;
            if (v55 < *(int32_u *)a2) {
                *(uint32_u *)a2 = v55;
            }
            if (v54 < *(int32_u *)a3) {
                *(uint32_u *)a3 = v54;
            }
            if (v55 > *(int32_u *)a4) {
                *(uint32_u *)a4 = v55;
            }
            if (v54 > *(int32_u *)v1) {
                *(uint32_u *)v1 = v54;
            }
            a1 = (struct s_141474db0_0 *)shadow_0;
            v56 = (uint32_t)v14 + 1;
            v14 = v56;
            v15 = v55;
            v16 = v54;
        } while (v56 < *(uint32_u *)(v6 + (v5 << 3) + 4));
        v3 = shadow_3;
        v13 = (v24 & 0xffffffffffff0000) | (uint16_t)v55;
    continue_b50:
        v2 = v3 + 1;
        shadow_3 = v2;
        v3 = v2;
    } while (v2 < a1->f0x60_64);
    return v13;
}
