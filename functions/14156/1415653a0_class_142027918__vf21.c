/* class_142027918::vf21 @ 0x1415653a0
 * name: class_142027918::vf21 (vtable); C name class_142027918__vf21
 * 793 bytes, 30 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14156546a sub_141613380
 *   0x141565475 sub_14165ad30
 *   0x141565488 sub_1413c5580
 *   0x14156550a sub_141620270
 *   0x141565548 sub_1416518a0
 *   0x141565556 sub_141651790
 *   0x141565577 sub_14157ac90
 *   0x1415655aa sub_141543270
 *   0x1415655e7 sub_141657ce0
 *   0x141565617 sub_14157e3b0
 *   0x141565638 sub_141613160
 *   0x141565646 sub_141618590
 *   0x14156569d sub_141650600
 *   0x1415656ab sub_141650390
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142027918 (slot 21, introduced)
 * vtable slots:
 *   slot 21 of 0x142027918 vtable_142027918 [code]
 * interface:
 *   signature: void class_142027918__vf21(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142027918::vf20 at 0x141565c33, through class_142027918::vf21
 */
struct class_142027918; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x28_64, f0x68_32, f0x78_64 */

struct s_141657ce0_2; /* likely: accessed elsewhere (types.h) */

struct s_1415653a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415653a0_33 * */
    uint8_t _pad_0x88[104];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[4];
    uint64_t f0xf8_64; /* struct s_1415653a0_34 * */
    uint64_t f0x100_64; /* struct s_1415653a0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415653a0_32) == 264, "");

struct s_1415653a0_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1415653a0_33) == 280, "");

struct s_1415653a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415653a0_39 * */
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64; /* struct s_1415653a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415653a0_34) == 152, "");

struct s_1415653a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[112];
    uint64_t f0x158_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415653a0_35) == 352, "");

struct s_1415653a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415653a0_36) == 12, "");

struct s_1415653a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415653a0_37) == 48, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415653a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415653a0_38) == 28, "");

struct s_1415653a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[64];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415653a0_39) == 160, "");

struct s_1415653a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1415653a0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415653a0_40) == 152, "");

struct s_1415653a0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415653a0_41) == 352, "");

struct s_1415653a0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[2];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415653a0_42) == 34, "");

struct s_141651790_0; /* likely: accessed elsewhere (types.h) */

struct s_1415653a0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415653a0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415653a0_43) == 48, "");

struct s_1415653a0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_1415653a0_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415653a0_44) == 656, "");

struct s_1415653a0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415653a0_45) == 36, "");

struct s_1415653a0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415653a0_46) == 28, "");

struct s_141657ce0_1; /* likely: accessed elsewhere (types.h) */

