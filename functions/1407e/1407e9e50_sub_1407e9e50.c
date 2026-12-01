/* sub_1407e9e50 @ 0x1407e9e50
 * 1238 bytes, 56 blocks, 326 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e9e9b sub_1407d48c0
 *   0x1407e9ea6 (indirect)
 *   0x1407e9ec3 sub_1407d6310
 *   0x1407e9f85 sub_1407a5370
 *   0x1407e9fca sub_140324c10
 *   0x1407e9fe4 memcpy (import)
 *   0x1407ea03d sub_1407a2510
 *   0x1407ea06c sub_1417096b8
 *   0x1407ea0c0 sub_1407a5370
 *   0x1407ea0d0 (indirect)
 *   0x1407ea0e4 sub_140324820
 *   0x1407ea10c sub_1417096b8
 *   0x1407ea14a (indirect)
 *   0x1407ea160 sub_140324820
 *   0x1407ea166 sub_140786820
 *   0x1407ea176 sub_1407d48c0
 *   0x1407ea184 (indirect)
 *   0x1407ea1b4 sub_1407814b0
 *   0x1407ea2b8 sub_1407a28d0
 *   0x1407ea2f0 sub_140786820
 *   0x1407ea301 sub_1407a74d0
 * structure: 30 ifs, 0 switches, 7 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c99cd0 g_141c99cd0 addr|stored
 * interface:
 *   signature: i32@rax sub_1407e9e50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407d6310_1; /* likely: accessed elsewhere (types.h) */

struct s_1407e9e50_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e9e50_2) == 12, "");

struct s_1407e9e50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407e9e50_33 * */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e9e50_32) == 10, "");

struct s_1407e9e50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64; /* pointer */
    uint8_t _pad_0x1b8[56];
    uint64_t f0x1f0_64;
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e9e50_33) == 508, "");

struct s_1407e9e50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1407e9e50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e9e50_34) == 16, "");

struct s_1407e9e50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e9e50_35) == 16, "");

struct s_1407e9e50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1407e9e50_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e9e50_36) == 16, "");

struct s_1407e9e50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e9e50_37) == 16, "");

struct s_1407e9e50_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[40];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e9e50_38) == 84, "");

