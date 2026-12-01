/* sub_140fca600 @ 0x140fca600
 * 850 bytes, 31 blocks, 220 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fca68b __chkstk
 *   0x140fca6f3 __chkstk
 *   0x140fca70d sub_140fcc3b0
 *   0x140fca733 sub_140fc23a0
 *   0x140fca92f sub_140fca960
 * structure: 18 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x14238f8b0 g_14238f8b0 read|addr|indexed 4
 *   0x14238f8b4 g_14238f8b4 read|addr|indexed 4
 *   0x14238f8b8 g_14238f8b8 read|addr|indexed 4
 * interface:
 *   signature: void sub_140fca600(f32 a0@xmm0, f32 a1@xmm1, f32 a2@xmm2, v128 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rbx, rbp, rsi, rdi, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fca600 sub_140fca600 (850 bytes)
// likely: that there is no result (heuristic)
void sub_140fca600(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint32_t v1, v2, v3, v4, v10, v11, v14, v19, v22, v23, v24, v26, v47, v54, v55, v59;
    uint64_t v5, v6, v7, v8, v9, v12, v13, v15, v16, v17, v18, v25, v56, v57;
    void *v20, *v27, *v28, *v31, *v32, *v33, *v36, *v37, *v38, *v41, *v42, *v43, *v46, *v48, *v49, *v52,
        *v58;
    float v21, v29, v30, v34, v35, v39, v40, v44, v45, v50, v51, v53;
    uint8_t local_58[48];
    uint128_t local_28;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    local_10 = r14;
    local_18 = r15;
    v1 = a5;
    shadow_0 = rbx;
    v2 = a6;
    shadow_1 = rsi;
    shadow_2 = rdi;
    shadow_3 = r12;
    local_28 = xmm6;
    if ((((uint8_t)(v1 >> 21) ^ (uint8_t)(v1 >> 16)) & 1) == 0) {
        v3 = v1;
    } else {
        v3 = (v1 & 0xff9fffff) | 0x30000;
    }
    v4 = (v3 >> 12) & 0xffff7;
    v5 = (uint64_t)(uint8_t)v3 * 12;
    v6 = v5 + 15;
    if (v6 <= v5) {
        v6 = 0xffffffffffffff0;
    }
    __chkstk();
    v7 = (uint64_t)local_58 - (v6 & 0xfffffffffffffff0);
    v8 = v7 + 48;
    if (v4 == 0) {
        v9 = 0;
    } else {
        v10 = 1;
        v11 = 0;
        v12 = v8;
        v9 = 0;
        do {
            if ((v10 & v4) != 0) {
                v13 = (uint64_t)v11 * 12;
                *(uint32_u *)v12 = *(uint32_u *)(g_14238f8b0 + v13);
                *(uint32_u *)(v12 + 4) = *(uint32_u *)(g_14238f8b4 + v13);
                *(uint32_u *)(v12 + 8) = *(uint32_u *)(g_14238f8b8 + v13);
                v12 = v12 + 12;
                v9 = (uint32_t)v9 + 1;
            }
            v14 = v10 << 1;
            v10 = v14;
            v11 = v11 + 1;
        } while (v10 - 1 < v4);
    }
    v15 = (uint64_t)(uint32_t)(v9 * 3) << 2;
    v16 = v15 + 15;
    if (v16 <= v15) {
        v16 = 0xffffffffffffff0;
    }
    __chkstk();
    v17 = v7 - (v16 & 0xfffffffffffffff0);
    v18 = v17 + 48;
    *(uint64_u *)(v17 + 40) = v18;
    *(uint64_u *)(v17 + 32) = v8;
    sub_140fcc3b0(a1, a2, a3, (uint32_t)v9, v8, v18);
    v19 = v2 & 0xf00;
    if (v19 != 256) {
        if (v19 == 512) {
            sub_140fca960((uint32_t)v9, v18, (uint8_t)v2, a7);
        }
    } else {
        v20 = (void *)a7;
        sub_140fc23a0((uint32_t)v9, v18, v2, v20);
        if (((uint8_t)(v2 >> 12) & 4) != 0 && ((uint8_t)(v2 >> 12) & 3) != 0) {
            if (!(as_f32((uint32_t)a4) >= 1.0f)) {
                v21 = (1.0f - as_f32((uint32_t)a4)) * 0.5f;
                if ((uint32_t)v9 < 4) {
                    v22 = 0;
                } else {
                    v23 = (uint32_t)((uint64_t)(uint8_t)v2 + 7) & 0xfffffff8;
                    v24 = 0;
                    v25 = 2;
                    do {
                        v26 = v24 + 4;
                        v27 = v20 + ((uint64_t)(v23 * v24) << 2);
                        v28 = v27 + 8;
                        v29 = *(float_u *)v28;
                        v30 = v29 * v21;
                        *(float_u *)v27 = v30 + *(float_u *)v27;
                        v31 = v27 + 4;
                        *(float_u *)v31 = v30 + *(float_u *)v31;
                        *(float_u *)v28 = v29 * as_f32((uint32_t)a4);
                        v32 = v20 + ((uint64_t)((uint32_t)(v25 - 1) * v23) << 2);
                        v33 = v32 + 8;
                        v34 = *(float_u *)v33;
                        v35 = v34 * v21;
                        *(float_u *)v32 = v35 + *(float_u *)v32;
                        v36 = v32 + 4;
                        *(float_u *)v36 = v35 + *(float_u *)v36;
                        *(float_u *)v33 = v34 * as_f32((uint32_t)a4);
                        v37 = v20 + ((uint64_t)((uint32_t)v25 * v23) << 2);
                        v38 = v37 + 8;
                        v39 = *(float_u *)v38;
                        v40 = v39 * v21;
                        *(float_u *)v37 = v40 + *(float_u *)v37;
                        v41 = v37 + 4;
                        *(float_u *)v41 = v40 + *(float_u *)v41;
                        *(float_u *)v38 = v39 * as_f32((uint32_t)a4);
                        v42 = v20 + ((uint64_t)((uint32_t)(v25 + 1) * v23) << 2);
                        v43 = v42 + 8;
                        v44 = *(float_u *)v43;
                        v45 = v44 * v21;
                        *(float_u *)v42 = v45 + *(float_u *)v42;
                        v46 = v42 + 4;
                        *(float_u *)v46 = v45 + *(float_u *)v46;
                        *(float_u *)v43 = v44 * as_f32((uint32_t)a4);
                        v24 = v26;
                        v25 = (uint32_t)v25 + 4;
                    } while (v24 < (uint32_t)(v9 - 3));
                    v22 = v26;
                }
                while (v22 < (uint32_t)v9) {
                    v47 = v22 + 1;
                    v48 = v20 + ((uint64_t)((((uint32_t)(uint8_t)v2 + 7) & 0xfffffff8) * v22) << 2);
                    v49 = v48 + 8;
                    v50 = *(float_u *)v49;
                    v51 = v50 * v21;
                    *(float_u *)v49 = v50 * as_f32((uint32_t)a4);
                    v52 = v48 + 4;
                    v53 = v51 + *(float_u *)v52;
                    *(float_u *)v48 = v51 + *(float_u *)v48;
                    *(float_u *)v52 = v53;
                    v22 = v47;
                }
            }
        }
        if ((uint32_t)v9 == 0) {
            return;
        }
        v54 = ((uint32_t)(uint8_t)v2 + 7) & 0xfffffff8;
        v55 = 0;
        do {
            v56 = v54 * v55;
            v57 = (uint64_t)v20 + ((v56 + v54) << 2);
            v58 = v20 + (v56 << 2);
            if ((uint64_t)v58 >= v57) goto continue_b26;
            do {
                *(uint128_u *)v58 = v_fsqrt32x4(*(uint128_u *)v58);
                v58 = v58 + 16;
            } while ((uint64_t)v58 < v57);
        continue_b26:
            v59 = v55 + 1;
            v55 = v59;
        } while (v55 < (uint32_t)v9);
    }
    return;
}
