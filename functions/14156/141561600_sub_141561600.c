/* sub_141561600 @ 0x141561600
 * 797 bytes, 34 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141561664 sub_141616fd0
 *   0x141561673 sub_141616fd0
 *   0x141561694 sub_141613380
 *   0x14156169f sub_14165ad30
 *   0x1415616b2 sub_1413c5580
 *   0x141561748 sub_1416202b0
 *   0x14156174f sub_141620270
 *   0x14156178e sub_1416518a0
 *   0x14156179c sub_141651790
 *   0x1415617bd sub_14157ac90
 *   0x1415617f0 sub_141543270
 *   0x141561829 sub_141657ce0
 *   0x141561861 sub_14157e3b0
 *   0x141561882 sub_141613160
 *   0x141561890 sub_141618590
 *   0x1415618dd sub_141650600
 *   0x1415618e4 sub_141650390
 *   0x141561901 sub_141650600
 *   0x14156190f sub_141650390
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141561600(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14202a4c8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_141561600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141561600_35 * */
    uint8_t _pad_0x88[72];
    uint64_t f0xd0_64; /* struct s_141561600_34 * */
    uint64_t f0xd8_64; /* struct s_141561600_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561600_32) == 224, "");

struct s_141561600_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561600_33) == 100, "");

struct s_141561600_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141561600_40 * */
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64; /* struct s_141561600_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561600_34) == 152, "");

struct s_141561600_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141561600_35) == 280, "");

struct s_141561600_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[112];
    uint64_t f0x158_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561600_36) == 352, "");

struct s_141561600_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561600_37) == 12, "");

struct s_141616fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_141561600_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561600_38) == 16, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141561600_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561600_39) == 28, "");

struct s_141561600_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[64];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561600_40) == 160, "");

struct s_141561600_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_141561600_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561600_41) == 152, "");

struct s_141561600_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561600_42) == 352, "");

struct s_141561600_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[2];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561600_43) == 34, "");

struct s_141651790_0; /* likely: accessed elsewhere (types.h) */

struct s_141561600_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141561600_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561600_44) == 48, "");

struct s_141561600_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_141561600_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561600_45) == 656, "");

struct s_141561600_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561600_46) == 36, "");

struct s_141561600_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561600_47) == 28, "");

struct s_141657ce0_1; /* likely: accessed elsewhere (types.h) */

// 0x141561600 sub_141561600 (797 bytes)
// likely: that there is no result (heuristic)
void sub_141561600(struct class_14202a4c8 *a1)
{
    struct s_141561600_32 *v1;
    struct s_141561600_34 *v2;
    struct s_141561600_35 *v3;
    int32_t v4;
    struct s_141616fd0_0 *v5;
    struct s_141561600_38 *v6;
    struct s_141561600_40 *v7, *v10;
    uint128_t v8;
    uint32_t v9, v16, v21, v22, v23;
    uint64_t v11, v13, v18;
    struct s_141561600_43 *v12;
    struct s_141561600_46 *v14, *v15;
    struct s_141561600_36 *v17;
    void *v19;
    struct s_141561600_39 *v20;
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

    v1 = (struct s_141561600_32 *)a1->f0x28_64;
    v2 = (struct s_141561600_34 *)v1->f0xd0_64;
    v3 = (struct s_141561600_35 *)v1->f0x80_64;
    v4 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v2->f0x90_64 + 224) + ((int64_t)*(int32_u *)(v1->f0xd8_64 + 96) << 3)) + 8);
    v5 = (struct s_141616fd0_0 *)sub_141616fd0(&local_48, a1);
    v6 = (struct s_141561600_38 *)sub_141616fd0(&local_68, a1);
    if (v3->f0xf8_64 != 128) {
        v7 = (struct s_141561600_40 *)v2->f0x28_64;
        v8 = *(uint128_u *)((void *)v6 + 16);
        *(uint16_u *)local_108 = 1;
        local_100 = v7->f0x98_64;
        local_f0 = (uint64_t)v7 + 104;
        local_f8 = 0;
        local_e8 = v7->f0x38_64;
        local_d0 = (uint64_t)v1 + 168;
        v9 = v6->f0x0_32;
        local_c0 = (uint64_t)v7 + 144;
        local_98 = v6->f0x8_64;
        local_e0 = (uint64_t)v2;
        local_d8 = v4;
        local_c8 = (uint64_t)v1;
        local_b0 = 0;
        local_a0 = v9;
        local_90 = v8;
        if ((uint8_t)(v9 & 0x1f) >= 10) {
            if (((uint8_t)(v9 >> 9) & 1) == 0) {
                sub_141620270(v6);
            } else {
                sub_1416202b0(v6);
            }
        }
        v10 = (struct s_141561600_40 *)v2->f0x28_64;
        v11 = (int32_t)local_d8;
        local_b8 = v10->f0x48_64;
        local_a8 = v10->f0x50_64;
        v12 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(local_e0 + 144) + 344) + (v11 << 3));
        sub_1416518a0((void *)v10 + 72, (uint16_t)(v12->f0x1c_16 + 1));
        sub_141651790(local_f0, v12->f0x20_16);
        v13 = *(uint64_u *)(local_e0 + 40) + 648;
        v14 = *(ptr_u *)v13;
        if (v14 != NULL) {
            sub_14157ac90(&local_b0, v14);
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
        v17 = (struct s_141561600_36 *)v2->f0x90_64;
        sub_141657ce0(local_108, *(uint64_u *)(v17->f0xe0_64 + ((int64_t)*(int32_u *)(*(uint64_u *)(v17->f0x158_64 + ((int64_t)v4 << 3)) + 24) << 3)), v5, 0, 0);
        if (v3->f0xb0_8 == 0) {
            v18 = v3->f0xf8_64 >> 6;
            if (v18 >= v3->f0x100_64) {
                sub_14157e3b0((void *)v3 + 240, v18);
            }
            v19 = (void *)((uint64_t)(v3->f0xf8_32 & 0x3f) * 136 + *(uint64_u *)(v3->f0x110_64 + (v18 << 3)));
            if (v19 != NULL) {
                sub_141613160(v19, local_108);
            }
            v3->f0xf8_64 = v3->f0xf8_64 + 1;
        } else {
            *(uint8_t *)&local_108[1] = 1;
        }
        sub_141618590(local_108);
    } else {
        sub_14165ad30(v3, sub_141613380(local_78, 1023, v3));
        v20 = (struct s_141561600_39 *)local_70;
        v21 = v20->f0x18_32;
        v20->f0x18_32 = v21 - 1;
        if (v21 == 1) {
            sub_1413c5580(v20);
        }
    }
    v22 = local_68;
    if ((uint8_t)(v22 & 0x1f) >= 10) {
        if (((uint8_t)(v22 >> 9) & 1) == 0) {
            sub_141650390(&local_68);
        } else {
            sub_141650600(&local_68);
        }
    }
    v23 = local_48;
    if ((uint8_t)(v23 & 0x1f) >= 10) {
        if (((uint8_t)(v23 >> 9) & 1) != 0) {
            sub_141650600(&local_48);
            return;
        }
        sub_141650390(&local_48);
    }
    return;
}