// 0x1407e9e50 sub_1407e9e50 (1238 bytes)
// likely: the result (heuristic)
int32_t sub_1407e9e50(void *a1, struct s_1407d6310_1 *a2, struct s_1407e9e50_2 *a3)
{
    int32_t v1, v2, v4, v9, v13, v18, v32, v35, v45, v46;
    uint64_t v3, v10, v14, v19, v22, v23, v26, v27, v31, v33, v38, v41, v43;
    struct s_1407e9e50_32 *v5;
    void *v6, *v12, *v15, *v30, *v37, *v40, *v42;
    struct s_1407e9e50_33 *v7, *v17;
    uint16_t v8, v29;
    uint32_t v11, v16, v34, v36, v39, v44;
    struct s_1407e9e50_34 *v20;
    struct s_1407e9e50_35 *v21;
    struct s_1407e9e50_36 *v24;
    struct s_1407e9e50_37 *v25;
    struct s_1407e9e50_38 *v28;
    uint8_t local_118[8];
    uint8_t local_110[16];
    uint8_t local_100[16];
    uint64_t local_f0;
    uint8_t local_e8[16];
    uint32_t local_d8;
    uint32_t local_d0;
    uint16_t local_c8;
    uint32_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_78;
    uint8_t local_70[32];
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    v1 = a3->f0x8_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + a3->f0x0_64);
            v6 = (void *)sub_1407d48c0(v5->f0x0_64);
            if ((uint32_t)VCALL(v6, 240)(v6) /* likely */ == 0) goto continue_b50;
            if ((uint32_t)sub_1407d6310(v5, a2, 1, 0.0) == 0) goto continue_b50;
            v7 = (struct s_1407e9e50_33 *)v5->f0x0_64;
            v8 = v5->f0x8_16;
            v9 = v7->f0x1f8_32;
            if (v9 != 0) {
                v10 = v7->f0x1f0_64;
                v11 = *(uint32_u *)(((v10 == 0 ? (uint64_t)v7 + 488 : 0) | v10) + ((((int64_t)v9 - 1) & (uint64_t)v8) << 2));
                v12 = (void *)v7->f0x1b0_64;
                v13 = v11;
                while (v13 != -1) {
                    v14 = (int64_t)v13 * 96 + (uint64_t)v12;
                    if (*(uint16_u *)v14 != v8) goto continue_1407e9f38;
                    v15 = (void *)(v14 == 0 ? 0 : v14 + 8);
                    if (v15 == NULL) break;
                    sub_1407a5370(v15, a1);
                    goto L_b31;
                continue_1407e9f38:
                    v16 = *(uint32_u *)(v14 + 88);
                    v13 = v16;
                }
            }
            *(uint32_u *)local_118 = 0;
            *(uint64_u *)local_110 = 0;
            *(uint64_u *)&local_110[8] = 0;
            *(uint64_u *)local_100 = 0;
            *(ptr_u *)&local_100[8] = v5;
            local_f0 = (uint64_t)&g_141c99cd0;
            *(uint128_u *)local_e8 = 0;
            local_d8 = 0;
            local_d0 = 1;
            sub_1407a5370(local_118, a1);
            v17 = (struct s_1407e9e50_33 *)v5->f0x0_64;
            local_c8 = v5->f0x8_16;
            local_c0 = *(uint32_u *)local_118;
            local_48 = (uint64_t)&local_b8;
            local_b8 = 0;
            *(uint32_u *)&local_b0[4] = 0;
            v18 = *(uint32_u *)&local_110[8];
            *(uint32_u *)local_b0 = 0;
            if (v18 >= 1) {
                *(uint32_u *)&local_b0[4] = v18;
                v19 = sub_140324c10(0, (uint32_t)(v18 << 3), 8) /* likely */;
                local_b8 = v19;
                memcpy(v19, *(uint64_u *)local_110, (int64_t)*(int32_u *)&local_110[8] << 3) /* likely */;
                *(uint32_u *)local_b0 = *(uint32_u *)&local_110[8];
            }
            local_a8 = *(uint64_u *)local_100;
            local_a0 = *(uint64_u *)&local_100[8];
            local_98 = (uint64_t)&g_141c99cd0;
            local_90 = *(uint64_u *)local_e8;
            local_88 = *(uint64_u *)&local_e8[8];
            local_80 = local_d8;
            local_78 = local_d0;
            sub_1407a2510((void *)v17 + 432, &shadow_2, &local_c8, 0);
            local_98 = (uint64_t)&g_141c99cd0;
            v20 = (struct s_1407e9e50_34 *)local_90;
            if (v20 == NULL) {
                v21 = (struct s_1407e9e50_35 *)&g_141c99cd0;
            } else {
                do {
                    v20 = (struct s_1407e9e50_34 *)v20->f0x8_64;
                    sub_14038f780();
                    local_90 = (uint64_t)v20;
                } while (v20 != NULL);
                v21 = (struct s_1407e9e50_35 *)local_98;
            }
            local_88 = 0;
            local_90 = 0;
            v22 = v21->f0x8_64;
            if (v22 != (uint64_t)AK__WriteBytesMem__SetCount) {
                ((fn_t)v22)(&local_98, 0) /* likely */;
            } else {
                local_80 = 0;
            }
            *(uint64_u *)local_b0 = 0;
            v23 = local_b8;
            if (v23 != 0) {
                sub_140324820(v23) /* likely */;
            }
            local_f0 = (uint64_t)&g_141c99cd0;
            v24 = *(ptr_u *)local_e8;
            if (v24 == NULL) {
                v25 = (struct s_1407e9e50_37 *)&g_141c99cd0;
            } else {
                do {
                    v24 = (struct s_1407e9e50_36 *)v24->f0x8_64;
                    sub_14038f780();
                    *(ptr_u *)local_e8 = v24;
                } while (v24 != NULL);
                v25 = (struct s_1407e9e50_37 *)local_f0;
            }
            *(uint64_u *)&local_e8[8] = 0;
            *(uint64_u *)local_e8 = 0;
            v26 = v25->f0x8_64;
            if (v26 != (uint64_t)AK__WriteBytesMem__SetCount) {
                ((fn_t)v26)(&local_f0, 0) /* likely */;
            } else {
                local_d8 = 0;
            }
            *(uint64_u *)&local_110[8] = 0;
            v27 = *(uint64_u *)local_110;
            if (v27 != 0) {
                sub_140324820(v27) /* likely */;
            }
        L_b31:
            v28 = (struct s_1407e9e50_38 *)sub_140786820();
            v29 = v5->f0x8_16;
            v30 = (void *)sub_1407d48c0(v5->f0x0_64);
            v31 = VCALL(v30, 201)(v30) /* likely */;
            *(ptr_u *)local_70 = v30;
            *(uint128_u *)&local_70[8] = *(uint128_u *)v31;
            *(uint32_u *)&local_70[24] = (uint32_t)v29 | 0xffff0000;
            local_50 = 0;
            sub_1407814b0((void *)v28 + 8, v28->f0x10_32 - v28->f0x3c_32, 0);
            v32 = v28->f0x50_32;
            if (v32 != 0) {
                v33 = v28->f0x48_64;
                v34 = *(uint32_u *)(((v33 == 0 ? (uint64_t)v28 + 64 : 0) | v33) + ((((int64_t)v32 - 1) & (int32_t)(uint64_t)a1) << 2));
                if (v34 == -1) {
                    v35 = v34;
                    v36 = v34;
                } else {
                    v37 = (void *)v28->f0x8_64;
                    v35 = v34;
                    for (;;) {
                        v38 = (int64_t)v35 * 56 + (uint64_t)v37;
                        v39 = *(uint32_u *)(v38 + 48);
                        if (*(uint64_u *)v38 == (uint64_t)a1) {
                            v36 = v39;
                            break;
                        }
                        if (v39 == -1) {
                            v35 = v39;
                            v36 = v39;
                            break;
                        }
                        v35 = v39;
                    }
                }
                v40 = (void *)v28->f0x8_64;
                while (v35 != -1) {
                    v41 = (int64_t)v35 * 56 + 8 + (uint64_t)v40;
                    v42 = *(ptr_u *)v41;
                    if (v42 != NULL && v42 == v30 && v29 == *(uint16_u *)(v41 + 24) && *(uint16_u *)(v41 + 26) == 0xffff) {
                        if (v41 != 0) goto L_b49;
                        break;
                    }
                    if (v36 == -1) break;
                    v35 = v36;
                    for (;;) {
                        v43 = (int64_t)v35 * 56 + (uint64_t)v40;
                        v44 = *(uint32_u *)(v43 + 48);
                        if (*(uint64_u *)v43 == (uint64_t)a1) break;
                        if (v44 == -1) goto break_1407ea287;
                        v35 = v44;
                    }
                    v36 = v44;
                }
            }
        break_1407ea287:
            *(ptr_u *)local_118 = a1;
            *(uint128_u *)local_110 = *(uint128_u *)local_70;
            *(uint128_u *)local_100 = *(uint128_u *)&local_70[16];
            local_f0 = local_50;
            sub_1407a28d0((void *)v28 + 8, shadow_3, local_118, 0);
        L_b49:
            a2 = (struct s_1407d6310_1 *)shadow_1;
        continue_b50:
            v45 = v4 + 1;
            v46 = a3->f0x8_32;
            v3 = v3 + 8;
            v4 = v45;
        } while (v4 < v46);
        v2 = v46;
    }
    if (v2 <= 0) {
        *(uint64_u *)local_70 = 0;
        *(uint32_u *)&local_70[24] = 0xffffffff;
        local_50 = 0;
        shadow_2 = (uint64_t)a1;
        sub_1407a74d0(sub_140786820() + 8, &shadow_2, local_70);
    }
    return 1;
}