// 0x1415653a0 class_142027918__vf21 (793 bytes)
// likely: that there is no result (heuristic)
void class_142027918__vf21(struct class_142027918 *this, struct s_141657ce0_2 *a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    struct s_1415653a0_32 *v1;
    struct s_1415653a0_33 *v2;
    uint32_t v3, v16, v21, v22;
    uint64_t v4, v7, v11, v13, v18;
    struct s_1415653a0_34 *v5;
    int32_t v6;
    struct s_1415653a0_39 *v8, *v10;
    uint128_t v9;
    struct s_1415653a0_42 *v12;
    struct s_1415653a0_45 *v14, *v15;
    struct s_1415653a0_35 *v17;
    void *v19;
    struct s_1415653a0_38 *v20;
    uint32_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[16];
    uint8_t local_c8;
    uint8_t local_c7;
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

    v1 = (struct s_1415653a0_32 *)this->f0x28_64;
    v2 = (struct s_1415653a0_33 *)v1->f0x80_64;
    v3 = this->f0x68_32 & 0x1f;
    if (v3 != 0 && (v3 - 12 > 3 || this->f0x78_64 != 0)) {
        a2 = (void *)this + 104;
    }
    v4 = (int32_t)v1->f0xf0_32;
    v5 = (struct s_1415653a0_34 *)v1->f0xf8_64;
    local_e8 = 14;
    local_e0 = 0;
    *(ptr_u *)local_d8 = this;
    v6 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v5->f0x90_64 + 224) + (v4 << 3)) + 8);
    v7 = *(uint64_u *)(v1->f0x100_64 + 40);
    this->f0x20_32 = (this->f0x20_32 + 1) & 0x8fbfffff;
    if (v2->f0xf8_64 != 128) {
        v8 = (struct s_1415653a0_39 *)v5->f0x28_64;
        v9 = *(uint128_u *)local_d8;
        local_c8 = a5;
        local_c7 = 0;
        local_c0 = v8->f0x98_64;
        local_b0 = (uint64_t)v8 + 104;
        local_b8 = 0;
        local_a8 = v8->f0x38_64;
        local_90 = (uint64_t)this + 72;
        local_80 = (uint64_t)v8 + 144;
        local_a0 = (uint64_t)v5;
        local_98 = v6;
        local_88 = v7;
        local_70 = 0;
        local_60 = 14;
        local_58 = 0;
        local_50 = v9;
        sub_141620270(&local_e8);
        v10 = (struct s_1415653a0_39 *)v5->f0x28_64;
        v11 = (int32_t)local_98;
        local_78 = v10->f0x48_64;
        local_68 = v10->f0x50_64;
        v12 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(local_a0 + 144) + 344) + (v11 << 3));
        sub_1416518a0((void *)v10 + 72, (uint16_t)(v12->f0x1c_16 + 1));
        sub_141651790(local_b0, v12->f0x20_16);
        v13 = *(uint64_u *)(local_a0 + 40) + 648;
        v14 = *(ptr_u *)v13;
        if (v14 != NULL) {
            sub_14157ac90(&local_70, v14);
            if ((uint64_t)shadow_0 != v13) {
                v15 = *(ptr_u *)v13;
                if (v15 != NULL) {
                    if (((uint8_t)(uint64_t)v15 & 1) == 0) {
                        v16 = v15->f0x20_32;
                        if ((v16 & 0x3fffff) != 0) {
                            v15->f0x20_32 = v16 - 1;
                            sub_141543270(v15);
                        }
                    } else {
                        *(ptr_u *)v13 = (void *)v15 - 1;
                    }
                }
                *(uint64_u *)v13 = 0;
            }
        }
        v17 = (struct s_1415653a0_35 *)v5->f0x90_64;
        sub_141657ce0(&local_c8, *(uint64_u *)(v17->f0xe0_64 + ((int64_t)*(int32_u *)(*(uint64_u *)(v17->f0x158_64 + ((int64_t)v6 << 3)) + 24) << 3)), a2, a3, a4);
        if (v2->f0xb0_8 == 0) {
            v18 = v2->f0xf8_64 >> 6;
            if (v18 >= v2->f0x100_64) {
                sub_14157e3b0((void *)v2 + 240, v18);
            }
            v19 = (void *)((uint64_t)(v2->f0xf8_32 & 0x3f) * 136 + *(uint64_u *)(v2->f0x110_64 + (v18 << 3)));
            if (v19 != NULL) {
                sub_141613160(v19, &local_c8);
            }
            v2->f0xf8_64 = v2->f0xf8_64 + 1;
        } else {
            local_c7 = 1;
        }
        sub_141618590(&local_c8);
    } else {
        sub_14165ad30(v2, sub_141613380(local_38, 1023, v2));
        v20 = (struct s_1415653a0_38 *)local_30;
        v21 = v20->f0x18_32;
        v20->f0x18_32 = v21 - 1;
        if (v21 == 1) {
            sub_1413c5580(v20);
        }
    }
    v22 = local_e8;
    if ((uint8_t)(v22 & 0x1f) >= 10) {
        if (((uint8_t)(v22 >> 9) & 1) != 0) {
            sub_141650600(&local_e8);
            return;
        }
        sub_141650390(&local_e8);
    }
    return;
}
