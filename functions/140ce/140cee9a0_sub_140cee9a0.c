/* sub_140cee9a0 @ 0x140cee9a0
 * 1336 bytes, 79 blocks, 348 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ceea04 sub_140a20c80
 *   0x140ceea45 (indirect)
 *   0x140ceeaf4 sub_1403a9c70
 *   0x140ceeb06 (indirect)
 *   0x140ceeb2b sub_140ce74c0
 *   0x140ceeba2 memmove (import)
 *   0x140ceebb6 sub_1402d7bd0
 *   0x140ceebdc sub_140324c10
 *   0x140ceec40 sub_140324c10
 *   0x140ceec61 memcpy (import)
 *   0x140ceec71 sub_140d033b0
 *   0x140ceec84 sub_140324820
 *   0x140ceecb0 (indirect)
 *   0x140ceecc2 sub_1406dd2c0
 *   0x140ceed3e sub_140cee0a0
 *   0x140ceed8c sub_1406dd2c0
 *   0x140ceedc1 (indirect)
 *   0x140ceede9 (indirect)
 *   0x140ceee1b sub_140cee0a0
 *   0x140ceee82 sub_1406dd2c0
 *   0x140ceeebf (indirect)
 * structure: 48 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141dfcc00 u"_global.bIsKeyHold"
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x14250b760 g_14250b760 read 8
 * interface:
 *   signature: i32@rax sub_140cee9a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cee0a0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140cee9a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64; /* struct s_140cee9a0_32 * */
    uint8_t _pad_0x80[24];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cee9a0_2) == 156, "");

struct s_140cee9a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[508];
    uint32_t f0x230_32;
    uint32_t f0x234_32;
    uint8_t _pad_0x238[8];
    uint32_t f0x240_32;
    uint8_t _pad_0x244[40];
    uint32_t f0x26c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cee9a0_0) == 624, "");

struct s_140cee9a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[80];
    uint64_t f0x68_64; /* struct s_1406dd2c0_0 * */
    uint8_t _pad_0x70[184];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[12];
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cee9a0_32) == 316, "");

struct s_140cee9a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cee9a0_33) == 16, "");

struct s_140cee9a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cee9a0_34) == 1900, "");

struct s_140cee9a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cee9a0_35) == 204, "");

struct s_140cee9a0_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cee9a0_36) == 8, "");

struct s_140cee9a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[36];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cee9a0_37) == 112, "");

struct s_1406dd2c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140cee9a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140cee9a0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cee9a0_38) == 128, "");

struct s_140cee9a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cee9a0_39) == 300, "");

struct s_140cee9a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[20];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[12];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cee9a0_40) == 112, "");

struct s_140cee9a0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cee9a0_41) == 72, "");

struct s_140cee9a0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[20];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[12];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cee9a0_42) == 112, "");

