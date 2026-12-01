/* sub_140e96500 @ 0x140e96500
 * 1284 bytes, 51 blocks, 341 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e96572 (indirect)
 *   0x140e9659a (indirect)
 *   0x140e965b6 (indirect)
 *   0x140e965fb (indirect)
 *   0x140e9673c sub_140324c10
 *   0x140e96759 memcpy (import)
 *   0x140e9678c sub_140f57cb0
 *   0x140e967d6 memmove (import)
 *   0x140e967ef sub_1402d7bd0
 *   0x140e96819 sub_140324c10
 *   0x140e96892 sub_140324c10
 *   0x140e968af memcpy (import)
 *   0x140e968d4 sub_140301160
 *   0x140e968e2 sub_140324820
 *   0x140e96905 sub_140f02970
 *   0x140e96958 sub_140f02970
 *   0x140e96991 (indirect)
 *   0x140e969de __security_check_cookie
 * structure: 27 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e96500(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e96500_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140e96500_35 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_140e96500_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e96500_1) == 48, "");

struct s_140e96500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1504];
    uint64_t f0x5e0_64; /* pointer */
    uint8_t _pad_0x5e8[56];
    uint64_t f0x620_64;
    uint32_t f0x628_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e96500_0) == 1580, "");

struct s_140e96500_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e96500_32) == 2, "");

struct s_140e96500_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e96500_33) == 140, "");

struct s_140f57cb0_1; /* likely: accessed elsewhere (types.h) */

struct s_140e96500_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1584];
    uint64_t f0x630_64;
    uint32_t f0x638_32;
    uint32_t f0x63c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e96500_34) == 1600, "");

struct s_140301160_0; /* likely: accessed elsewhere (types.h) */

struct s_140e96500_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e96500_35) == 160, "");

