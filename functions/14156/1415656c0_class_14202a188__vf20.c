/* class_14202a188::vf20 @ 0x1415656c0
 * name: class_14202a188::vf20 (vtable); C name class_14202a188__vf20
 * 875 bytes, 37 blocks, 203 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415656f7 sub_141658680
 *   0x141565767 sub_141617000
 *   0x141565776 sub_141617000
 *   0x141565797 sub_141613380
 *   0x1415657a2 sub_14165ad30
 *   0x1415657b5 sub_1413c5580
 *   0x14156584b sub_1416202b0
 *   0x141565852 sub_141620270
 *   0x141565891 sub_1416518a0
 *   0x14156589f sub_141651790
 *   0x1415658c0 sub_14157ac90
 *   0x1415658f3 sub_141543270
 *   0x14156592c sub_141657ce0
 *   0x141565965 sub_14157e3b0
 *   0x141565986 sub_141613160
 *   0x141565994 sub_141618590
 *   0x1415659d9 sub_141650600
 *   0x1415659e0 sub_141650390
 *   0x1415659fd sub_141650600
 *   0x141565a04 sub_141650390
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14202a188 (slot 20, introduced)
 * vtable slots:
 *   slot 20 of 0x14202a188 vtable_14202a188 [code]
 * interface:
 *   signature: void class_14202a188__vf20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14202a188::vf19 at 0x1415732ce, through class_14202a188::vf20
 */
struct class_14202a188; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x40_8 */

struct s_1415656c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415656c0_35 * */
    uint8_t _pad_0x88[104];
    uint64_t f0xf0_64; /* struct s_1415656c0_34 * */
    uint64_t f0xf8_64; /* struct s_1415656c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415656c0_32) == 256, "");

struct s_1415656c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415656c0_33) == 28, "");

struct s_1415656c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415656c0_40 * */
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64; /* struct s_1415656c0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415656c0_34) == 152, "");

struct s_1415656c0_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1415656c0_35) == 280, "");

struct s_1415656c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[112];
    uint64_t f0x158_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415656c0_36) == 352, "");

struct s_1415656c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415656c0_37) == 12, "");

struct s_141617000_0; /* likely: accessed elsewhere (types.h) */

struct s_1415656c0_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415656c0_38) == 16, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415656c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415656c0_39) == 28, "");

struct s_1415656c0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[64];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415656c0_40) == 160, "");

struct s_1415656c0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1415656c0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415656c0_41) == 152, "");

struct s_1415656c0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415656c0_42) == 352, "");

struct s_1415656c0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[2];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415656c0_43) == 34, "");

struct s_141651790_0; /* likely: accessed elsewhere (types.h) */

struct s_1415656c0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415656c0_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415656c0_44) == 48, "");

struct s_1415656c0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_1415656c0_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415656c0_45) == 656, "");

struct s_1415656c0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415656c0_46) == 36, "");

struct s_1415656c0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415656c0_47) == 28, "");

struct s_141657ce0_1; /* likely: accessed elsewhere (types.h) */

