/* class_141f1a790::vf77 @ 0x140ff19c0
 * name: class_141f1a790::vf77 (vtable); C name class_141f1a790__vf77
 * 870 bytes, 36 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff1a09 sub_140ff0c60
 *   0x140ff1a47 sub_140ff18e0
 *   0x140ff1a64 (indirect)
 *   0x140ff1a85 sub_14102c020
 *   0x140ff1b60 sub_140fb96e0
 *   0x140ff1bbd sub_140ff0530
 *   0x140ff1c1d sub_14104e920
 *   0x140ff1c31 sub_14104e960
 *   0x140ff1c65 sub_140ff33e0
 *   0x140ff1c6c sub_140ff32f0
 *   0x140ff1c78 sub_14104dcc0
 *   0x140ff1c87 sub_14104e960
 *   0x140ff1c95 sub_140fb0d00
 *   0x140ff1ca7 sub_140f9a400
 *   0x140ff1cc3 sub_14104e920
 *   0x140ff1cd5 sub_14104e960
 *   0x140ff1d02 sub_140ff33e0
 *   0x140ff1d09 sub_140ff32f0
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a790 (slot 77, introduced)
 * vtable slots:
 *   slot 77 of 0x141f1a790 vtable_141f1a790 [code]
 * interface:
 *   signature: i32@rax class_141f1a790__vf77(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a790; /* likely: a class, its layout is in types.h; fields used here: f0x12c_8, f0x12d_8, f0x12e_8 */

struct s_140ff19c0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint64_t f0x10_64; /* struct s_140fef730_0 * */
            uint64_t f0x18_64;
            uint64_t f0x20_64; /* pointer */
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[60];
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint64_t f0x88_64; /* struct s_140ff19c0_33 * */
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint64_t f0x98_64;
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint64_t f0xa8_64;
            uint8_t _pad_0xb0[544];
            uint64_t f0x2d0_64;
            uint8_t _pad_0x2d8[16];
            uint64_t f0x2e8_64;
            uint8_t f0x2f0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[124];
            uint32_t f0x7c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff19c0_1) == 753, "");

struct s_140fef730_0; /* likely: accessed elsewhere (types.h) */

struct s_140ff19c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff19c0_32) == 40, "");

struct s_14104e920_16; /* likely: accessed elsewhere (types.h) */

struct s_14104e960_0; /* likely: accessed elsewhere (types.h) */

struct s_140f9a400_0; /* likely: accessed elsewhere (types.h) */

struct s_140ff19c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14104e920_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff19c0_33) == 32, "");

