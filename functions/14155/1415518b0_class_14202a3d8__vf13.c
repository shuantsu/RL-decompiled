/* class_14202a3d8::vf13 @ 0x1415518b0
 * name: class_14202a3d8::vf13 (vtable); C name class_14202a3d8__vf13
 * 787 bytes, 30 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415518fe (indirect)
 *   0x14155191d sub_14162f430
 *   0x14155195d (indirect)
 *   0x14155197c sub_14162f430
 *   0x14155199a sub_141640f40
 *   0x1415519bb sub_141613380
 *   0x1415519c6 sub_14165ad30
 *   0x1415519d9 sub_1413c5580
 *   0x141551a5d sub_1416202b0
 *   0x141551a64 sub_141620270
 *   0x141551aa1 sub_1416518a0
 *   0x141551aae sub_141651790
 *   0x141551ace sub_14157ac90
 *   0x141551b01 sub_141543270
 *   0x141551b41 sub_141657ce0
 *   0x141551b70 sub_14157e3b0
 *   0x141551b90 sub_141613160
 *   0x141551b9d sub_141618590
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14202a3d8 (slot 13, overrides class_142051d18::vf13) [likely]
 * vtable slots:
 *   slot 13 of 0x14202a3d8 vtable_14202a3d8 [code]
 * interface:
 *   signature: void class_14202a3d8__vf13(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14202a3d8; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0xd8_64, f0xe0_64 */

struct s_141657ce0_2; /* likely: accessed elsewhere (types.h) */

struct s_1415518b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415518b0_1) == 152, "");

struct s_1415518b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_1415518b0_34 * */
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415518b0_32) == 65, "");

struct s_1415518b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415518b0_33) == 28, "");

struct s_1415518b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415518b0_35 * */
    uint8_t _pad_0x88[104];
    uint64_t f0xf0_64; /* struct s_1415518b0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415518b0_34) == 248, "");

struct s_1415518b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415518b0_35) == 177, "");

struct s_1415518b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415518b0_42 * */
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64; /* struct s_1415518b0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415518b0_36) == 152, "");

struct s_1415518b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[112];
    uint64_t f0x158_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415518b0_37) == 352, "");

struct s_1415518b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415518b0_38) == 12, "");

struct s_1415518b0_39 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1415518b0_39) == 280, "");

struct s_1415518b0_40 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415518b0_40) == 16, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415518b0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415518b0_41) == 28, "");

struct s_1415518b0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[64];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415518b0_42) == 160, "");

struct s_1415518b0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1415518b0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415518b0_43) == 152, "");

struct s_1415518b0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415518b0_44) == 352, "");

struct s_1415518b0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[2];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415518b0_45) == 34, "");

struct s_141651790_0; /* likely: accessed elsewhere (types.h) */

struct s_1415518b0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415518b0_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415518b0_46) == 48, "");

struct s_1415518b0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_1415518b0_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415518b0_47) == 656, "");

struct s_1415518b0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415518b0_48) == 36, "");

struct s_1415518b0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415518b0_49) == 28, "");

struct s_141657ce0_1; /* likely: accessed elsewhere (types.h) */

