/* sub_14165ff70 @ 0x14165ff70
 * 1104 bytes, 52 blocks, 257 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165ffba sub_141614700
 *   0x14166003a sub_141613380
 *   0x14166004c sub_14165ad40
 *   0x14166005c sub_1413c5580
 *   0x1416600b6 sub_141640f40
 *   0x1416600d8 sub_141613380
 *   0x1416600ea sub_14165ad40
 *   0x1416600fe sub_1413c5580
 *   0x141660208 sub_1416518a0
 *   0x141660214 sub_141651790
 *   0x141660238 sub_14157ac90
 *   0x14166026c sub_141543270
 *   0x1416602ad sub_141657ce0
 *   0x1416602dd sub_14157e3b0
 *   0x1416602fe sub_141613160
 *   0x14166030c sub_141618590
 *   0x14166036e (indirect)
 *   0x14166039a sub_141650390
 *   0x1416603a3 sub_141618f80
 *   0x1416603b2 __security_check_cookie
 * structure: 24 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142025520 g_142025520 arg
 *   0x142025580 g_142025580 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14165ff70(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14165ff70_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[176];
            uint8_t f0xb0_8;
            uint8_t _pad_0xb1[71];
            uint32_t f0xf8_32;
            uint8_t _pad_0xfc[4];
            uint64_t f0x100_64;
            uint8_t _pad_0x108[8];
            uint64_t f0x110_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[248];
            uint64_t f0xf8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ff70_0) == 280, "");

struct s_14165ff70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14165ff70_39 * */
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64; /* struct s_14165ff70_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ff70_1) == 152, "");

struct s_14165ff70_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ff70_32) == 16, "");

struct s_14165ff70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ff70_33) == 48, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14165ff70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ff70_34) == 28, "");

struct s_14165ff70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[112];
    uint64_t f0x158_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ff70_35) == 352, "");

struct s_14165ff70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ff70_36) == 12, "");

struct s_14165ff70_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_14165ff70_40 * */
    uint64_t f0x18_64; /* struct s_14165ff70_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ff70_37) == 32, "");

struct s_14165ff70_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ff70_38) == 28, "");

struct s_14165ff70_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[64];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[488];
    uint64_t f0x288_64; /* struct s_14165ff70_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ff70_39) == 656, "");

struct s_14165ff70_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ff70_40) == 36, "");

struct s_14165ff70_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[2];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ff70_41) == 34, "");

struct s_14165ff70_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ff70_42) == 36, "");

struct s_14165ff70_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ff70_43) == 28, "");

struct s_141657ce0_1; /* likely: accessed elsewhere (types.h) */

