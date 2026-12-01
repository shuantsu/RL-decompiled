/* sub_14106eca0 @ 0x14106eca0
 * 1256 bytes, 35 blocks, 308 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14106edbe __chkstk
 *   0x14106ef0c sub_14106ebb0
 *   0x14106ef28 memcpy (import)
 *   0x14106efb3 sub_14106b8c0
 *   0x14106effd sub_14106b520
 *   0x14106f015 sub_14106e110
 *   0x14106f02d sub_14106ddf0
 *   0x14106f14b sub_14106f4d0
 * structure: 19 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1423a8898 g_1423a8898 read 4
 * interface:
 *   signature: i32@rax sub_14106eca0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i32 a10@stack+0x58)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 52 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14106b520_3; /* likely: accessed elsewhere (types.h) */

struct s_14106b520_2; /* likely: accessed elsewhere (types.h) */

// 0x14106eca0 sub_14106eca0 (1256 bytes)
// likely: the result (heuristic)
int32_t sub_14106eca0(uint64_t a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint32_t a11)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint32_t v1, v4, v8, v11, v13, v16, v17, v23, v29, v31, v33, v34, v35, v36, v38, v39, v46, v47, v49,
        v52, v53, v54, v55, v56, v64, v70, v71, v72;
    uint64_t v2, v3, v5, v12, v14, v15, v18, v19, v20, v21, v24, v25, v26, v27, v30, v37, v40, v50, v51,
        v66, v67, v68, v69;
    uint128_t v6, v7, v9, v10, v28, v32, v42, v43, v44, v57, v58, v59, v60, v61, v62, v63;
    void *v22, *v41, *v65;
    struct s_14106b520_3 *v45;
    struct s_14106b520_2 *v48;
    uint8_t local_188[64];
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint128_t local_118;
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
    shadow_2 = (uint64_t)a3;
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
    v1 = a9;
    v2 = a8;
    local_58 = xmm6;
    local_148 = 0;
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
        local_148 = v11;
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
            local_148 = v17;
            v4 = v17;
        } else {
            v18 = ((v13 - 2) >> 1) + 1;
            v19 = 0;
            v20 = 0;
            v21 = v18;
            do {
                v22 = (void *)(v2 + (v12 << 2));
                v19 = (uint32_t)v19 + *(uint32_u *)v22;
                v20 = (uint32_t)v20 + *(uint32_u *)(v22 + 4);
                v12 = v12 + 2;
                v21 = v21 - 1;
            } while (v21 != 0);
            if ((uint32_t)(v3 + (v18 << 1)) < v1) {
                v4 = v4 + *(uint32_u *)(v2 + (v12 << 2));
            }
            v23 = v4 + (uint32_t)(v20 + v19);
            local_148 = v23;
            v4 = v23;
        }
    }
    v24 = (uint64_t)v4 << 5;
    v25 = v24 + 15;
    if (v25 <= v24) {
        v25 = 0xffffffffffffff0;
    }
    __chkstk();
    v26 = (uint64_t)local_188 - (v25 & 0xfffffffffffffff0);
    v27 = v26 + 64;
    v28 = ((uint128_t)v27 << 64) | v27;
    if (*(int32_u *)&g_1423a8898 < 2) {
        v29 = 0;
        v30 = (uint64_t)&local_d8;
        do {
            v31 = v29 + 1;
            *(uint64_u *)v30 = v27 + ((uint64_t)(v29 * v4) << 2);
            v29 = v31;
            v30 = v30 + 8;
        } while (v29 < 8);
    } else {
        v32 = ((uint64_t)v4 << 32) | v4;
        local_d8 = v_add64x2(v_shl64x2(v_zext32to64x2((uint64_t)v_mul32x4(v32, 0x100000000)), 2), v28);
        local_c8 = v_add64x2(v_shl64x2(v_zext32to64x2((uint64_t)v_mul32x4(v32, u128(0x200000002, 0x300000002))), 2), v28);
        local_b8 = v_add64x2(v_shl64x2(v_zext32to64x2((uint64_t)v_mul32x4(v32, u128(0x400000004, 0x500000004))), 2), v28);
        local_a8 = v_add64x2(v_shl64x2(v_zext32to64x2((uint64_t)v_mul32x4(v32, u128(0x600000006, 0x700000006))), 2), v28);
    }
    v33 = a10;
    local_140 = 0;
    if (v33 == 0) {
        return 0;
    }
    v34 = 0;
    v35 = v33;
    v36 = v1;
    do {
        v37 = v34;
        v38 = v35 - v34;
        local_130 = v37;
        v39 = v38 > 8 ? 8 : v38;
        v40 = v37 << 3;
        v41 = (void *)(shadow_0 + v40);
        if (v36 != 1) {
            memcpy(&local_98, v41, v39 << 3) /* likely */;
            v42 = local_c8;
            local_118 = local_d8;
            v43 = local_b8;
            local_108 = v42;
            v44 = local_a8;
            local_f8 = v43;
            local_e8 = v44;
            local_144 = 0;
            if (v36 == 0) goto continue_b33;
            v45 = a3 + v40;
            local_128 = (uint64_t)v45;
            local_138 = v2;
            v46 = 0;
            do {
                v47 = *(uint32_u *)v2;
                v48 = a2 + ((v46 * v35 + v37) << 3);
                if (v39 < 4) {
                    v49 = 0;
                    v50 = (uint64_t)&local_118;
                    v51 = (uint64_t)&local_98;
                } else {
                    v50 = (uint64_t)&local_118;
                    v51 = (uint64_t)&local_98;
                    v52 = 0;
                    do {
                        *(uint32_u *)(v26 + 32) = v47;
                        sub_14106b8c0(v51, v50, v48, v45, v47);
                        v53 = v52 + 4;
                        v51 = v51 + 32;
                        v50 = v50 + 32;
                        v48 = (void *)v48 + 32;
                        v45 = (void *)v45 + 32;
                        v52 = v53;
                    } while (v39 - v52 > 3);
                    v49 = v53;
                }
                v54 = v39 - v49;
                if (v54 == 1) {
                    *(uint32_u *)(v26 + 32) = v47;
                    sub_14106ddf0(v51, v50, v48, v45, v47);
                } else if (v54 == 2) {
                    *(uint32_u *)(v26 + 32) = v47;
                    sub_14106e110(v51, v50, v48, v45, v47);
                } else if (v54 == 3) {
                    *(uint32_u *)(v26 + 32) = v47;
                    sub_14106b520(v51, v50, v48, v45, v47);
                }
                v55 = local_144 + 1;
                v56 = a9;
                v2 = local_138 + 4;
                v35 = a10;
                v37 = local_130;
                v45 = (struct s_14106b520_3 *)local_128;
                a2 = (void *)shadow_1;
                v57 = v_shl64x2((uint128_t)(((uint128_t)v47 << 64) | (uint64_t)v47), 2);
                local_144 = v55;
                v58 = v_add64x2(v57, local_118);
                local_98 = v_add64x2(v57, local_98);
                local_88 = v_add64x2(v57, local_88);
                v59 = v_add64x2(v57, local_78);
                local_118 = v58;
                v60 = v_add64x2(v57, local_108);
                local_78 = v59;
                v61 = v_add64x2(v57, local_68);
                local_108 = v60;
                v62 = v_add64x2(v57, local_f8);
                v63 = v_add64x2(v57, local_e8);
                local_68 = v61;
                local_f8 = v62;
                local_e8 = v63;
                local_138 = v2;
                v46 = v55;
            } while (v46 < v56);
            v36 = v56;
            a3 = (void *)shadow_2;
        } else {
            v64 = *(uint32_u *)v2;
            *(uint32_u *)(v26 + 40) = v39;
            *(uint32_u *)(v26 + 32) = v64;
            sub_14106ebb0(v41, &local_d8, a2 + v40, a3 + v40, v64, v39);
        }
    continue_b33:
        v65 = (void *)shadow_3;
        v66 = v37 << 3;
        v67 = a6 + v66;
        v68 = a7 + v66;
        v69 = a5 + v66;
        v70 = a11;
        *(uint32_u *)(v26 + 56) = v70;
        v71 = local_148;
        *(uint32_u *)(v26 + 48) = v39;
        *(uint32_u *)(v26 + 40) = v71;
        *(uint64_u *)(v26 + 32) = v68;
        sub_14106f4d0(&local_d8, v65, v69, v67, v68, v71, v39, v70);
        v2 = a8;
        v72 = local_140 + 8;
        local_140 = v72;
        v34 = v72;
    } while (v34 < v35);
    return v72;
}