// 0x1415656c0 class_14202a188__vf20 (875 bytes)
// likely: that there is no result (heuristic)
void class_14202a188__vf20(struct class_14202a188 *this)
{
    struct s_1415656c0_32 *v1, *v2;
    struct s_1415656c0_34 *v3;
    struct s_1415656c0_35 *v4;
    int32_t v5;
    struct s_141617000_0 *v6;
    struct s_1415656c0_38 *v7;
    struct s_1415656c0_40 *v8, *v11;
    uint128_t v9;
    uint32_t v10, v17, v22, v23, v24;
    uint64_t v12, v14, v19;
    struct s_1415656c0_43 *v13;
    struct s_1415656c0_46 *v15, *v16;
    struct s_1415656c0_36 *v18;
    void *v20;
    struct s_1415656c0_39 *v21;
    uint8_t local_108[2];
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint128_t local_90;
    uint8_t local_78[8];
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_48;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (this->f0x40_8 != 0) {
        return;
    }
    v1 = (struct s_1415656c0_32 *)this->f0x28_64;
    if (*(uint8_t *)sub_141658680(v1, shadow_0, v1->f0xf0_64, v1->f0xf8_64, this) == 0) {
        return;
    }
    v2 = (struct s_1415656c0_32 *)this->f0x28_64;
    v3 = (struct s_1415656c0_34 *)v2->f0xf0_64;
    v4 = (struct s_1415656c0_35 *)v2->f0x80_64;
    v5 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v3->f0x90_64 + 224) + ((int64_t)*(int32_u *)(v2->f0xf8_64 + 24) << 3)) + 8);
    v6 = (struct s_141617000_0 *)sub_141617000(&local_48, this);
    v7 = (struct s_1415656c0_38 *)sub_141617000(&local_68, this);
    if (v4->f0xf8_64 != 128) {
        v8 = (struct s_1415656c0_40 *)v3->f0x28_64;
        v9 = *(uint128_u *)((void *)v7 + 16);
        *(uint16_u *)local_108 = 1;
        local_100 = v8->f0x98_64;
        local_f0 = (uint64_t)v8 + 104;
        local_f8 = 0;
        local_e8 = v8->f0x38_64;
        local_d0 = (uint64_t)v2 + 168;
        v10 = v7->f0x0_32;
        local_c0 = (uint64_t)v8 + 144;
        local_98 = v7->f0x8_64;
        local_e0 = (uint64_t)v3;
        local_d8 = v5;
        local_c8 = (uint64_t)v2;
        local_b0 = 0;
        local_a0 = v10;
        local_90 = v9;
        if ((uint8_t)(v10 & 0x1f) >= 10) {
            if (((uint8_t)(v10 >> 9) & 1) == 0) {
                sub_141620270(v7);
            } else {
                sub_1416202b0(v7);
            }
        }
        v11 = (struct s_1415656c0_40 *)v3->f0x28_64;
        v12 = (int32_t)local_d8;
        local_b8 = v11->f0x48_64;
        local_a8 = v11->f0x50_64;
        v13 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(local_e0 + 144) + 344) + (v12 << 3));
        sub_1416518a0((void *)v11 + 72, (uint16_t)(v13->f0x1c_16 + 1));
        sub_141651790(local_f0, v13->f0x20_16);
        v14 = *(uint64_u *)(local_e0 + 40) + 648;
        v15 = *(ptr_u *)v14;
        if (v15 != NULL) {
            sub_14157ac90(&local_b0, v15);
            if ((uint64_t)shadow_0 != v14) {
                v16 = *(ptr_u *)v14;
                if (v16 != NULL) {
                    if (((uint8_t)(uint64_t)v16 & 1) == 0) {
                        v17 = v16->f0x20_32;
                        if ((v17 & 0x3fffff) != 0) {
                            v16->f0x20_32 = v17 - 1;
                            sub_141543270(v16);
                        }
                    } else {
                        *(ptr_u *)v14 = (void *)v16 - 1;
                    }
                }
                *(uint64_u *)v14 = 0;
            }
        }
        v18 = (struct s_1415656c0_36 *)v3->f0x90_64;
        sub_141657ce0(local_108, *(uint64_u *)(v18->f0xe0_64 + ((int64_t)*(int32_u *)(*(uint64_u *)(v18->f0x158_64 + ((int64_t)v5 << 3)) + 24) << 3)), v6, 0, 0);
        if (v4->f0xb0_8 == 0) {
            v19 = v4->f0xf8_64 >> 6;
            if (v19 >= v4->f0x100_64) {
                sub_14157e3b0((void *)v4 + 240, v19);
            }
            v20 = (void *)((uint64_t)(v4->f0xf8_32 & 0x3f) * 136 + *(uint64_u *)(v4->f0x110_64 + (v19 << 3)));
            if (v20 != NULL) {
                sub_141613160(v20, local_108);
            }
            v4->f0xf8_64 = v4->f0xf8_64 + 1;
        } else {
            *(uint8_t *)&local_108[1] = 1;
        }
        sub_141618590(local_108);
    } else {
        sub_14165ad30(v4, sub_141613380(local_78, 1023, v4));
        v21 = (struct s_1415656c0_39 *)local_70;
        v22 = v21->f0x18_32;
        v21->f0x18_32 = v22 - 1;
        if (v22 == 1) {
            sub_1413c5580(v21);
        }
    }
    v23 = local_68;
    if ((uint8_t)(v23 & 0x1f) >= 10) {
        if (((uint8_t)(v23 >> 9) & 1) == 0) {
            sub_141650390(&local_68);
        } else {
            sub_141650600(&local_68);
        }
    }
    v24 = local_48;
    if ((uint8_t)(v24 & 0x1f) >= 10) {
        if (((uint8_t)(v24 >> 9) & 1) == 0) {
            sub_141650390(&local_48);
        } else {
            sub_141650600(&local_48);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(this->f0x28_64 + 128) + 176) == 0) {
        this->f0x40_8 = 1;
    }
    return;
}
