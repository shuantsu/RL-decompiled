/* sub_14115c7e0 @ 0x14115c7e0
 * 953 bytes, 36 blocks, 246 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14115c840 sub_14115b640
 *   0x14115c9d1 sub_14115b7c0
 *   0x14115ca48 memcpy (import)
 *   0x14115cb80 sub_14115aa80
 * structure: 17 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14115c7e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 64 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14115b640_1; /* likely: accessed elsewhere (types.h) */

struct s_14115c7e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14115c7e0_32) == 24, "");

struct s_14115aa80_3; /* likely: accessed elsewhere (types.h) */

// 0x14115c7e0 sub_14115c7e0 (953 bytes)
// likely: the result (heuristic)
uint64_t sub_14115c7e0(uint64_t a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    bool v1, v10, v32;
    uint64_t v2, v7, v9, v14, v19, v22, v23, v24, v36, v38, v40, v41, v43;
    uint32_t v3, v8, v11, v18, v21, v47;
    void *v4, *v6, *v25, *v27, *v29, *v31, *v33, *v35, *v37, *v39, *v42, *v44, *v45;
    int64_t v5, v16, v20;
    int32_t v12, v15, v17, v26, v28, v30, v34, v46;
    struct s_14115c7e0_32 *v13;
    uint32_t local_108;
    uint32_t local_104;
    uint64_t local_100;
    uint8_t local_f8[8];
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_d8;
    uint32_t local_d0;
    uint8_t local_c8[8];
    uint64_t local_b8;
    uint32_t local_84;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = a3;
    shadow_1 = a2;
    shadow_0 = a1;
    v1 = *(uint32_u *)a6 != 11;
    sub_14115b640(local_f8, a7, a9, a8, v1);
    v2 = a10;
    local_100 = 8;
    v3 = v2 != 0 ? (uint32_t)0 : 8;
    local_104 = v3;
    if (v1) {
        v4 = (void *)local_e8;
    } else {
        v4 = a4 + 3 + v3;
        local_f0 = (uint64_t)v4;
        local_e8 = (uint64_t)v4;
    }
    v5 = a12;
    v6 = (void *)local_b8;
    local_108 = 0;
    v7 = 0;
    v8 = v3;
    v9 = 8;
    for (;;) {
        v10 = (uint32_t)v7 != 0;
        if (v10) {
            local_54 = *(uint32_u *)local_c8 - local_d0;
            v11 = local_58;
            if (v11 == 0) break;
            v12 = local_5c;
            local_6c = v11;
            local_70 = v12;
            v13 = (struct s_14115c7e0_32 *)a11;
            v14 = v12 + local_78;
            local_60 = v12;
            v15 = v12;
            v16 = v13->f0x10_64;
            v17 = v11;
        } else {
            v18 = local_5c;
            v13 = (struct s_14115c7e0_32 *)a11;
            local_60 = v8;
            v14 = local_78;
            local_6c = v18;
            local_70 = 0;
            v15 = v8;
            v16 = v5;
            v17 = v18;
        }
        v19 = v15;
        local_84 = 0;
        v20 = v10 ? v5 : 0;
        local_68 = v14;
        if (v20 >= v16) {
            v21 = 0;
        } else {
            v22 = v20 * 12;
            v23 = v16 - v20;
            do {
                v24 = v13->f0x0_64 + v22;
                v25 = (void *)(a8 + v19);
                v26 = *(uint32_u *)v24;
                v27 = (void *)(v24 + 8);
                v28 = *(uint32_u *)v27;
                v29 = (void *)(v24 + 4);
                v30 = *(uint32_u *)v29;
                if (v26 > 7 || v30 > 15 || v28 > 65535) {
                    sub_14115b7c0(local_f8, (uint32_t)v30, (uint32_t)v26, (int64_t)v28, v9, v25);
                    v4 = (void *)local_e8;
                    v9 = local_100;
                    v6 = (void *)local_b8;
                } else {
                    v31 = (void *)local_d8;
                    *(uint64_u *)v4 = *(uint64_u *)v25;
                    v4 = v4 + v26;
                    local_e8 = (uint64_t)v4;
                    if (v31 != NULL) {
                        *(uint64_u *)v31 = v_sub8x16((uint128_t)*(uint64_u *)v25, (uint128_t)*(uint64_u *)(v25 - v9));
                        local_d8 = (uint64_t)v31 + v26;
                    }
                    v32 = v28 == 0;
                    v33 = *(ptr_u *)local_c8;
                    *(uint8_t *)v33 = (((uint8_t)v30 << 3) + (uint8_t)v26) | (uint8_t)(v32 ? (uint32_t)128 : 0);
                    *(ptr_u *)local_c8 = v33 + 1;
                    if (!v32) {
                        *(uint16_u *)v6 = v28;
                        v6 = v6 + 2;
                        local_b8 = (uint64_t)v6;
                    }
                }
                v34 = *(uint32_u *)v27;
                if (v34 != 0) {
                    local_100 = v34;
                    v9 = v34;
                }
                v19 = v19 + (int32_t)(*(uint32_u *)v29 + *(uint32_u *)v24);
                v13 = (struct s_14115c7e0_32 *)a11;
                v22 = v22 + 12;
                v23 = v23 - 1;
            } while (v23 != 0);
            v17 = local_6c;
            v14 = local_68;
            v7 = local_108;
            v21 = local_84;
        }
        v35 = (void *)(a8 + v19);
        v36 = v17 - (uint64_t)v35 + v14;
        if ((int64_t)v36 >= 1) {
            memcpy(v4, v35, v36, v7) /* likely */;
            v37 = (void *)local_d8;
            v4 = v4 + v36;
            local_e8 = (uint64_t)v4;
            if (v37 != NULL) {
                v38 = local_100;
                if ((int64_t)v36 < 16) {
                    v39 = v37;
                    v40 = v36;
                } else {
                    v41 = v36 & 0xfffffffffffffff0;
                    v42 = v35;
                    v39 = v37;
                    v43 = v36 >> 4;
                    do {
                        v44 = v42 + 16;
                        *(uint128_u *)v39 = v_sub8x16(*(uint128_u *)v42, *(uint128_u *)(v35 + (-v38 - (uint64_t)v37) + (uint64_t)v39));
                        v39 = v39 + 16;
                        v42 = v44;
                        v43 = v43 - 1;
                    } while (v43 != 0);
                    if (v36 == v41) goto L_b30;
                    v35 = v44;
                    v40 = v36 - v41;
                }
                v45 = v35;
                do {
                    *(uint8_t *)(v39 - (uint64_t)v35 + (uint64_t)v45) = *(uint8_t *)v45 - *(uint8_t *)(v45 - v38);
                    v45 = v45 + 1;
                    v40 = v40 - 1;
                } while (v40 != 0);
            L_b30:
                local_d8 = (uint64_t)v37 + v36;
            }
            v7 = local_108;
        }
        v9 = local_100;
        v8 = local_104;
        v5 = a12;
        if ((uint32_t)v7 != 0) {
            v46 = (uint32_t)v7 + 1;
            local_4c = v21;
            local_108 = v46;
            if (v46 >= 2) break;
            v7 = (uint32_t)v46;
        } else {
            v47 = (uint32_t)v7 + 1;
            local_50 = v21;
            local_108 = v47;
            v7 = v47;
        }
    }
    return sub_14115aa80(shadow_0, shadow_1, shadow_2, shadow_3, a5, a6, a7, local_f8, a10);
}
