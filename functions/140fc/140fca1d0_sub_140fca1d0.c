/* sub_140fca1d0 @ 0x140fca1d0
 * 1062 bytes, 42 blocks, 280 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fca219 sub_140fc7180
 *   0x140fca257 __chkstk
 *   0x140fca28e __chkstk
 *   0x140fca2e2 memset (import)
 *   0x140fca5bb static void CAkSpeakerPan::EncodeVector(int, float*, float*)
 * structure: 25 ifs, 0 switches, 8 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141f19310 g_141f19310 read|addr|indexed 1
 *   0x14238f558 g_14238f558 read|addr|indexed 4
 * interface:
 *   signature: void sub_140fca1d0(i8 a0@rcx, i8 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fca1d0 sub_140fca1d0 (1062 bytes)
// likely: that there is no result (heuristic)
void sub_140fca1d0(uint8_t a1, uint8_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint64_t v1, v3, v5, v6, v7, v9, v10, v11, v12, v19, v23, v25, v26, v27, v28, v29, v31, v32, v33,
        v35, v38, v39, v41, v42, v43, v44, v45, v46, v49, v52, v54, v57;
    int8_t v2;
    uint32_t v4, v8, v14, v16, v20, v30, v34, v36, v40, v47, v50, v51, v53, v55, v58, v59, v60, v61;
    float v13, v21, v56;
    void *v15, *v18, *v37;
    bool v17, v24;
    uint128_t v22, v48;
    uint8_t local_98[32];
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    shadow_0 = rbx;
    v1 = a2;
    local_48 = xmm6;
    local_58 = xmm7;
    v2 = *(uint8_t *)(g_141f19310 + v1);
    local_74 = v2;
    v3 = sub_140fc7180((uint32_t)v2);
    if (v3 == 0) {
        return;
    }
    v4 = *(uint32_u *)(g_14238f558 + ((int64_t)v2 << 2));
    v5 = (v4 + 7) >> 3 << 5;
    v6 = v5 + 15;
    if (v6 <= v5) {
        v6 = 0xffffffffffffff0;
    }
    __chkstk();
    v7 = (uint64_t)local_98 - (v6 & 0xfffffffffffffff0);
    local_68 = v7 + 32;
    v8 = (uint32_t)(v1 + 7) >> 3;
    shadow_1 = v8;
    v9 = v8 << 5;
    v10 = v9 + 15;
    if (v10 <= v9) {
        v10 = 0xffffffffffffff0;
    }
    __chkstk();
    v11 = v7 - (v10 & 0xfffffffffffffff0);
    local_70 = a1;
    local_78 = 0;
    v12 = v11 + 32;
    v13 = 1.0f / (float)(int64_t)(uint64_t)v4;
    if (a1 == 0) {
        return;
    }
    v14 = v8;
    v15 = (void *)local_68;
    v16 = 0;
    do {
        v17 = v4 == 0;
        if (!v17) {
            memset(v15, 0, (uint64_t)v4 << 2) /* likely */;
            v14 = shadow_1;
        }
        if (a6 == 0) goto continue_b40;
        v18 = (void *)a5;
        v19 = (v14 * v16) << 3;
        local_60 = v19;
        v20 = 0;
        do {
            v21 = *(float_u *)v18;
            v22 = ((uint128_t)as_u32(v21) << 96) | (((uint128_t)as_u32(v21) << 64) | (((uint64_t)as_u32(v21) << 32) | as_u32(v21)));
            v23 = shadow_2 + ((v20 * shadow_3 + v19) << 2);
            v24 = a2 == 0;
            if (!v24) {
                if (a2 < 16) {
                    v25 = 0;
                } else {
                    v26 = (uint64_t)(uint32_t)(v1 - 1) << 2;
                    if (v12 > v23 + v26 || v12 + v26 < v23) {
                        v27 = 0;
                        v28 = 8;
                        do {
                            v29 = v27 << 2;
                            *(uint128_u *)(v12 + v29) = v_fmul32x4(*(uint128_u *)(v23 + v29), v22);
                            v30 = (uint32_t)v27 + 16;
                            v31 = (uint64_t)(uint32_t)(v28 - 4) << 2;
                            *(uint128_u *)(v12 + v31) = v_fmul32x4(*(uint128_u *)(v23 + v31), v22);
                            v32 = (uint64_t)(uint32_t)v28 << 2;
                            *(uint128_u *)(v12 + v32) = v_fmul32x4(*(uint128_u *)(v23 + v32), v22);
                            v33 = (uint64_t)(uint32_t)(v28 + 4) << 2;
                            *(uint128_u *)(v12 + v33) = v_fmul32x4(*(uint128_u *)(v23 + v33), v22);
                            v27 = v30;
                            v28 = (uint32_t)v28 + 16;
                        } while (v30 < ((uint32_t)a2 & 0xfffffff0));
                        v25 = v30;
                    } else {
                        v25 = 0;
                    }
                }
                v34 = a2;
                if ((uint32_t)v25 < v34) {
                    v35 = (uint32_t)v25;
                    v36 = v34 - (uint32_t)v25;
                    v37 = (void *)(v23 - v12);
                    if (v36 >= 4) {
                        v38 = ((v36 - 4) >> 2) + 1;
                        v39 = v38 << 2;
                        v40 = v25 + v39;
                        v41 = v11 + 36 + (v25 << 2);
                        do {
                            v42 = v41 + 16;
                            v43 = (uint64_t)v37 + v42;
                            *(float_u *)(v41 - 4) = v21 * *(float_u *)(v43 - 20);
                            *(float_u *)v41 = v21 * *(float_u *)(v43 - 16);
                            *(float_u *)(v41 + 4) = v21 * *(float_u *)(v43 - 12);
                            *(float_u *)(v41 + 8) = v21 * *(float_u *)(v43 - 8);
                            v41 = v42;
                            v38 = v38 - 1;
                        } while (v38 != 0);
                        if (v40 >= v34) goto L_b24;
                        v35 = v35 + v39;
                        v25 = v40;
                    }
                    v44 = v12 + (v35 << 2);
                    v45 = v34 - (uint32_t)v25;
                    do {
                        v46 = v44 + 4;
                        *(float_u *)v44 = v21 * *(float_u *)(v37 + v46 - 4);
                        v44 = v46;
                        v45 = v45 - 1;
                    } while (v45 != 0);
                }
            }
        L_b24:
            if (v17) goto continue_b38;
            v47 = 0;
            do {
                if (a2 < 4) {
                    if (v24) {
                        v48 = 0;
                        goto L_b35;
                    }
                    v49 = 0;
                    v50 = 0;
                    v48 = 0;
                } else {
                    v51 = v1 - 3;
                    v52 = 2;
                    v53 = 0;
                    v54 = v11 + 40;
                    v48 = 0;
                    do {
                        v55 = v53 + 4;
                        v56 = as_f32((uint32_t)v48) + (*(float_u *)(v3 + ((uint64_t)((uint32_t)(v52 - 1) * v4 + v47) << 2)) * *(float_u *)(v54 - 4) + *(float_u *)(v3 + ((uint64_t)(v53 * v4 + v47) << 2)) * *(float_u *)(v54 - 8) + (*(float_u *)(v3 + ((uint64_t)((uint32_t)(v52 + 1) * v4 + v47) << 2)) * *(float_u *)(v54 + 4) + *(float_u *)(v3 + ((uint64_t)((uint32_t)v52 * v4 + v47) << 2)) * *(float_u *)v54)) * v13;
                        v48 = insert128(v48, as_u32(v56), 0, 32);
                        v52 = (uint32_t)v52 + 4;
                        v53 = v55;
                        v54 = v54 + 16;
                    } while (v53 < v51);
                    if (v55 >= a2) goto L_b35;
                    v49 = (uint64_t)(((v51 - 1) >> 2) + 1) << 2;
                    v50 = v55;
                }
                v57 = v12 + (v49 << 2);
                do {
                    v58 = v50 + 1;
                    v48 = insert128(v48, as_u32(as_f32((uint32_t)v48) + *(float_u *)(v3 + ((uint64_t)(v50 * v4 + v47) << 2)) * *(float_u *)v57 * v13), 0, 32);
                    v50 = v58;
                    v57 = v57 + 4;
                } while (v50 < a2);
            L_b35:
                if (as_f32((uint32_t)(v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > as_f32((uint32_t)((uint128_t)*(uint32_u *)v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    *(uint32_u *)v15 = v48;
                }
                v59 = v47 + 1;
                v47 = v59;
                v15 = v15 + 4;
            } while (v47 < v4);
        continue_b38:
            v15 = (void *)local_68;
            v60 = v20 + 1;
            v20 = v60;
            v18 = v18 + 4;
            v19 = local_60;
        } while (v20 < a6);
        v16 = local_78;
    continue_b40:
        CAkSpeakerPan__EncodeVector(local_74, v15, a7 + ((uint64_t)((shadow_1 * v16) << 3) << 2));
        v14 = shadow_1;
        v61 = v16 + 1;
        local_78 = v61;
        v16 = v61;
    } while (v16 < local_70);
    return;
}
