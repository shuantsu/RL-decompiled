/* sub_1407ba290 @ 0x1407ba290
 * 1142 bytes, 42 blocks, 253 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ba359 sub_1406566b0
 *   0x1407ba365 sub_14065a750
 *   0x1407ba3f3 sub_140657a20
 *   0x1407ba41d sub_14080a340
 *   0x1407ba45f sub_1405ad250
 *   0x1407ba478 sub_140788670
 *   0x1407ba4c8 (indirect)
 *   0x1407ba523 sub_1402d7bd0
 *   0x1407ba542 sub_140324c10
 *   0x1407ba574 sub_1402d7bd0
 *   0x1407ba596 sub_140324c10
 *   0x1407ba5ed sub_140799eb0
 *   0x1407ba65e sub_140324820
 * structure: 23 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb648 g_1424fb648 read|write 8
 * interface:
 *   signature: void sub_1407ba290(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c13d48; /* likely: a class, its layout is in types.h; fields used here: f0x398_64 */

struct s_1407ba290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ba290_32) == 252, "");

struct s_1407ba290_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407ba290_34 * */
    uint8_t _pad_0x58[824];
    uint64_t f0x390_64; /* pointer */
    uint32_t f0x398_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ba290_33) == 924, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407ba290_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407ba290_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ba290_34) == 136, "");

struct s_1407ba290_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ba290_35) == 124, "");

struct s_1407ba290_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ba290_36) == 652, "");

struct s_1405ad250_1; /* likely: accessed elsewhere (types.h) */

