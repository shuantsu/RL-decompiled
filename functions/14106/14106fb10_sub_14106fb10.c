/* sub_14106fb10 @ 0x14106fb10
 * 1186 bytes, 28 blocks, 271 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14106fc41 __chkstk
 *   0x14106fdb3 sub_14106f9b0
 *   0x14106fdcf memcpy (import)
 *   0x14106fe72 sub_14106f9b0
 *   0x14106ff81 sub_14106f4d0
 * structure: 14 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1423a8898 g_1423a8898 read 4
 * interface:
 *   signature: void sub_14106fb10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i32 a10@stack+0x58, i32 a11@stack+0x60, i32 a12@stack+0x68)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 68 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14106bc70_3; /* likely: accessed elsewhere (types.h) */

// 0x14106fb10 sub_14106fb10 (1186 bytes)
// likely: that there is no result (heuristic)
void sub_14106fb10(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint32_t a11, uint32_t a12, uint32_t a13)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint32_t v1, v4, v8, v11, v13, v16, v17, v23, v29, v31, v33, v34, v37, v38, v47, v48, v54, v67, v73,
        v74, v75;
    void *v2, *v22, *v40, *v45, *v51, *v65, *v66, *v68;
    uint64_t v3, v5, v12, v14, v15, v18, v19, v20, v21, v24, v25, v26, v27, v30, v35, v36, v39, v44, v49,
        v50, v52, v53, v62, v63, v64, v69, v70, v71, v72;
    uint128_t v6, v7, v9, v10, v28, v32, v41, v42, v43, v55, v56, v57, v58, v59, v60, v61;
    struct s_14106bc70_3 *v46;
    uint8_t local_168[64];
    uint32_t local_128;
    uint64_t local_118;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = a1;
    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    v1 = a11;
    v2 = (void *)a10;
    local_128 = 0;
    if (v1 < 8) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = 0;
        v6 = 0;
        v7 = 0;
        do {
            v8 = (uint32_t)v5 + 8;
            v6 = v_add32x4(v6, *(uint128_u *)(v2 + (v5 << 2)));
            v7 = v_add32x4(v7, *(uint128_u *)(v2 + ((uint64_t)(uint32_t)(v5 + 4) << 2)));
            v5 = v8;
        } while (v8 < (v1 & 0xfffffff8));
        v9 = v_add32x4(v7, v6);
        v10 = v_add32x4(v9, v_shuffle8x16(v9, v9, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
        v11 = v_add32x4(v10, v_shuffle8x16(v10, v10, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1));
        local_128 = v11;
        v3 = v8;
        v4 = v11;
    }
    if ((uint32_t)v3 < v1) {
        v12 = (uint32_t)v3;
        v13 = v1 - (uint32_t)v3;
        if (v13 < 2) {
            v14 = 0;
            v15 = 0;
            v16 = v4 + *(uint32_u *)(v2 + (v12 << 2));
            v17 = v16 + (uint32_t)(v14 + v15);
            local_128 = v17;
            v4 = v17;
        } else {
            v18 = ((v13 - 2) >> 1) + 1;
            v19 = 0;
            v20 = 0;
            v21 = v18;
            do {
                v22 = v2 + (v12 << 2);
                v19 = (uint32_t)v19 + *(uint32_u *)v22;
                v20 = (uint32_t)v20 + *(uint32_u *)(v22 + 4);
                v12 = v12 + 2;
                v21 = v21 - 1;
            } while (v21 != 0);
            if ((uint32_t)(v3 + (v18 << 1)) < v1) {
                v4 = v4 + *(uint32_u *)(v2 + (v12 << 2));
            }
            v23 = v4 + (uint32_t)(v20 + v19);
            local_128 = v23;
            v4 = v23;
        }
    }
    v24 = (uint64_t)v4 << 5;
    v25 = v24 + 15;
    if (v25 <= v24) {
        v25 = 0xffffffffffffff0;
    }
    __chkstk();
    v26 = (uint64_t)local_168 - (v25 & 0xfffffffffffffff0);
    v27 = v26 + 64;
    v28 = ((uint128_t)v27 << 64) | v27;
    if (*(int32_u *)&g_1423a8898 < 2) {
        v29 = 0;
        v30 = (uint64_t)&local_c8;
        do {
            v31 = v29 + 1;
            *(uint64_u *)v30 = v27 + ((uint64_t)(v29 * v4) << 2);
            v29 = v31;
            v30 = v30 + 8;
        } while (v29 < 8);
    } else {
        v32 = ((uint64_t)v4 << 32) | v4;
        local_c8 = v_add64x2(v_shl64x2(v_zext32to64x2((uint64_t)v_mul32x4(v32, 0x100000000)), 2), v28);
        local_b8 = v_add64x2(v_shl64x2(v_zext32to64x2((uint64_t)v_mul32x4(v32, u128(0x200000002, 0x300000002))), 2), v28);
        local_a8 = v_add64x2(v_shl64x2(v_zext32to64x2((uint64_t)v_mul32x4(v32, u128(0x400000004, 0x500000004))), 2), v28);
        local_98 = v_add64x2(v_shl64x2(v_zext32to64x2((uint64_t)v_mul32x4(v32, u128(0x600000006, 0x700000006))), 2), v28);
    }
    v33 = a12;
    if (v33 == 0) {
        return;
    }
    v34 = v33;
    v35 = 0;
    do {
        v36 = (uint32_t)v35;
        v37 = v34 - (uint32_t)v35;
        v38 = v37 > 8 ? 8 : v37;
        v39 = v35 << 3;
        v40 = (void *)(shadow_0 + v39);
        if (v1 != 1) {
            memcpy(&local_88, v40, v38 << 3) /* likely */;
            v41 = local_b8;
            local_108 = local_c8;
            v42 = local_a8;
            local_f8 = v41;
            v43 = local_98;
            local_e8 = v42;
            local_d8 = v43;
            if (v1 != 0) {
                v44 = a5 + v39;
                v45 = (void *)shadow_2;
                local_118 = v44;
                v46 = v45 + v39;
                local_110 = (uint64_t)v46;
                v47 = 0;
                do {
                    v48 = *(uint32_u *)v2;
                    v49 = v47 * a12;
                    v50 = shadow_3;
                    v51 = (void *)shadow_1;
                    *(uint32_u *)(v26 + 56) = v38;
                    *(uint32_u *)(v26 + 48) = v48;
                    *(uint64_u *)(v26 + 40) = v44;
                    v52 = (v49 + v36) << 3;
                    v53 = v50 + v52;
                    *(uint64_u *)(v26 + 32) = v53;
                    sub_14106f9b0(&local_88, &local_108, v51 + v52, v46, v53, v44, v48, v38);
                    v44 = local_118;
                    v46 = (struct s_14106bc70_3 *)local_110;
                    v54 = v47 + 1;
                    v55 = v_shl64x2((uint128_t)(((uint128_t)v48 << 64) | (uint64_t)v48), 2);
                    v56 = v_add64x2(v55, local_108);
                    local_88 = v_add64x2(v55, local_88);
                    local_78 = v_add64x2(v55, local_78);
                    v57 = v_add64x2(v55, local_68);
                    local_108 = v56;
                    v58 = v_add64x2(v55, local_f8);
                    local_68 = v57;
                    v59 = v_add64x2(v55, local_58);
                    local_f8 = v58;
                    v60 = v_add64x2(v55, local_e8);
                    v61 = v_add64x2(v55, local_d8);
                    local_58 = v59;
                    local_e8 = v60;
                    local_d8 = v61;
                    v2 = v2 + 4;
                    v47 = v54;
                } while (v47 < v1);
                v4 = local_128;
                v2 = (void *)a10;
            }
            a4 = shadow_3;
        } else {
            v62 = a5;
            *(uint32_u *)(v26 + 56) = v38;
            v63 = v39 + a4;
            v64 = v62 + v39;
            v65 = (void *)(shadow_2 + v39);
            v66 = (void *)(shadow_1 + v39);
            v67 = *(uint32_u *)v2;
            *(uint32_u *)(v26 + 48) = v67;
            *(uint64_u *)(v26 + 40) = v64;
            *(uint64_u *)(v26 + 32) = v63;
            sub_14106f9b0(v40, &local_c8, v66, v65, v63, v64, v67, v38);
        }
        v68 = (void *)a6;
        v69 = v36 << 3;
        v70 = a8 + v69;
        v71 = a9 + v69;
        v72 = a7 + v69;
        v73 = a13;
        *(uint32_u *)(v26 + 56) = v73;
        *(uint32_u *)(v26 + 48) = v38;
        *(uint32_u *)(v26 + 40) = v4;
        *(uint64_u *)(v26 + 32) = v71;
        sub_14106f4d0(&local_c8, v68, v72, v70, v71, v4, v38, v73);
        v74 = a12;
        v75 = (uint32_t)v35 + 8;
        v34 = v74;
        v35 = v75;
    } while (v75 < v34);
    return;
}