// 0x1415518b0 class_14202a3d8__vf13 (787 bytes)
// likely: that there is no result (heuristic)
void class_14202a3d8__vf13(struct class_14202a3d8 *this, struct s_1415518b0_1 *a2, struct s_141657ce0_2 *a3, uint32_t a4, uint64_t a5)
{
    struct s_1415518b0_32 *v1, *v4;
    uint64_t v2, v5, v15, v17, v22;
    struct s_1415518b0_35 *v3, *v7;
    int32_t v6;
    struct s_1415518b0_39 *v8;
    struct s_1415518b0_36 *v9;
    struct s_1415518b0_40 *v10;
    struct s_1415518b0_42 *v11, *v14;
    uint128_t v12;
    uint32_t v13, v20, v25;
    struct s_1415518b0_45 *v16;
    struct s_1415518b0_48 *v18, *v19;
    struct s_1415518b0_37 *v21;
    void *v23;
    struct s_1415518b0_41 *v24;
    uint8_t local_c8[2];
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint128_t local_50;
    uint8_t local_38[8];
    uint64_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_1415518b0_32 *)this->f0xd8_64;
    v2 = *(int32_u *)(this->f0xe0_64 + 24);
    if (v1->f0x40_8 == 0) {
        VCALL(v1, 20)(v1) /* likely */;
        v3 = *(ptr_u *)(v1->f0x28_64 + 128);
        if (v3->f0xb0_8 == 0) {
            sub_14162f430(v3, 1);
        }
    }
    v4 = (struct s_1415518b0_32 *)this->f0xd8_64;
    v5 = a2->f0x90_64;
    v6 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v4->f0x28_64 + 240) + 144) + 224) + (v2 << 3)) + 8);
    if (v4->f0x40_8 == 0) {
        VCALL(v4, 20)(v4) /* likely */;
        v7 = *(ptr_u *)(v4->f0x28_64 + 128);
        if (v7->f0xb0_8 == 0) {
            sub_14162f430(v7, 1);
        }
    }
    v8 = (struct s_1415518b0_39 *)this->f0x80_64;
    v9 = *(ptr_u *)(*(uint64_u *)(this->f0xd8_64 + 40) + 240);
    v10 = (struct s_1415518b0_40 *)sub_141640f40();
    if (v8->f0xf8_64 != 128) {
        v11 = (struct s_1415518b0_42 *)v9->f0x28_64;
        v12 = *(uint128_u *)((void *)v10 + 16);
        *(uint16_u *)local_c8 = 1;
        local_c0 = v11->f0x98_64;
        local_b0 = (uint64_t)v11 + 104;
        local_b8 = 0;
        local_a8 = v11->f0x38_64;
        local_90 = v5 + 168;
        v13 = v10->f0x0_32;
        local_80 = (uint64_t)v11 + 144;
        local_58 = v10->f0x8_64;
        local_a0 = (uint64_t)v9;
        local_98 = v6;
        local_88 = v5;
        local_70 = 0;
        local_60 = v13;
        local_50 = v12;
        if ((uint8_t)(v13 & 0x1f) >= 10) {
            if (((uint8_t)(v13 >> 9) & 1) == 0) {
                sub_141620270(v10);
            } else {
                sub_1416202b0(v10);
            }
        }
        v14 = (struct s_1415518b0_42 *)v9->f0x28_64;
        v15 = (int32_t)local_98;
        local_78 = v14->f0x48_64;
        local_68 = v14->f0x50_64;
        v16 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(local_a0 + 144) + 344) + (v15 << 3));
        sub_1416518a0((void *)v14 + 72, (uint16_t)(v16->f0x1c_16 + 1));
        sub_141651790(local_b0, v16->f0x20_16);
        v17 = *(uint64_u *)(local_a0 + 40) + 648;
        v18 = *(ptr_u *)v17;
        if (v18 != NULL) {
            sub_14157ac90(&local_70, v18);
            if ((uint64_t)shadow_0 != v17) {
                v19 = *(ptr_u *)v17;
                if (v19 != NULL) {
                    if (((uint8_t)(uint64_t)v19 & 1) == 0) {
                        v20 = v19->f0x20_32;
                        if ((v20 & 0x3fffff) != 0) {
                            v19->f0x20_32 = v20 - 1;
                            sub_141543270(v19);
                        }
                    } else {
                        *(ptr_u *)v17 = (void *)v19 - 1;
                    }
                }
                *(uint64_u *)v17 = 0;
            }
        }
        v21 = (struct s_1415518b0_37 *)v9->f0x90_64;
        sub_141657ce0(local_c8, *(uint64_u *)(v21->f0xe0_64 + ((int64_t)*(int32_u *)(*(uint64_u *)(v21->f0x158_64 + ((int64_t)v6 << 3)) + 24) << 3)), a3, a4, a5);
        if (v8->f0xb0_8 == 0) {
            v22 = v8->f0xf8_64 >> 6;
            if (v22 >= v8->f0x100_64) {
                sub_14157e3b0((void *)v8 + 240, v22);
            }
            v23 = (void *)((uint64_t)(v8->f0xf8_32 & 0x3f) * 136 + *(uint64_u *)(v8->f0x110_64 + (v22 << 3)));
            if (v23 != NULL) {
                sub_141613160(v23, local_c8);
            }
            v8->f0xf8_64 = v8->f0xf8_64 + 1;
        } else {
            *(uint8_t *)&local_c8[1] = 1;
        }
        sub_141618590(local_c8);
    } else {
        sub_14165ad30(v8, sub_141613380(local_38, 1023, v8));
        v24 = (struct s_1415518b0_41 *)local_30;
        v25 = v24->f0x18_32;
        v24->f0x18_32 = v25 - 1;
        if (v25 == 1) {
            sub_1413c5580(v24);
        }
    }
    return;
}
