/* sub_141077440 @ 0x141077440
 * 864 bytes, 24 blocks, 204 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141077561 __chkstk
 *   0x14107761d sub_1410777a0
 *   0x141077639 memcpy (import)
 *   0x1410776a4 sub_1410777a0
 *   0x141077764 sub_141077b40
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141f208a0 g_141f208a0 read 32
 * interface:
 *   signature: i32@rax sub_141077440(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i32 a10@stack+0x58)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm6, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 52 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141070ab0_3; /* likely: accessed elsewhere (types.h) */

// 0x141077440 sub_141077440 (864 bytes)
// likely: the result (heuristic)
int32_t sub_141077440(uint64_t a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint32_t a11)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint32_t v1, v4, v11, v16, v18, v21, v22, v28, v34, v37, v38, v40, v41, v45, v48, v53, v54, v60, v61,
        v62, v63;
    void *v2, *v27, *v43, *v46, *v55;
    uint64_t v3, v7, v17, v19, v20, v23, v24, v25, v26, v29, v31, v33, v39, v42, v47, v56, v57, v58, v59;
    uint128_t v5, v6, v8, v9, v30, v32;
    v256_t v10, v12, v13, v14, v15, v35, v36, v49, v50, v51, v52;
    struct s_141070ab0_3 *v44;
    uint8_t local_158[64];
    uint32_t local_118;
    uint64_t local_110;
    uint64_t local_108;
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
    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = a1;
    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r14;
    local_38 = r15;
    v1 = a9;
    v2 = (void *)a8;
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
    v34 = a10;
    v35 = zext256_64(v33 + 64);
    v36 = v_shuffle64x4(v35, v35, 0, 0, 0, 0);
    *(v256_t *)local_78 = v_add64x4(v_shl64x4(v_zext32to64x4(v_mul32x4(v32, v30)), 2), v36);
    a9 = 0;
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
                v44 = a3 + v42;
                local_108 = (uint64_t)v44;
                v45 = 0;
                do {
                    v46 = (void *)shadow_1;
                    v47 = v45 * a10;
                    v48 = *(uint32_u *)v2;
                    *(uint32_u *)(v33 + 40) = v41;
                    *(uint32_u *)(v33 + 32) = v48;
                    sub_1410777a0(local_b8, local_f8, v46 + ((v47 + v39) << 3), v44, v48, v41);
                    v44 = (struct s_141070ab0_3 *)local_108;
                    v49 = v_shl64x4(v_zext32to64x4(((uint128_t)v48 << 96) | (((uint128_t)v48 << 64) | (((uint64_t)v48 << 32) | v48))), 2);
                    v50 = v_add64x4(v49, *(v256_t *)local_f8);
                    *(v256_t *)local_b8 = v_add64x4(v49, *(v256_t *)local_b8);
                    v51 = v_add64x4(v49, *(v256_t *)local_98);
                    *(v256_t *)local_f8 = v50;
                    v52 = v_add64x4(v49, *(v256_t *)local_d8);
                    v53 = v45 + 1;
                    *(v256_t *)local_98 = v51;
                    *(v256_t *)local_d8 = v52;
                    v45 = v53;
                    v2 = v2 + 4;
                } while (v45 < v1);
                v39 = local_110;
                v2 = (void *)a8;
                a3 = (void *)shadow_2;
            }
            a2 = (void *)shadow_1;
        } else {
            v54 = *(uint32_u *)v2;
            *(uint32_u *)(v33 + 40) = v41;
            *(uint32_u *)(v33 + 32) = v54;
            sub_1410777a0(v43, local_78, a2 + v42, a3 + v42, v54, v41);
        }
        v55 = (void *)shadow_3;
        v56 = v39 << 3;
        v57 = a6 + v56;
        v58 = a7 + v56;
        v59 = a5 + v56;
        v60 = a11;
        *(uint32_u *)(v33 + 56) = v60;
        v61 = local_118;
        *(uint32_u *)(v33 + 48) = v41;
        *(uint32_u *)(v33 + 40) = v61;
        *(uint64_u *)(v33 + 32) = v58;
        sub_141077b40(local_78, v55, v59, v57, v58, v61, v41, v60);
        v62 = a10;
        v63 = a9 + 8;
        a9 = v63;
        v37 = v63;
        v38 = v62;
    } while (v37 < v38);
    return v63;
}
