/* sub_1419ad0c0 @ 0x1419ad0c0
 * 1429 bytes, 45 blocks, 312 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419ad26c sub_1419ac7d0
 * structure: 23 ifs, 0 switches, 2 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1419ad0c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419ad0c0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ad0c0_3) == 24, "");

// 0x1419ad0c0 sub_1419ad0c0 (1429 bytes)
// likely: that there is no result (heuristic)
void sub_1419ad0c0(void *a1, void *a2, uint32_t a3, struct s_1419ad0c0_3 *a4, uint64_t a5, uint32_t a6)
{
    uint64_t rdi; // = rdi at entry
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v13, *v14, *v16, *v17, *v19, *v20, *v22, *v24,
        *v31, *v54, *v58, *v61, *v70;
    uint64_t v2, v12, v15, v18, v28;
    uint32_t v3, v29, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v62, v63, v64, v65, v66, v67, v68;
    float v21, v23, v25, v26, v27, v30, v32, v34, v53, v55, v56, v57, v59, v60, v69, v71, v73;
    bool v33, v72;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32
    uint8_t stack_arg_2[8]; // in the caller's frame: entry sp + 56
    uint8_t stack_arg_3[8]; // in the caller's frame: entry sp + 64

    if (a3 == 0) {
        return;
    }
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = (void *)a4->f0x8_64;
    v2 = a3;
    local_e0 = a4->f0x10_64;
    v3 = a6;
    local_e8 = v2;
    do {
        v4 = a1 + ((uint64_t)*(uint16_u *)a2 << 7);
        v5 = v4 + 76;
        *(uint32_u *)v5 = 0;
        v6 = v4 + 92;
        *(uint32_u *)v6 = 0;
        v7 = v4 + 36;
        *(uint64_u *)v7 = 0;
        v8 = v4 + 32;
        *(uint32_u *)v8 = 0;
        v9 = v4 + 52;
        *(uint64_u *)v9 = 0;
        v10 = v4 + 48;
        *(uint32_u *)v10 = 0;
        v11 = v4 + 28;
        rdi = (rdi & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)v11 & 2) != 0);
        if (v3 == 0) {
            v12 = v2;
            goto continue_b41;
        }
        v13 = (void *)local_e0;
        v14 = (void *)a5;
        v15 = v3;
        do {
            v16 = v13 + (uint64_t)*(uint32_u *)v14 * 12;
            v17 = v1 + (uint64_t)*(uint32_u *)v16 * 12;
            v18 = *(uint32_u *)(v16 + 8);
            v19 = v1 + (uint64_t)*(uint32_u *)(v16 + 4) * 12;
            v20 = v17 + 4;
            v21 = *(float_u *)(v19 + 4) - *(float_u *)v20;
            v22 = v17 + 8;
            v23 = *(float_u *)(v19 + 8) - *(float_u *)v22;
            local_88 = as_u32(*(float_u *)v19 - *(float_u *)v17);
            v24 = v1 + v18 * 12;
            v25 = *(float_u *)v24 - *(float_u *)v17;
            local_84 = as_u32(v21);
            v26 = *(float_u *)(v24 + 4) - *(float_u *)v20;
            local_80 = as_u32(v23);
            v27 = *(float_u *)(v24 + 8) - *(float_u *)v22;
            local_98 = as_u32(v25);
            local_94 = as_u32(v26);
            local_90 = as_u32(v27);
            sub_1419ac7d0(&local_b8, &local_a8, &local_d8, &local_c8, &shadow_3, &shadow_2, v4, v4 + 16, v17, &local_88, &local_98, (uint8_t)rdi, stack_arg_2, stack_arg_3, /*out rax*/ &v28);
            if (((uint8_t)v28 & 4) == 0) {
                if ((uint8_t)rdi != 0) goto continue_b39;
                if (((uint8_t)v28 & 0x10) != 0) {
                    v29 = *(uint32_u *)v5;
                    v30 = as_f32(shadow_2);
                    if (v29 != 0) {
                        if (v29 != 1) {
                            v31 = v4 + 108;
                            v32 = *(float_u *)v31;
                            v33 = v30 >= v32;
                            if (!v33) {
                                v34 = *(float_u *)(v4 + 124);
                                if (v30 >= v34) {
                                    if (v33) goto L_1419ad51c;
                                    v35 = local_d4;
                                } else {
                                    v35 = local_d4;
                                    if (!(v32 >= v34)) goto L_b35;
                                }
                                *(float_u *)v31 = v30;
                                *(uint32_u *)(v4 + 64) = local_d8;
                                v36 = local_d0;
                                *(uint32_u *)(v4 + 68) = v35;
                                v37 = local_c8;
                                *(uint32_u *)(v4 + 72) = v36;
                                v38 = local_c4;
                                *(uint32_u *)(v4 + 80) = v37;
                                v39 = local_c0;
                                *(uint32_u *)(v4 + 84) = v38;
                                *(uint32_u *)(v4 + 88) = v39;
                                goto L_b36;
                            }
                        L_1419ad51c:
                            if (v30 >= *(float_u *)(v4 + 124)) goto L_b36;
                            v35 = local_d4;
                        L_b35:
                            *(float_u *)(v4 + 124) = v30;
                            *(uint32_u *)(v4 + 96) = local_d8;
                            v40 = local_d0;
                            *(uint32_u *)(v4 + 100) = v35;
                            v41 = local_c8;
                            *(uint32_u *)(v4 + 104) = v40;
                            v42 = local_c4;
                            *(uint32_u *)(v4 + 112) = v41;
                            *(uint32_u *)(v4 + 120) = local_c0;
                            *(uint32_u *)(v4 + 116) = v42;
                        } else {
                            v43 = local_d8;
                            *(float_u *)(v4 + 124) = v30;
                            v44 = local_d4;
                            *(uint32_u *)(v4 + 96) = v43;
                            v45 = local_d0;
                            *(uint32_u *)(v4 + 100) = v44;
                            v46 = local_c8;
                            *(uint32_u *)(v4 + 104) = v45;
                            v47 = local_c4;
                            *(uint32_u *)(v4 + 112) = v46;
                            *(uint32_u *)(v4 + 120) = local_c0;
                            *(uint32_u *)(v4 + 116) = v47;
                            *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
                        }
                    } else {
                        v48 = local_d8;
                        *(float_u *)(v4 + 108) = v30;
                        v49 = local_d4;
                        *(uint32_u *)(v4 + 64) = v48;
                        v50 = local_d0;
                        *(uint32_u *)(v4 + 68) = v49;
                        v51 = local_c8;
                        *(uint32_u *)(v4 + 72) = v50;
                        v52 = local_c4;
                        *(uint32_u *)(v4 + 80) = v51;
                        *(uint32_u *)(v4 + 88) = local_c0;
                        *(uint32_u *)(v4 + 84) = v52;
                        *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
                    }
                L_b36:
                    *(uint32_u *)v11 = *(uint32_u *)v11 | 0x10;
                }
                if (((uint8_t)v28 & 8) != 0) {
                    v53 = as_f32(local_b4) + *(float_u *)v7;
                    *(float_u *)v8 = as_f32(local_b8) + *(float_u *)v8;
                    v54 = v4 + 40;
                    v55 = as_f32(local_b0) + *(float_u *)v54;
                    *(float_u *)v7 = v53;
                    v56 = as_f32(local_a8);
                    *(float_u *)v54 = v55;
                    v57 = as_f32(local_a4) + *(float_u *)v9;
                    *(float_u *)v10 = v56 + *(float_u *)v10;
                    v58 = v4 + 56;
                    v59 = as_f32(local_a0) + *(float_u *)v58;
                    *(float_u *)v9 = v57;
                    *(float_u *)v58 = v59;
                    *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
                    *(uint32_u *)v11 = *(uint32_u *)v11 | 8;
                }
            } else {
                v60 = as_f32(shadow_3);
                v61 = v4 + 12;
                v62 = local_b0;
                v63 = local_b4;
                v64 = local_b8;
                v65 = local_a0;
                v66 = local_a4;
                v67 = local_a8;
                if (!(v60 >= *(float_u *)v61)) {
                    *(uint32_u *)v8 = v64;
                    *(uint32_u *)v7 = v63;
                    *(uint32_u *)(v4 + 40) = v62;
                    *(uint32_u *)v10 = v67;
                    *(uint32_u *)v9 = v66;
                    *(uint32_u *)(v4 + 56) = v65;
                    *(float_u *)v61 = v60;
                }
                v68 = *(uint32_u *)v5;
                v69 = as_f32(shadow_2);
                if (v68 != 0) {
                    if (v68 != 1) {
                        v70 = v4 + 108;
                        v71 = *(float_u *)v70;
                        v72 = v69 >= v71;
                        if (!v72) {
                            v73 = *(float_u *)(v4 + 124);
                            if (!(v69 >= v73)) {
                                if (!(v71 >= v73)) goto L_1419ad3cd;
                                *(float_u *)v70 = v69;
                                *(uint32_u *)(v4 + 64) = v64;
                                *(uint32_u *)(v4 + 68) = v63;
                                *(uint32_u *)(v4 + 72) = v62;
                                *(uint32_u *)(v4 + 80) = v67;
                                *(uint32_u *)(v4 + 84) = v66;
                                *(uint32_u *)(v4 + 88) = v65;
                                *(uint32_u *)v11 = 4;
                                rdi = (rdi & 0xffffffffffffff00) | 1;
                                goto continue_b39;
                            }
                            if (!v72) {
                                *(float_u *)v70 = v69;
                                *(uint32_u *)(v4 + 64) = v64;
                                *(uint32_u *)(v4 + 68) = v63;
                                *(uint32_u *)(v4 + 72) = v62;
                                *(uint32_u *)(v4 + 80) = v67;
                                *(uint32_u *)(v4 + 84) = v66;
                                *(uint32_u *)(v4 + 88) = v65;
                                *(uint32_u *)v11 = 4;
                                rdi = (rdi & 0xffffffffffffff00) | 1;
                                goto continue_b39;
                            }
                        }
                        if (!(v69 >= *(float_u *)(v4 + 124))) {
                        L_1419ad3cd:
                            *(float_u *)(v4 + 124) = v69;
                            *(uint32_u *)(v4 + 96) = v64;
                            *(uint32_u *)(v4 + 100) = v63;
                            *(uint32_u *)(v4 + 104) = v62;
                            *(uint32_u *)(v4 + 120) = v65;
                            *(uint32_u *)(v4 + 116) = v66;
                            *(uint32_u *)(v4 + 112) = v67;
                        }
                        *(uint32_u *)v11 = 4;
                        rdi = (rdi & 0xffffffffffffff00) | 1;
                    } else {
                        *(float_u *)(v4 + 124) = v69;
                        *(uint32_u *)(v4 + 96) = v64;
                        *(uint32_u *)(v4 + 100) = v63;
                        *(uint32_u *)(v4 + 104) = v62;
                        *(uint32_u *)(v4 + 112) = v67;
                        *(uint32_u *)(v4 + 116) = v66;
                        *(uint32_u *)(v4 + 120) = v65;
                        *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
                        *(uint32_u *)v11 = 4;
                        rdi = (uint8_t)v68;
                    }
                } else {
                    *(float_u *)(v4 + 108) = v69;
                    *(uint32_u *)(v4 + 64) = v64;
                    *(uint32_u *)(v4 + 68) = v63;
                    *(uint32_u *)(v4 + 72) = v62;
                    *(uint32_u *)(v4 + 80) = v67;
                    *(uint32_u *)(v4 + 84) = v66;
                    *(uint32_u *)(v4 + 88) = v65;
                    *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
                    *(uint32_u *)v11 = 4;
                    rdi = (rdi & 0xffffffffffffff00) | 1;
                }
            }
        continue_b39:
            v14 = v14 + 4;
            v15 = v15 - 1;
        } while (v15 != 0);
        a2 = (void *)shadow_1;
        v12 = local_e8;
        a1 = (void *)shadow_0;
        v3 = a6;
    continue_b41:
        a2 = a2 + 2;
        v2 = v12 - 1;
        shadow_1 = (uint64_t)a2;
        local_e8 = v2;
    } while (v12 != 1);
    return;
}