// 0x140ff19c0 class_141f1a790__vf77 (870 bytes)
// likely: the result (heuristic)
int32_t class_141f1a790__vf77(struct class_141f1a790 *this, struct s_140ff19c0_1 *a2)
{
    struct s_140ff19c0_33 *v1;
    struct s_14104e920_16 *v2, *v3;
    uint64_t v4, v11, v12, v14, v16, v21;
    void *v5;
    uint128_t v6, v7, v9, v13, v15;
    uint32_t v8, v10, v25, v27;
    uint8_t v17, v18;
    struct s_14104e920_16 *v19;
    struct s_14104e960_0 *v20;
    struct s_14104e960_0 *v22;
    struct s_140f9a400_0 *v23;
    struct s_140ff19c0_32 *v24;
    uint16_t v26;
    uint128_t local_358;
    uint8_t local_348[16];
    uint32_t local_338;
    uint64_t local_330;
    uint64_t local_328;
    uint32_t local_318;
    uint64_t local_310;
    uint64_t local_308;
    uint64_t local_300;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint32_t local_2e8;
    uint32_t local_2e4;
    uint128_t local_2e0;
    uint128_t local_2d0;
    uint128_t local_2c0;
    uint128_t local_2b0;
    uint64_t local_2a0;
    uint32_t local_298;
    uint32_t local_294;
    uint64_t local_290;
    uint32_t local_288;
    uint32_t local_284;
    uint64_t local_280;
    uint32_t local_278;
    uint64_t local_270;
    uint8_t local_268[168];
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint128_t local_40;
    uint64_t local_30;
    uint8_t local_28;
    uint16_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    this->f0x12e_8 = this->f0x12e_8 | 1;
    if ((this->f0x12d_8 & 0x40) != 0) {
        if (a2->f0x0_32 != 0) {
            v1 = (struct s_140ff19c0_33 *)a2->f0x88_64;
            if (v1 != NULL) {
                if (v1->f0x18_64 == 0) {
                    v2 = (struct s_14104e920_16 *)sub_14104e920();
                    v3 = (struct s_14104e920_16 *)v1->f0x18_64;
                    v1->f0x18_64 = (uint64_t)v2;
                    if (v3 != NULL) {
                        sub_14104e960(v3);
                    }
                    if (*(uint64_u *)(a2->f0x88_64 + 24) == 0) {
                        return 2;
                    }
                }
            }
            if ((this->f0x12c_8 & 0xf) != 5) {
                v4 = sub_140ff32f0(this, a2);
                return v4;
            }
            v4 = sub_140ff33e0(this, a2);
            return v4;
        }
        local_310 = a2->f0x8_64;
        local_308 = a2->f0x10_64;
        local_300 = a2->f0x18_64;
        local_2e4 = a2->f0x34_32;
        local_2f0 = a2->f0x28_64;
        local_2e8 = a2->f0x30_32;
        v5 = (void *)a2->f0x20_64;
        local_318 = 0;
        if (v5 != NULL) {
            *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
        }
        v6 = *(uint128_u *)&a2->f0x38_32;
        local_2f8 = (uint64_t)v5;
        v7 = *(uint128_u *)((void *)a2 + 72);
        local_298 = a2->f0x80_32;
        local_294 = a2->f0x84_32;
        local_290 = a2->f0x88_64;
        v8 = a2->f0x90_32;
        local_2e0 = v6;
        local_288 = v8;
        v9 = *(uint128_u *)((void *)a2 + 88);
        local_284 = a2->f0x94_32;
        v10 = a2->f0xa0_32;
        local_2c0 = v9;
        local_278 = v10;
        v11 = a2->f0x78_64;
        v12 = a2->f0xa8_64;
        local_2d0 = v7;
        local_270 = v12;
        v13 = *(uint128_u *)((void *)a2 + 104);
        local_2a0 = v11;
        v14 = a2->f0x98_64;
        local_2b0 = v13;
        local_280 = v14;
        sub_140fb96e0(local_268);
        v15 = *(uint128_u *)((void *)a2 + 728);
        v16 = a2->f0x2d0_64;
        local_1c0 = 0;
        local_40 = v15;
        local_1b8 = 0;
        local_1b0 = 0;
        local_1a8 = 0;
        local_1a0 = 0;
        local_58 = 0;
        local_50 = 0;
        local_48 = v16;
        sub_140ff0530(local_268, (void *)a2 + 176);
        v17 = a2->f0x2f0_8;
        local_30 = a2->f0x2e8_64;
        v18 = local_28 & 0xf0;
        local_338 = 0;
        local_330 = 0;
        local_28 = (v17 & 0xf) | v18;
        local_310 = (uint64_t)this + 16;
        local_358 = 0;
        local_328 = 0;
        *(uint128_u *)local_348 = 0;
        local_318 = 1;
        v19 = (struct s_14104e920_16 *)sub_14104e920();
        v20 = *(ptr_u *)&local_348[8];
        *(ptr_u *)&local_348[8] = v19;
        if (v20 != NULL) {
            sub_14104e960(v20);
            v19 = *(ptr_u *)&local_348[8];
        }
        if (v19 != NULL) {
            local_290 = (uint64_t)&local_358;
            if ((this->f0x12c_8 & 0xf) != 5) {
                v21 = sub_140ff32f0(this, &local_318);
            } else {
                v21 = sub_140ff33e0(this, &local_318);
            }
            v4 = (uint32_t)v21;
        } else {
            v4 = 2;
        }
        sub_14104dcc0(&local_330);
        v22 = *(ptr_u *)&local_348[8];
        if (v22 != NULL) {
            sub_14104e960(v22);
            *(uint64_u *)&local_348[8] = 0;
        }
        sub_140fb0d00(local_268);
        v23 = (struct s_140f9a400_0 *)local_2f8;
        if (v23 != NULL) {
            sub_140f9a400(v23);
            return (uint64_t)(uint32_t)v4;
        }
    } else {
        v24 = (struct s_140ff19c0_32 *)sub_140ff0c60(this, a2->f0x10_64, &shadow_0, shadow_2);
        if (v24 == NULL) {
            if (a2->f0x0_32 == 0) {
                return 2;
            }
            v4 = (uint32_t)sub_14102c020(this, a2);
        } else {
            v25 = a2->f0x38_32;
            if (v25 > 31) {
                a2->f0x38_32 = v25 + 1;
            } else {
                v26 = shadow_0;
                a2->f0x7c_32 = a2->f0x7c_32 & ~((uint64_t)1 << ((uint64_t)v25 & 0x3f));
                *(uint16_u *)((void *)a2 + ((uint64_t)a2->f0x38_32 << 1) + 60) = v26;
                a2->f0x38_32 = a2->f0x38_32 + 1;
            }
            v4 = (uint32_t)sub_140ff18e0(v24, a2);
            v27 = v24->f0x24_32;
            v24->f0x24_32 = v27 - 1;
            if (v27 == 1) {
                VCALL(&v24->f0x10_64, 3)((void *)v24 + 16) /* likely */;
                return v4;
            }
        }
    }
    return (uint64_t)(uint32_t)v4;
}
