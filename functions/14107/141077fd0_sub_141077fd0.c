/* sub_141077fd0 @ 0x141077fd0
 * 949 bytes, 24 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410780f1 __chkstk
 *   0x1410781ce sub_141077dc0
 *   0x1410781ea memcpy (import)
 *   0x141078284 sub_141077dc0
 *   0x141078348 sub_141077b40
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141f208a0 g_141f208a0 read 32
 * interface:
 *   signature: i32@rax sub_141077fd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i32 a10@stack+0x58, i32 a11@stack+0x60, i32 a12@stack+0x68)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm6, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 68 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141072bd0_3; /* likely: accessed elsewhere (types.h) */

// 0x141077fd0 sub_141077fd0 (949 bytes)
// likely: the result (heuristic)
int32_t sub_141077fd0(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint32_t a11, uint32_t a12, uint32_t a13)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint32_t v1, v4, v11, v16, v18, v21, v22, v28, v34, v37, v38, v40, v41, v47, v51, v54, v63, v69, v70,
        v71, v72;
    void *v2, *v27, *v43, *v45, *v50, *v62, *v64;
    uint64_t v3, v7, v17, v19, v20, v23, v24, v25, v26, v29, v31, v33, v39, v42, v44, v48, v49, v52, v53,
        v59, v60, v61, v65, v66, v67, v68;
    uint128_t v5, v6, v8, v9, v30, v32;
    v256_t v10, v12, v13, v14, v15, v35, v36, v55, v56, v57, v58;
    struct s_141072bd0_3 *v46;
    uint8_t local_158[64];
    uint32_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];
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
    local_30 = r14;
    local_38 = r15;
    v1 = a11;
    v2 = (void *)a10;
    local_118 = 0;
    if (v1 < 16) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        do {
            v10 = v_add32x8(concat256_128(v6, v5), *(v256_t *)(v2 + (v7 << 2)));
            v11 = (uint32_t)v7 + 16;
            v12 = v_add32x8(concat256_128(v9, v8), *(v256_t *)(v2 + ((uint64_t)(uint32_t)(v7 + 8) << 2)));
            v5 = trunc128_256(v10);
            v6 = extract128_256(v10, 128);
            v7 = v11;
            v8 = trunc128_256(v12);
            v9 = extract128_256(v12, 128);
        } while (v11 < (v1 & 0xfffffff0));
        v13 = v_add32x8(v12, v10);
        v14 = v_add32x8(v_shuffle32x8(v13, v13, 0, 2, 8, 10, 4, 6, 12, 14), v_shuffle32x8(v13, v13, 1, 3, 9, 11, 5, 7, 13, 15));
        v15 = v_add32x8(v_shuffle32x8(v14, v14, 0, 2, 8, 10, 4, 6, 12, 14), v_shuffle32x8(v14, v14, 1, 3, 9, 11, 5, 7, 13, 15));
        v16 = v_add32x4(trunc128_256(v15), extract128_256(v15, 128));
        local_118 = v16;
        v3 = v11;
        v4 = v16;
    }
    if ((uint32_t)v3 < v1) {
        v17 = (uint32_t)v3;
        v18 = v1 - (uint32_t)v3;
        if (v18 < 2) {
            v19 = 0;
            v20 = 0;
            v21 = v4 + *(uint32_u *)(v2 + (v17 << 2));
            v22 = v21 + (uint32_t)(v19 + v20);
            local_118 = v22;
            v4 = v22;
        } else {
            v23 = ((v18 - 2) >> 1) + 1;
            v24 = 0;
            v25 = 0;
            v26 = v23;
            do {
                v27 = v2 + (v17 << 2);
                v24 = (uint32_t)v24 + *(uint32_u *)v27;
                v25 = (uint32_t)v25 + *(uint32_u *)(v27 + 4);
                v17 = v17 + 2;
                v26 = v26 - 1;
            } while (v26 != 0);
            if ((uint32_t)(v3 + (v23 << 1)) < v1) {
                v4 = v4 + *(uint32_u *)(v2 + (v17 << 2));
            }
            v28 = v4 + (uint32_t)(v25 + v24);
            local_118 = v28;
            v4 = v28;
        }
    }
    v29 = (uint64_t)v4 << 5;
    v30 = ((uint128_t)v4 << 96) | (((uint128_t)v4 << 64) | (((uint64_t)v4 << 32) | v4));
    v31 = v29 + 15;
    if (v31 <= v29) {
        v31 = 0xffffffffffffff0;
    }
    __chkstk();
    v32 = trunc128_256(*(v256_t *)&g_141f208a0);
    v33 = (uint64_t)local_158 - (v31 & 0xfffffffffffffff0);
    v34 = a12;
    v35 = zext256_64(v33 + 64);
    v36 = v_shuffle64x4(v35, v35, 0, 0, 0, 0);
    *(v256_t *)local_78 = v_add64x4(v_shl64x4(v_zext32to64x4(v_mul32x4(v32, v30)), 2), v36);
    a11 = 0;
    *(v256_t *)local_58 = v_add64x4(v_shl64x4(v_zext32to64x4(v_mul32x4(v_add32x4(v32, u128(0x400000004, 0x400000004)), v30)), 2), v36);
    if (v34 == 0) {
        return 0;
    }
    v37 = 0;
    v38 = v34;
    do {
        v39 = v37;
        v40 = v38 - v37;
        local_110 = v39;
        v41 = v40 > 8 ? 8 : v40;
        v42 = v39 << 3;
        v43 = (void *)(shadow_0 + v42);
        if (v1 != 1) {
            memcpy(local_b8, v43, v41 << 3) /* likely */;
            *(v256_t *)local_f8 = *(v256_t *)local_78;
            *(v256_t *)local_d8 = *(v256_t *)local_58;
            if (v1 != 0) {
                v44 = a5 + v42;
                v45 = (void *)shadow_2;
                local_108 = v44;
                v46 = v45 + v42;
                local_100 = (uint64_t)v46;
                v47 = 0;
                do {
                    v48 = shadow_3;
                    v49 = v47 * a12;
                    v50 = (void *)shadow_1;
                    v51 = *(uint32_u *)v2;
                    *(uint32_u *)(v33 + 56) = v41;
                    *(uint32_u *)(v33 + 48) = v51;
                    *(uint64_u *)(v33 + 40) = v44;
                    v52 = (v49 + v39) << 3;
                    v53 = v48 + v52;
                    *(uint64_u *)(v33 + 32) = v53;
                    sub_141077dc0(local_b8, local_f8, v50 + v52, v46, v53, v44, v51, v41);
                    v44 = local_108;
                    v46 = (struct s_141072bd0_3 *)local_100;
                    v54 = v47 + 1;
                    v55 = v_shl64x4(v_zext32to64x4(((uint128_t)v51 << 96) | (((uint128_t)v51 << 64) | (((uint64_t)v51 << 32) | v51))), 2);
                    v56 = v_add64x4(v55, *(v256_t *)local_f8);
                    *(v256_t *)local_b8 = v_add64x4(v55, *(v256_t *)local_b8);
                    v57 = v_add64x4(v55, *(v256_t *)local_98);
                    *(v256_t *)local_f8 = v56;
                    v58 = v_add64x4(v55, *(v256_t *)local_d8);
                    *(v256_t *)local_98 = v57;
                    *(v256_t *)local_d8 = v58;
                    v47 = v54;
                    v2 = v2 + 4;
                } while (v47 < v1);
                v39 = local_110;
                v2 = (void *)a10;
                a2 = (void *)shadow_1;
            }
            a4 = shadow_3;
        } else {
            v59 = a5;
            v60 = a4 + v42;
            *(uint32_u *)(v33 + 56) = v41;
            v61 = v59 + v42;
            v62 = (void *)(shadow_2 + v42);
            v63 = *(uint32_u *)v2;
            *(uint32_u *)(v33 + 48) = v63;
            *(uint64_u *)(v33 + 40) = v61;
            *(uint64_u *)(v33 + 32) = v60;
            sub_141077dc0(v43, local_78, a2 + v42, v62, v60, v61, v63, v41);
        }
        v64 = (void *)a6;
        v65 = v39 << 3;
        v66 = a8 + v65;
        v67 = a9 + v65;
        v68 = a7 + v65;
        v69 = a13;
        *(uint32_u *)(v33 + 56) = v69;
        v70 = local_118;
        *(uint32_u *)(v33 + 48) = v41;
        *(uint32_u *)(v33 + 40) = v70;
        *(uint64_u *)(v33 + 32) = v67;
        sub_141077b40(local_78, v64, v68, v66, v67, v70, v41, v69);
        v71 = a12;
        v72 = a11 + 8;
        a11 = v72;
        v37 = v72;
        v38 = v71;
    } while (v37 < v38);
    return v72;
}
