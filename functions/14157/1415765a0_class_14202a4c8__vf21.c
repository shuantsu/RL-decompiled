/* class_14202a4c8::vf21 @ 0x1415765a0
 * name: class_14202a4c8::vf21 (vtable); C name class_14202a4c8__vf21
 * 653 bytes, 25 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157661b sub_141613380
 *   0x141576626 sub_14165ad30
 *   0x141576639 sub_1413c5580
 *   0x1415766c7 sub_1416202b0
 *   0x1415766ce sub_141620270
 *   0x14157670b sub_1416518a0
 *   0x141576718 sub_141651790
 *   0x141576738 sub_14157ac90
 *   0x14157676b sub_141543270
 *   0x1415767a7 sub_141657ce0
 *   0x1415767d6 sub_14157e3b0
 *   0x1415767f6 sub_141613160
 *   0x141576803 sub_141618590
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14202a4c8 (slot 21, overrides class_1420251b0::vf21) [likely]
 * vtable slots:
 *   slot 21 of 0x14202a4c8 vtable_14202a4c8 [code]
 * interface:
 *   signature: void class_14202a4c8__vf21(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420251b0::vf12 at 0x14162508d, through class_1420251b0::vf21
 */
struct class_14202a4c8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_1415765a0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415765a0_1) == 16, "");

struct s_1415765a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415765a0_33 * */
    uint8_t _pad_0x88[64];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64; /* struct s_1415765a0_34 * */
    uint64_t f0xd8_64; /* struct s_1415765a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415765a0_32) == 224, "");

struct s_1415765a0_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1415765a0_33) == 280, "");

struct s_1415765a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415765a0_39 * */
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64; /* struct s_1415765a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415765a0_34) == 152, "");

struct s_1415765a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415765a0_35) == 28, "");

struct s_1415765a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[112];
    uint64_t f0x158_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415765a0_36) == 352, "");

struct s_1415765a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415765a0_37) == 12, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415765a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415765a0_38) == 28, "");

struct s_1415765a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[64];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415765a0_39) == 160, "");

struct s_1415765a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1415765a0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415765a0_40) == 152, "");

struct s_1415765a0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415765a0_41) == 352, "");

struct s_1415765a0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[2];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415765a0_42) == 34, "");

struct s_141651790_0; /* likely: accessed elsewhere (types.h) */

struct s_1415765a0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415765a0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415765a0_43) == 48, "");

struct s_1415765a0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_1415765a0_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415765a0_44) == 656, "");

struct s_1415765a0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415765a0_45) == 36, "");

struct s_1415765a0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415765a0_46) == 28, "");

struct s_141657ce0_1; /* likely: accessed elsewhere (types.h) */

// 0x1415765a0 class_14202a4c8__vf21 (653 bytes)
// likely: that there is no result (heuristic)
void class_14202a4c8__vf21(struct class_14202a4c8 *this, struct s_1415765a0_1 *a2, uint32_t a3, uint64_t a4)
{
    struct s_1415765a0_32 *v1;
    struct s_1415765a0_33 *v2;
    uint64_t v3, v10, v12, v17;
    struct s_1415765a0_34 *v4;
    int32_t v5;
    struct s_1415765a0_39 *v6, *v9;
    uint128_t v7;
    uint32_t v8, v15, v20;
    struct s_1415765a0_42 *v11;
    struct s_1415765a0_45 *v13, *v14;
    struct s_1415765a0_36 *v16;
    void *v18;
    struct s_1415765a0_38 *v19;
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

    v1 = (struct s_1415765a0_32 *)this->f0x28_64;
    v2 = (struct s_1415765a0_33 *)v1->f0x80_64;
    v3 = v1->f0xc8_64;
    v4 = (struct s_1415765a0_34 *)v1->f0xd0_64;
    v5 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v4->f0x90_64 + 224) + ((int64_t)*(int32_u *)(v1->f0xd8_64 + 24) << 3)) + 8);
    if (v2->f0xf8_64 != 128) {
        v6 = (struct s_1415765a0_39 *)v4->f0x28_64;
        v7 = *(uint128_u *)((void *)a2 + 16);
        *(uint16_u *)local_c8 = 1;
        local_c0 = v6->f0x98_64;
        local_b0 = (uint64_t)v6 + 104;
        local_b8 = 0;
        local_a8 = v6->f0x38_64;
        local_90 = v3 + 168;
        v8 = a2->f0x0_32;
        local_80 = (uint64_t)v6 + 144;
        local_58 = a2->f0x8_64;
        local_a0 = (uint64_t)v4;
        local_98 = v5;
        local_88 = v3;
        local_70 = 0;
        local_60 = v8;
        local_50 = v7;
        if ((uint8_t)(v8 & 0x1f) >= 10) {
            if (((uint8_t)(v8 >> 9) & 1) == 0) {
                sub_141620270(a2);
            } else {
                sub_1416202b0(a2);
            }
        }
        v9 = (struct s_1415765a0_39 *)v4->f0x28_64;
        v10 = (int32_t)local_98;
        local_78 = v9->f0x48_64;
        local_68 = v9->f0x50_64;
        v11 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(local_a0 + 144) + 344) + (v10 << 3));
        sub_1416518a0((void *)v9 + 72, (uint16_t)(v11->f0x1c_16 + 1));
        sub_141651790(local_b0, v11->f0x20_16);
        v12 = *(uint64_u *)(local_a0 + 40) + 648;
        v13 = *(ptr_u *)v12;
        if (v13 != NULL) {
            sub_14157ac90(&local_70, v13);
            if ((uint64_t)shadow_0 != v12) {
                v14 = *(ptr_u *)v12;
                if (v14 != NULL) {
                    if (((uint8_t)(uint64_t)v14 & 1) == 0) {
                        v15 = v14->f0x20_32;
                        if ((v15 & 0x3fffff) != 0) {
                            v14->f0x20_32 = v15 - 1;
                            sub_141543270(v14);
                        }
                    } else {
                        *(ptr_u *)v12 = (void *)v14 - 1;
                    }
                }
                *(uint64_u *)v12 = 0;
            }
        }
        v16 = (struct s_1415765a0_36 *)v4->f0x90_64;
        sub_141657ce0(local_c8, *(uint64_u *)(v16->f0xe0_64 + ((int64_t)*(int32_u *)(*(uint64_u *)(v16->f0x158_64 + ((int64_t)v5 << 3)) + 24) << 3)), a2, a3, a4);
        if (v2->f0xb0_8 == 0) {
            v17 = v2->f0xf8_64 >> 6;
            if (v17 >= v2->f0x100_64) {
                sub_14157e3b0((void *)v2 + 240, v17);
            }
            v18 = (void *)((uint64_t)(v2->f0xf8_32 & 0x3f) * 136 + *(uint64_u *)(v2->f0x110_64 + (v17 << 3)));
            if (v18 != NULL) {
                sub_141613160(v18, local_c8);
            }
            v2->f0xf8_64 = v2->f0xf8_64 + 1;
        } else {
            *(uint8_t *)&local_c8[1] = 1;
        }
        sub_141618590(local_c8);
    } else {
        sub_14165ad30(v2, sub_141613380(local_38, 1023, v2));
        v19 = (struct s_1415765a0_38 *)local_30;
        v20 = v19->f0x18_32;
        v19->f0x18_32 = v20 - 1;
        if (v20 == 1) {
            sub_1413c5580(v19);
        }
    }
    return;
}