// 0x14165ff70 sub_14165ff70 (1104 bytes)
// likely: that there is no result (heuristic)
void sub_14165ff70(struct s_14165ff70_0 *a1, struct s_14165ff70_1 *a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v15, *v16, *v30, *v34, *v36;
    struct s_14165ff70_33 *v2;
    uint32_t v3, v4, v8, v17, v18, v27, v32, v33, v35;
    uint8_t v5;
    struct s_141613380_2 *v6;
    struct s_14165ff70_34 *v7;
    uint64_t v9, v10, v19, v22, v24, v29;
    int32_t v11;
    struct s_14165ff70_37 *v12;
    struct s_14165ff70_39 *v13, *v21;
    uint128_t v14;
    struct s_14165ff70_40 *v20;
    struct s_14165ff70_41 *v23;
    struct s_14165ff70_42 *v25, *v26;
    struct s_14165ff70_35 *v28;
    struct s_14165ff70_38 *v31;
    uint8_t local_258[8];
    uint64_t local_250;
    uint8_t local_248[2];
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint32_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint64_t local_1d8;
    uint128_t local_1d0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint32_t local_1a8;
    uint8_t local_1a0[256];
    uint64_t local_a0;
    uint32_t local_80;
    uint8_t local_78[24];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    sub_141614700(&local_1b8, a1, a4);
    v1 = (void *)local_1b0;
    local_80 = *(uint32_u *)*(uint64_u *)v1;
    *(uint64_u *)local_78 = *(uint64_u *)(*(uint64_u *)v1 + 8);
    *(uint128_u *)&local_78[8] = *(uint128_u *)(*(uint64_u *)v1 + 16);
    *(uint64_u *)v1 = *(uint64_u *)v1 - 32;
    v2 = *(ptr_u *)&local_78[8];
    v3 = local_80 & 0x1f;
    if (v3 == 0 || (v3 - 12 <= 3 && v2 == NULL)) {
        v4 = v3 - 12;
        if (v4 > 3) {
            v5 = 0;
        } else {
            v5 = v2 == NULL;
        }
        v6 = (struct s_141613380_2 *)local_1b8;
        sub_14165ad40(v6, sub_141613380(local_258, (uint32_t)((int32_t)-(int32_t)(v5 != 0) + 1010), v6), &g_142025580);
        v7 = (struct s_14165ff70_34 *)local_250;
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v7);
        }
        v2 = *(ptr_u *)&local_78[8];
    }
    if (a1->f0xb0_8 == 0) {
        v9 = v2->f0x28_64;
        v10 = local_1a8 > 8 ? local_a0 : (uint64_t)local_1a0;
        v11 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x90_64 + 224) + ((int64_t)(int32_t)shadow_2 << 3)) + 8);
        v12 = (struct s_14165ff70_37 *)sub_141640f40();
        if (a1->f0xf8_64 != 128) {
            v13 = (struct s_14165ff70_39 *)a2->f0x28_64;
            v14 = *(uint128_u *)&v12->f0x10_64;
            v15 = (void *)v12->f0x8_64;
            v16 = (void *)v13 + 104;
            local_240 = v13->f0x98_64;
            local_228 = v13->f0x38_64;
            local_210 = v9 + 168;
            v17 = v12->f0x0_32;
            local_200 = (uint64_t)v13 + 144;
            v18 = v17 & 0x1f;
            *(uint16_u *)local_248 = 0;
            local_238 = 0;
            local_230 = (uint64_t)v16;
            local_220 = (uint64_t)a2;
            local_218 = v11;
            local_208 = v9;
            local_1f0 = 0;
            local_1e0 = v17;
            local_1d8 = (uint64_t)v15;
            local_1d0 = v14;
            if (v18 >= 10) {
                if (((uint8_t)(v17 >> 9) & 1) == 0) {
                    if (v18 == 10) {
                        v19 = v12->f0x10_64 + 24;
                        *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
                    } else if (v18 >= 11) {
                        if (v18 < 16) {
                            v20 = (struct s_14165ff70_40 *)v12->f0x10_64;
                        } else {
                            if (v18 > 17) goto L_1416601d0;
                            v20 = (struct s_14165ff70_40 *)v12->f0x18_64;
                        }
                        if (v20 != NULL) {
                            v20->f0x20_32 = (v20->f0x20_32 + 1) & 0x8fbfffff;
                        }
                    }
                } else {
                    *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
                }
            }
        L_1416601d0:
            v21 = (struct s_14165ff70_39 *)a2->f0x28_64;
            v22 = (int64_t)v11 << 3;
            local_1f8 = v21->f0x48_64;
            local_1e8 = v21->f0x50_64;
            v23 = *(ptr_u *)(v22 + *(uint64_u *)(a2->f0x90_64 + 344));
            sub_1416518a0((void *)v21 + 72, (uint16_t)(v23->f0x1c_16 + 1));
            sub_141651790(v16, v23->f0x20_16);
            v24 = a2->f0x28_64 + 648;
            v25 = *(ptr_u *)v24;
            if (v25 != NULL) {
                sub_14157ac90(&local_1f0, v25);
                if ((uint64_t)local_258 != v24) {
                    v26 = *(ptr_u *)v24;
                    if (v26 != NULL) {
                        if (((uint8_t)(uint64_t)v26 & 1) == 0) {
                            v27 = v26->f0x20_32;
                            if ((v27 & 0x3fffff) != 0) {
                                v26->f0x20_32 = v27 - 1;
                                sub_141543270(v26);
                            }
                        } else {
                            *(ptr_u *)v24 = (void *)v26 - 1;
                        }
                    }
                    *(uint64_u *)v24 = 0;
                }
            }
            v28 = (struct s_14165ff70_35 *)a2->f0x90_64;
            sub_141657ce0(local_248, *(uint64_u *)(v28->f0xe0_64 + ((int64_t)*(int32_u *)(*(uint64_u *)(v28->f0x158_64 + v22) + 24) << 3)), &local_80, a4, v10);
            if (a1->f0xb0_8 == 0) {
                v29 = a1->f0xf8_64 >> 6;
                if (v29 >= a1->f0x100_64) {
                    sub_14157e3b0((void *)a1 + 240, v29);
                }
                v30 = (void *)((uint64_t)(a1->f0xf8_32 & 0x3f) * 136 + *(uint64_u *)(a1->f0x110_64 + (v29 << 3)));
                if (v30 != NULL) {
                    sub_141613160(v30, local_248);
                }
                a1->f0xf8_64 = a1->f0xf8_64 + 1;
            } else {
                *(uint8_t *)&local_248[1] = 1;
            }
            sub_141618590(local_248);
        } else {
            sub_14165ad40(a1, sub_141613380(local_258, 1023, a1), &g_142025520);
            v31 = (struct s_14165ff70_38 *)local_250;
            v32 = v31->f0x18_32;
            v31->f0x18_32 = v32 - 1;
            if (v32 == 1) {
                sub_1413c5580(v31);
            }
        }
    }
    v33 = local_80;
    if ((uint8_t)(v33 & 0x1f) < 10) {
        sub_141618f80(&local_1b8);
        return;
    }
    if (((uint8_t)(v33 >> 9) & 1) == 0) {
        sub_141650390(&local_80);
    } else {
        v34 = *(ptr_u *)local_78;
        v35 = *(uint32_u *)v34;
        *(uint32_u *)v34 = v35 - 1;
        if (v35 == 1) {
            v36 = *(ptr_u *)&g_14251f348;
            VCALL(v36, 12)(v36, v34) /* likely */;
        }
        local_80 = local_80 & 0xfffffde0;
        *(uint128_u *)local_78 = 0;
        *(uint64_u *)&local_78[16] = 0;
    }
    sub_141618f80(&local_1b8);
    return;
}