// 0x140e96500 sub_140e96500 (1284 bytes)
// likely: that there is no result (heuristic)
void sub_140e96500(struct s_140e96500_0 *a1, struct s_140e96500_1 *a2)
{
    struct s_140e96500_32 *v1, *v3, *v8, *v45, *v47, *v48, *v51;
    uint64_t v2, v4, v6, v7, v20, v25, v31, v32, v35, v39, v44, v46, v52;
    void *v5, *v22, *v24, *v28;
    struct s_140e96500_33 *v9;
    uint32_t v10, v13, v14, v15, v16, v17, v18, v19, v21, v26, v29, v30, v37, v38, v42;
    int32_t v11, v12, v23, v33, v34, v40, v43;
    int64_t v27;
    struct s_140f57cb0_1 *v36;
    struct s_140e96500_34 *v41;
    uint8_t v49, v50, v53, v54;
    uint64_t local_1c8;
    uint8_t local_1c0[8];
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_178;
    uint64_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint64_t local_118;
    uint8_t local_108[80];
    uint8_t local_b8[128];

    local_198 = (uint64_t)a2;
    local_1b8 = (uint64_t)a1;
    local_1b0 = 0;
    v1 = (struct s_140e96500_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_1b0) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (struct s_140e96500_32 *)a2->f0x28_64;
    v4 = v3->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v3->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, local_108) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    v7 = v6 != 0 ? v6 : (uint64_t)local_108;
    local_188 = v7;
    v8 = (struct s_140e96500_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v8->f0x1_8;
    if (v8->f0x1_8 == 65) {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_178 = (uint64_t)a1;
    v9 = (struct s_140e96500_33 *)local_1b0;
    local_1a8 = (uint64_t)v9;
    local_170 = (uint64_t)v9;
    local_168 = 0;
    if (v9 == NULL) {
        v10 = 0xffffffff;
    } else {
        v11 = v9->f0x88_32;
        if (v11 < 1) {
            v10 = 0xffffffff;
        } else {
            local_190 = (uint64_t)&a1->f0x5e0_64;
            v12 = a1->f0x628_32;
            if (v12 != 0) {
                v13 = (0x9e3779b9 - (uint32_t)(uint64_t)v9) ^ ((uint32_t)(uint64_t)v9 << 8);
                v14 = -(uint32_t)(v13 + (uint64_t)v9) ^ (v13 >> 13);
                v15 = ((uint32_t)(uint64_t)v9 - v14 - v13) ^ (v14 >> 12);
                v16 = (v13 - v15 - v14) ^ (v15 << 16);
                v17 = (v14 - v15 - v16) ^ (v16 >> 5);
                v18 = (v15 - v17 - v16) ^ (v17 >> 3);
                v19 = (v18 << 10) ^ (v16 - v18 - v17);
                v20 = a1->f0x620_64;
                v21 = *(uint32_u *)(((v20 == 0 ? (uint64_t)a1 + 1560 : 0) | v20) + ((((int32_t)(v17 - v19 - v18) ^ ((uint64_t)v19 >> 15)) & ((int64_t)v12 - 1)) << 2));
                v22 = (void *)a1->f0x5e0_64;
                v23 = v21;
                while (v23 != -1) {
                    v24 = v22 + (int64_t)v23 * 24;
                    if (*(uint64_u *)v24 != (uint64_t)v9) goto continue_140e966f4;
                    v25 = v24 == NULL ? 0 : (uint64_t)v24 + 8;
                    if (v25 == 0) break;
                    v10 = *(uint32_u *)v25;
                    goto L_b39;
                continue_140e966f4:
                    v26 = *(uint32_u *)(v24 + 16);
                    v23 = v26;
                }
            }
            local_1c8 = 0;
            *(uint64_u *)local_1c0 = 0;
            if ((void *)&local_1c8 == &v9->f0x80_64) {
                v27 = 0;
                v28 = NULL;
                v29 = 0;
            } else {
                *(uint32_u *)local_1c0 = 0;
                *(uint32_u *)&local_1c0[4] = v11;
                v28 = (void *)sub_140324c10(0, (uint32_t)(v11 << 3), 8) /* likely */;
                local_1c8 = (uint64_t)v28;
                memcpy(v28, v9->f0x80_64, (int64_t)(int32_t)v9->f0x88_32 << 3) /* likely */;
                v30 = v9->f0x88_32;
                *(uint32_u *)local_1c0 = v30;
                v27 = v30;
                v29 = v11;
            }
            if ((int32_t)v27 >= 1) {
                v31 = local_1b8;
                v32 = 0;
                v33 = 0;
                v34 = 1;
                do {
                    v35 = v32 + (uint64_t)v28;
                    v36 = *(ptr_u *)v35;
                    if (v36 == NULL) {
                        v37 = (uint32_t)v27 - v33;
                        if (v37 != 1) {
                            memmove(v28 + ((int64_t)v33 << 3), v28 + ((int64_t)v34 << 3), (int64_t)(int32_t)(v37 - 1) << 3) /* likely */;
                        }
                        v38 = (uint32_t)v27 - 1;
                        *(uint32_u *)local_1c0 = v38;
                        v39 = sub_1402d7bd0(v38, v29, 8);
                        if ((uint32_t)v39 != v29) {
                            v29 = v39;
                            *(uint32_u *)&local_1c0[4] = v39;
                            if (v28 != NULL || (int32_t)v39 >= 1) {
                                v28 = (void *)sub_140324c10(v28, (uint32_t)(v39 << 3), 8) /* likely */;
                                local_1c8 = (uint64_t)v28;
                            }
                        }
                        v33 = v33 - 1;
                        v34 = v34 - 1;
                        v32 = v32 - 8;
                        v27 = v38;
                    } else {
                        *(uint64_u *)v35 = sub_140f57cb0(v31, v36);
                    }
                    v40 = v33 + 1;
                    v32 = v32 + 8;
                    v33 = v40;
                    v34 = v34 + 1;
                } while (v33 < (int32_t)v27);
                v9 = (struct s_140e96500_33 *)local_1a8;
                a2 = (struct s_140e96500_1 *)local_198;
            }
            v41 = (struct s_140e96500_34 *)local_1b8;
            v42 = v41->f0x638_32;
            if ((void *)&v41->f0x630_64 != &local_1c8) {
                if ((int32_t)v27 >= 1) {
                    v43 = v42 + (uint64_t)v27;
                    if (v43 > (int32_t)v41->f0x63c_32) {
                        v41->f0x63c_32 = v43;
                        v44 = v41->f0x630_64;
                        if (v44 != 0 || v43 >= 1) {
                            v41->f0x630_64 = sub_140324c10(v44, (uint32_t)(v43 << 3), 8) /* likely */;
                        }
                    }
                    memcpy(v41->f0x630_64 + ((int64_t)(int32_t)v41->f0x638_32 << 3), v28, (int64_t)(int32_t)v27 << 3) /* likely */;
                    v41->f0x638_32 = v41->f0x638_32 + (uint32_t)v27;
                }
            }
            local_1a8 = (uint64_t)v9;
            local_1a0 = v42;
            sub_140301160(local_190, &local_1b8, &local_1a8, 0);
            if (v28 != NULL) {
                sub_140324820(v28) /* likely */;
            }
            v10 = v42;
            v7 = local_188;
        }
    }
L_b39:
    local_164 = v10;
    sub_140f02970(&local_178);
    v45 = (struct s_140e96500_32 *)a2->f0x28_64;
    v46 = v45->f0x0_16;
    v47 = (void *)v45 + 2;
    a2->f0x28_64 = (uint64_t)v47;
    for (;;) {
        if (local_160 == 0) {
            a2->f0x28_64 = v46 + 1 + *(uint64_u *)(a2->f0x18_64 + 152);
            break;
        }
        *(uint128_u *)v7 = local_158;
        *(uint128_u *)(v7 + 16) = local_148;
        *(uint128_u *)(v7 + 32) = local_138;
        *(uint128_u *)(v7 + 48) = local_128;
        *(uint64_u *)(v7 + 64) = local_118;
        sub_140f02970(&local_178);
        v48 = (struct s_140e96500_32 *)a2->f0x28_64;
        v49 = v48->f0x0_8;
        if (v49 == 48) {
            v50 = v49;
        } else {
            v50 = v49;
            v51 = v48;
            for (;;) {
                if (v50 == 49) {
                    v48 = v51;
                    break;
                }
                v52 = v48->f0x0_8;
                a2->f0x28_64 = (uint64_t)&v48->f0x1_8;
                ((fn_t)*(uint64_u *)(g_1423de7b0 + (v52 << 3)))(a2->f0x20_64, a2, local_b8) /* likely */;
                v48 = (struct s_140e96500_32 *)a2->f0x28_64;
                v53 = v48->f0x0_8;
                if (v53 == 48) {
                    v50 = v53;
                    break;
                }
                v50 = v53;
                v51 = v48;
            }
        }
        v54 = v48->f0x0_8;
        a2->f0x28_64 = (uint64_t)&v48->f0x1_8;
        if (v54 == 49) {
            a2->f0x28_64 = (uint64_t)v47;
        }
        if (v50 == 48) break;
    }
    return;
}