struct s_1407ba290_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[912];
    uint64_t f0x398_64; /* struct s_1407ba290_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ba290_37) == 928, "");

struct s_1407ba290_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ba290_38) == 108, "");

struct s_1407ba290_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ba290_39) == 16, "");

struct s_140799eb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407ba290_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[16];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[52];
    uint64_t f0x138_64;
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ba290_40) == 324, "");

// 0x1407ba290 sub_1407ba290 (1142 bytes)
// likely: that there is no result (heuristic)
void sub_1407ba290(struct class_141c13d48 *a1)
{
    struct s_1407ba290_32 *v1;
    uint64_t v2, v4, v6, v14, v18, v27, v28, v31;
    int32_t v3, v7, v12, v15, v33, v34, v35;
    void *v5, *v8, *v10, *v16, *v19, *v20, *v21, *v22, *v25;
    struct s_1407ba290_33 *v9;
    struct s_1407ba290_34 *v11;
    struct s_1407ba290_35 *v13;
    uint128_t v17;
    struct s_1407ba290_37 *v23;
    struct s_1407ba290_38 *v24;
    uint16_t v26;
    struct s_1407ba290_39 *v29, *v30;
    struct s_1407ba290_40 *v32;
    uint64_t local_118;
    uint32_t local_110;
    uint64_t local_108;
    uint8_t local_100[8];
    uint32_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint8_t local_a8[32];
    uint8_t local_88[16];
    uint64_t local_78;
    uint8_t local_68[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    v1 = (struct s_1407ba290_32 *)a1->f0x398_64;
    local_c0 = (uint64_t)v1;
    if (v1 == NULL) {
        return;
    }
    local_110 = 0;
    if ((int32_t)v1->f0xf8_32 < 1) {
        return;
    }
    local_d0 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = v1->f0xf0_64 + v2;
        shadow_2 = 0;
        v5 = (void *)(v4 + 152);
        if (*(int32_u *)v5 < 1) goto continue_b40;
        local_118 = 0;
        v6 = 0;
        v7 = 0;
        do {
            v8 = (void *)(v4 + 144);
            v9 = *(ptr_u *)(v6 + *(uint64_u *)v8);
            local_d8 = (uint64_t)v9;
            if (v9 == NULL) goto continue_b38;
            if (*(uint64_u *)&g_1424fb648 == 0) {
                *(uint64_u *)&g_1424fb648 = sub_1406566b0(u"Engine");
                sub_14065a750();
                v9 = (struct s_1407ba290_33 *)local_d8;
                v6 = local_118;
                v7 = shadow_2;
            }
            v10 = *(ptr_u *)&g_1424fb648;
            if (v10 != NULL) {
                v11 = (struct s_1407ba290_34 *)v9->f0x50_64;
                if (v11 == NULL) goto continue_b38;
                while (v11 != v10) {
                    v11 = (struct s_1407ba290_34 *)v11->f0x80_64;
                    if (v11 == NULL) goto continue_b38;
                }
            }
            v12 = *(uint32_u *)(*(uint64_u *)v8 + v6 + 24);
            local_f8 = v12;
            if (v12 >= 0 && v12 <= (int32_t)v9->f0x398_32) {
                v13 = (struct s_1407ba290_35 *)((int64_t)v12 * 152 + v9->f0x390_64);
                local_c8 = (uint64_t)v13;
                if (v13 != NULL) {
                    sub_140657a20(v9, local_b8, (uint32_t)v12);
                    shadow_3 = 0;
                    if ((int32_t)v13->f0x78_32 >= 1) {
                        v14 = 0;
                        v15 = 0;
                        do {
                            v16 = (void *)v13->f0x70_64;
                            local_e8 = 0;
                            local_f0 = 0;
                            v17 = *(uint32_u *)(sub_14080a340() + 648);
                            v18 = v14 + (uint64_t)v16;
                            v19 = (void *)(v18 + 40);
                            *(uint128_u *)local_a8 = *(uint128_u *)v19;
                            v20 = (void *)(v18 + 56);
                            *(uint128_u *)&local_a8[16] = *(uint128_u *)v20;
                            v21 = (void *)(v18 + 72);
                            *(uint128_u *)local_88 = *(uint128_u *)v21;
                            v22 = (void *)(v18 + 88);
                            local_78 = *(uint64_u *)v22;
                            if ((uint32_t)sub_140788670(sub_1405ad250(__noarg, local_68, local_a8), v17, &local_e8, &local_f0, 0) == 0) goto continue_b35;
                            v23 = (struct s_1407ba290_37 *)local_e8;
                            v24 = (struct s_1407ba290_38 *)v23->f0x398_64;
                            if (v24 != NULL && (int32_t)v24->f0x68_32 <= 65534) {
                                v25 = (void *)local_f0;
                                if (v25 != NULL && v4 != (uint64_t)v25) {
                                    v26 = *(uint16_u *)(v4 + 8);
                                    v27 = VCALL(v23, 201)(v23) /* likely */;
                                    *(ptr_u *)local_a8 = v23;
                                    *(uint128_u *)&local_a8[8] = *(uint128_u *)v27;
                                    *(uint32_u *)&local_a8[24] = (uint32_t)v26 | 0xffff0000;
                                    *(uint64_u *)local_88 = 0;
                                    *(uint128_u *)v18 = *(uint128_u *)local_a8;
                                    *(uint128_u *)(v18 + 16) = *(uint128_u *)&local_a8[16];
                                    *(uint64_u *)(v18 + 32) = *(uint64_u *)local_88;
                                    local_108 = 0;
                                    *(uint64_u *)local_100 = 1;
                                    v28 = sub_1402d7bd0(1, 0, 8);
                                    *(uint32_u *)&local_100[4] = v28;
                                    if ((int32_t)v28 < 1) {
                                        v29 = NULL;
                                        v30 = NULL;
                                    } else {
                                        v29 = (struct s_1407ba290_39 *)sub_140324c10(0, (uint32_t)(v28 << 3), 8) /* likely */;
                                        local_108 = (uint64_t)v29;
                                        v30 = v29;
                                    }
                                    v29->f0x0_64 = v4;
                                    *(uint32_u *)local_100 = 2;
                                    if ((int32_t)v28 <= 1) {
                                        v31 = sub_1402d7bd0(2, (uint32_t)v28, 8);
                                        *(uint32_u *)&local_100[4] = v31;
                                        if (v30 != NULL || (int32_t)v31 >= 1) {
                                            v29 = (struct s_1407ba290_39 *)sub_140324c10(v30, (uint32_t)(v31 << 3), 8) /* likely */;
                                            local_108 = (uint64_t)v29;
                                            v30 = v29;
                                        }
                                    }
                                    v29->f0x8_64 = local_f0;
                                    local_e0 = 0;
                                    sub_140799eb0(*(uint64_u *)v4, local_b8, local_b8, &local_108, 0xbf800000, 255, &local_e0, 0, 1, 0);
                                    v32 = (struct s_1407ba290_40 *)local_e0;
                                    if (v32 != NULL) {
                                        v32->f0x140_32 = *(uint32_u *)(v18 + 96);
                                        *(uint128_u *)((void *)v32 + 264) = *(uint128_u *)v19;
                                        *(uint128_u *)((void *)v32 + 280) = *(uint128_u *)v20;
                                        *(uint128_u *)((void *)v32 + 296) = *(uint128_u *)v21;
                                        v32->f0x138_64 = *(uint64_u *)v22;
                                        v32->f0xe8_64 = local_d8;
                                        v32->f0x100_32 = local_f8;
                                    }
                                    *(uint64_u *)local_100 = 0;
                                    if (v30 != NULL) {
                                        sub_140324820(v30) /* likely */;
                                        local_108 = 0;
                                    }
                                    v15 = shadow_3;
                                }
                            }
                        continue_b35:
                            v33 = v15 + 1;
                            shadow_3 = v33;
                            v13 = (struct s_1407ba290_35 *)local_c8;
                            v14 = v14 + 104;
                            v15 = v33;
                        } while (v15 < (int32_t)v13->f0x78_32);
                    }
                    v7 = shadow_2;
                }
            }
            v6 = local_118;
        continue_b38:
            v34 = v7 + 1;
            shadow_2 = v34;
            v6 = v6 + 32;
            local_118 = v6;
            v7 = v34;
        } while (v7 < *(int32_u *)v5);
        v3 = local_110;
        v2 = local_d0;
    continue_b40:
        v35 = v3 + 1;
        local_110 = v35;
        v2 = v2 + 176;
        local_d0 = v2;
        v1 = (struct s_1407ba290_32 *)local_c0;
        v3 = v35;
    } while (v3 < (int32_t)v1->f0xf8_32);
    return;
}