// 0x140cee9a0 sub_140cee9a0 (1336 bytes)
// likely: the result (heuristic)
int32_t sub_140cee9a0(struct s_140cee9a0_0 *a1, int32_t a2, struct s_140cee9a0_2 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v3, v16, v21, v22, v30, v31, v32, v39, v40;
    struct s_140cee9a0_32 *v2;
    struct s_140cee9a0_33 *v4;
    uint64_t v5, v7, v10, v12, v13, v19, v25, v34, v42, v44;
    int32_t v6, v11, v15, v26, v29, v35, v38, v43;
    void *v8, *v17, *v23, *v28, *v37, *v45;
    int64_t v9, v18;
    struct s_140cee9a0_34 *v14;
    struct s_140cee9a0_36 *v20;
    struct s_1406dd2c0_0 *v24, *v33, *v46;
    struct s_140cee9a0_42 *v27;
    struct s_140cee9a0_40 *v36;
    struct s_140cee9a0_37 *v41;
    uint8_t local_78[16];
    uint32_t local_68;
    uint32_t local_60;
    uint8_t local_5c;
    uint32_t local_58;
    uint8_t local_54[4];
    uint32_t local_50;
    uint8_t local_4c[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    shadow_1 = a2;
    v1 = a2;
    v2 = (struct s_140cee9a0_32 *)a3->f0x78_64;
    shadow_0 = (v2->f0x128_32 >> 15) & 1;
    v3 = a5;
    if ((int32_t)(a1->f0x240_32 - a1->f0x26c_32) >= 1) {
        if (v3 - 1 <= 1) {
            v4 = (struct s_140cee9a0_33 *)sub_140a20c80((void *)a1 + 568, (uint32_t)a2);
            if (v4 != NULL) {
                v5 = v4->f0x0_64;
                v6 = v4->f0x8_32;
                v7 = v5 + ((int64_t)v6 << 3);
                v8 = (void *)v5;
                while ((uint64_t)v8 < v7) {
                    if (*(uint64_u *)v8 != a4) goto continue_140ceea2d;
                    v9 = (uint64_t)v8 - v5;
                    v10 = v9 >> 3;
                    if ((uint32_t)((uint64_t)v9 >> 3) == -1) break;
                    if (v3 != 1) {
                        return 1;
                    }
                    v11 = ~(uint32_t)((uint64_t)v9 >> 3) + v6;
                    if (v11 != 0) {
                        memmove(v5 + ((int64_t)(int32_t)(uint32_t)((uint64_t)v9 >> 3) << 3), v5 + ((int64_t)(int32_t)(v10 + 1) << 3), (int64_t)v11 << 3, v10) /* likely */;
                    }
                    v4->f0x8_32 = v4->f0x8_32 - 1;
                    v12 = sub_1402d7bd0(v4->f0x8_32, v4->f0xc_32, 8);
                    if ((uint32_t)v12 == v4->f0xc_32) {
                        return 1;
                    }
                    v4->f0xc_32 = v12;
                    v13 = v4->f0x0_64;
                    if (v13 != 0 || (int32_t)v12 >= 1) {
                        v4->f0x0_64 = sub_140324c10(v13, (uint32_t)(v12 << 3), 8) /* likely */;
                    }
                    return 1;
                continue_140ceea2d:
                    v8 = v8 + 8;
                }
            }
            v1 = shadow_1;
        }
    }
    if (v2 != NULL) {
        if ((uint32_t)VCALL(v2, 14)(v2) /* likely */ != 0 || (v2->f0x10_64 & 0x200000000) != 0) {
            return 1;
        }
    }
    if ((v2->f0x128_32 & 0x4000) != 0) {
        v14 = *(ptr_u *)&g_1424fb810;
        v15 = v14->f0x768_32;
        if (v15 < 1) {
            v16 = 0xffffffff;
        } else {
            v17 = (void *)v14->f0x760_64;
            v16 = 0;
            v18 = 0;
            while (*(uint32_u *)(*(uint64_u *)v17 + 200) != v1) {
                v18 = v18 + 1;
                if (v18 >= v15) {
                    v16 = 0xffffffff;
                    break;
                }
                v17 = v17 + 8;
                v16 = v16 + 1;
            }
        }
        if (v16 != v2->f0x138_32) {
            return 1;
        }
    }
    local_68 = 0;
    *(uint32_u *)local_78 = v1;
    *(uint64_u *)&local_78[4] = a4;
    *(uint8_t *)&local_78[12] = v3;
    v19 = *(uint64_u *)(v2->f0x0_64 + 536);
    ((fn_t)v19)(v2, sub_1403a9c70(v2, *(uint64_u *)&g_14250b760, 0), local_78, 0) /* likely */;
    if (local_68 != 0) {
        return 1;
    }
    if (a3->f0x6c_32 != 0) {
        a3->f0x98_32 = 1;
    }
    v20 = (struct s_140cee9a0_36 *)sub_140ce74c0((void *)a1 + 360, (uint32_t)a4);
    if (v20 == NULL) {
        v21 = shadow_0;
        return v21;
    }
    if (v20->f0x0_32 == 0) {
        if ((int32_t)v20->f0x4_32 > 2) {
            if ((v3 & 0xfffffffd) != 0) {
                v21 = shadow_0;
                return v21;
            }
            *(uint64_u *)local_78 = 0;
            sub_140cee0a0(a1, shadow_1, 0, 0.0, 0, 0) /* likely */;
            local_5c = 0;
            local_60 = 4;
            *(uint64_u *)local_4c = 0;
            local_58 = v_sitof32x4((uint128_t)a1->f0x230_32);
            *(uint32_u *)local_54 = v_sitof32x4((uint128_t)a1->f0x234_32);
            local_50 = v_sitof32x4((uint128_t)(uint32_t)(((uint64_t)(v20->f0x4_32 * 3) << 1) - 21));
            v22 = shadow_0;
            if (v22 != 0) {
                v23 = *(ptr_u *)(shadow_2 + 64);
                VCALL(v23, 35)(v23, &local_60) /* likely */;
                return 1;
            }
            v24 = (struct s_1406dd2c0_0 *)v2->f0x68_64;
            if (v24 != NULL) {
                if ((uint32_t)sub_1406dd2c0(v24, (uint32_t)a4) != 0) {
                    v23 = *(ptr_u *)(shadow_2 + 64);
                    VCALL(v23, 35)(v23, &local_60) /* likely */;
                    return 1;
                }
            }
            if ((int32_t)a1->f0x30_32 < 1) {
                v21 = v22;
                return v21;
            }
            v25 = 0;
            v26 = 0;
            do {
                v27 = *(ptr_u *)(v25 + a1->f0x28_64);
                if (v27->f0x5c_32 != 0 && v27->f0x6c_32 != 0) {
                    v28 = (void *)v27->f0x40_64;
                    VCALL(v28, 35)(v28, &local_60) /* likely */;
                }
                v29 = v26 + 1;
                v25 = v25 + 8;
                v26 = v29;
            } while (v26 < (int32_t)a1->f0x30_32);
            return v22;
        }
        if (shadow_0 != 0) {
            shadow_0 = 1;
        } else {
            v30 = *(uint32_u *)(*(uint64_u *)(shadow_2 + 120) + 296) & 0x10000;
            shadow_0 = 0;
            if (v30 != 0) {
                shadow_0 = 1;
            }
        }
        if (v3 == 0) {
            v31 = 2;
        } else {
            if (v3 != 1) {
                return 0;
            }
            v31 = 3;
        }
        *(uint64_u *)local_78 = 0;
        sub_140cee0a0(a1, shadow_1, 0, 0.0, 0, 0) /* likely */;
        local_5c = 0;
        local_60 = v31;
        *(uint32_u *)local_4c = v20->f0x4_32;
        local_58 = v_sitof32x4((uint128_t)a1->f0x230_32);
        *(uint32_u *)local_54 = v_sitof32x4((uint128_t)a1->f0x234_32);
        local_50 = 0;
        *(uint32_u *)&local_4c[4] = 0;
        v32 = shadow_0;
        if (v32 != 0) {
            v23 = *(ptr_u *)(shadow_2 + 64);
            VCALL(v23, 35)(v23, &local_60) /* likely */;
            return 1;
        }
        v33 = (struct s_1406dd2c0_0 *)v2->f0x68_64;
        if (v33 != NULL) {
            if ((uint32_t)sub_1406dd2c0(v33, (uint32_t)a4) != 0) {
                v23 = *(ptr_u *)(shadow_2 + 64);
                VCALL(v23, 35)(v23, &local_60) /* likely */;
                return 1;
            }
        }
        if ((int32_t)a1->f0x30_32 < 1) {
            v21 = v32;
            return v21;
        }
        v34 = 0;
        v35 = 0;
        do {
            v36 = *(ptr_u *)(v34 + a1->f0x28_64);
            if (v36->f0x5c_32 != 0 && v36->f0x6c_32 != 0) {
                v37 = (void *)v36->f0x40_64;
                VCALL(v37, 35)(v37, &local_60) /* likely */;
            }
            v38 = v35 + 1;
            v34 = v34 + 8;
            v35 = v38;
        } while (v35 < (int32_t)a1->f0x30_32);
        return v32;
    }
    if (v3 == 0) {
        v39 = 0;
        v40 = 5;
    } else if (v3 == 1) {
        v39 = 0;
        v40 = 6;
    } else {
        if (v3 != 2) {
            return 0;
        }
        v39 = v3 - 1;
        v40 = 5;
    }
    v41 = (struct s_140cee9a0_37 *)shadow_2;
    if (v41->f0x6c_32 == 0) {
        v21 = shadow_0;
        return v21;
    }
    *(uint64_u *)local_78 = 0;
    *(uint32_u *)&local_78[8] = 19;
    *(uint32_u *)&local_78[12] = 19;
    v42 = sub_140324c10(0, 38, 8) /* likely */;
    *(uint64_u *)local_78 = v42;
    v43 = *(uint32_u *)&local_78[8];
    if (v43 != 0) {
        memcpy(v42, u"_global.bIsKeyHold", (int64_t)v43 << 1) /* likely */;
    }
    sub_140d033b0(v2, local_78, v39);
    *(uint64_u *)&local_78[8] = 0;
    v44 = *(uint64_u *)local_78;
    if (v44 != 0) {
        sub_140324820(v44) /* likely */;
    }
    local_5c = 0;
    local_60 = v40;
    local_58 = v20->f0x0_32;
    *(uint8_t *)local_54 = 0;
    local_50 = 0;
    *(uint8_t *)local_4c = shadow_1;
    v45 = (void *)v41->f0x40_64;
    VCALL(v45, 35)(v45, &local_60) /* likely */;
    v46 = (struct s_1406dd2c0_0 *)v2->f0x68_64;
    if (v46 != NULL) {
        if ((uint32_t)sub_1406dd2c0(v46, (uint32_t)a4) != 0) {
            return 1;
        }
    }
    v21 = shadow_0;
    return v21;
}
