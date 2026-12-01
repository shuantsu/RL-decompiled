/* class_141c872b8::vf93 @ 0x140725970
 * name: class_141c872b8::vf93 (vtable); C name class_141c872b8__vf93
 * 1077 bytes, 64 blocks, 298 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407259ac (indirect)
 *   0x1407259fd sub_1402d86e0
 *   0x140725a5d sub_1417096b8
 *   0x140725a67 sub_140374230
 *   0x140725a7c sub_1402d86e0
 *   0x140725b0c sub_14030ce40
 *   0x140725b91 sub_1408cc820
 *   0x140725bde sub_1402d86e0
 *   0x140725c19 sub_1417096b8
 *   0x140725c2a sub_1402d86e0
 *   0x140725c49 sub_140721440
 *   0x140725cc1 sub_14030ce40
 *   0x140725ce9 sub_140324c10
 *   0x140725d14 sub_1402dae00
 * structure: 26 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c872b8 (slot 93, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 93 of 0x141c872b8 vtable_141c872b8 [code]
 * interface:
 *   signature: void class_141c872b8__vf93(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (an indirect call may also read rdx, r9, xmm0, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7ee60::vf91 at 0x14070458c, through class_141c7ee60::vf93 (vf93_DumpTempAllocsToFile)
 */
struct s_140725970_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[32];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[24];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[12];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140725970_2) == 212, "");

struct class_141c872b8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32 */

struct s_140374230_0; /* likely: accessed elsewhere (types.h) */

struct s_140725970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140725970_32) == 28, "");

struct s_140725970_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[224];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140725970_33) == 249, "");

struct s_140725970_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140725970_34) == 76, "");

struct s_1408cc820_0; /* likely: accessed elsewhere (types.h) */

struct s_140725970_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140725970_35) == 28, "");

struct s_1408c1100_0; /* likely: accessed elsewhere (types.h) */

struct s_140725970_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140725970_36) == 76, "");

// 0x140725970 class_141c872b8__vf93 (1077 bytes)
// likely: that there is no result (heuristic)
void class_141c872b8__vf93(struct class_141c872b8 *this, uint128_t a2, struct s_140725970_2 *a3)
{
    void *v1, *v3;
    uint64_t v2, v12, v13, v16, v25, v29;
    uint32_t v4, v8, v10, v21, v23;
    struct s_140374230_0 *v5;
    struct s_140725970_33 *v6;
    struct s_140725970_34 *v7;
    int32_t v9, v11, v14, v15, v17, v18, v19, v22, v24, v26, v27, v28, v30, v31;
    struct s_140725970_36 *v20;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a3->f0x40_64;
    v2 = VCALL(v1, 78)(v1) /* likely */;
    shadow_2 = v2;
    if (v2 == 0) {
        return;
    }
    local_88 = (uint64_t)&a3->f0x68_64;
    local_80 = 0;
    local_7c = 1;
    v3 = (void *)a3 + 120;
    local_78 = (uint64_t)v3;
    local_70 = 0xffffffff;
    local_6c = 0;
    local_68 = 0;
    if (a3->f0x90_32 == 0) {
        v4 = 0;
    } else {
        sub_1402d86e0(&local_80);
        v4 = local_6c;
    }
    local_60 = (uint64_t)&a3->f0x68_64;
    local_58 = (uint64_t)&a3->f0x68_64;
    *(uint64_u *)local_50 = 0;
    v5 = (void *)a3 + 104;
    for (;;) {
        if ((int32_t)v4 < 0 || (int32_t)v4 >= *(int32_u *)(local_78 + 24)) break;
        v6 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)local_88 + (int64_t)(int32_t)v4 * 24 + 8);
        if ((v6->f0xf8_8 & 0x10) != 0 || (v6->f0x10_64 & 0x2000000000000000) != 0) {
            sub_14038f780();
            sub_140374230(v5, v4);
            *(uint32_u *)local_50 = 1;
        }
        local_70 = local_70 & ~local_7c;
        sub_1402d86e0(&local_80);
        v4 = local_6c;
        v5 = (struct s_140374230_0 *)local_60;
    }
    if (*(uint32_u *)local_50 != 0 && *(uint32_u *)&local_50[4] != 0) {
        v7 = (struct s_140725970_34 *)local_58;
        v8 = v7->f0x8_32 - v7->f0x34_32;
        if (v8 < 4) {
            v9 = 1;
        } else {
            v10 = v8 >> 1;
            v9 = (uint32_t)1 << ((uint8_t)((32 - clz32(v10 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v10 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v8 >= 1) {
            v11 = v7->f0x48_32;
            if (v11 != 0) {
                if (v11 >= v9 && v11 <= v9) goto L_b20;
            }
            v7->f0x48_32 = v9;
            sub_14030ce40(v7);
        }
    }
L_b20:
    if ((int32_t)this->f0xd0_32 >= 1) {
        v12 = this->f0xc8_64;
        v13 = 0;
        v14 = 0;
        do {
            if (*(float_u *)v12 > as_f32((uint32_t)a2) && v13 != 0 && as_f32((uint32_t)a2) > *(float_u *)v13 && *(uint8_t *)(v13 + 4) == 1) {
                sub_140721440(this, shadow_2, a3, insert128(a2, as_u32(as_f32((uint32_t)a2) - a3->f0xd0_f32), 0, 32));
                a3->f0xd0_32 = a2;
                return;
            }
            v15 = v14 + 1;
            v13 = v12;
            v14 = v15;
            v12 = v12 + 8;
        } while (v14 < (int32_t)this->f0xd0_32);
    }
    if ((int32_t)a3->f0xc8_32 >= 1) {
        v16 = 0;
        v17 = 0;
        do {
            sub_1408cc820(*(uint64_u *)(v16 + a3->f0xc0_64), 0.0, 0.25f);
            v18 = v17 + 1;
            v16 = v16 + 8;
            v17 = v18;
        } while (v17 < (int32_t)a3->f0xc8_32);
    }
    local_88 = (uint64_t)&a3->f0x68_64;
    local_80 = 0;
    local_7c = 1;
    local_78 = (uint64_t)v3;
    local_70 = 0xffffffff;
    local_6c = 0;
    local_68 = 0;
    if (a3->f0x90_32 == 0) {
        v19 = 0;
    } else {
        sub_1402d86e0(&local_80);
        v19 = local_6c;
    }
    local_60 = (uint64_t)&a3->f0x68_64;
    local_58 = (uint64_t)&a3->f0x68_64;
    *(uint64_u *)local_50 = 0;
    for (;;) {
        if (v19 < 0 || v19 >= *(int32_u *)(local_78 + 24)) break;
        sub_14038f780();
        local_70 = local_70 & ~local_7c;
        sub_1402d86e0(&local_80);
        v19 = local_6c;
    }
    if (*(uint32_u *)local_50 != 0 && *(uint32_u *)&local_50[4] != 0) {
        v20 = (struct s_140725970_36 *)local_58;
        v21 = v20->f0x8_32 - v20->f0x34_32;
        if (v21 < 4) {
            v22 = 1;
        } else {
            v23 = v21 >> 1;
            v22 = (uint32_t)1 << ((uint8_t)((32 - clz32(v23 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v23 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v21 >= 1) {
            v24 = v20->f0x48_32;
            if (v24 != 0) {
                if (v24 >= v22 && v24 <= v22) goto L_b47;
            }
            v20->f0x48_32 = v22;
            sub_14030ce40(v20);
        }
    }
L_b47:
    a3->f0x70_32 = 0;
    if (a3->f0x74_32 != 0) {
        a3->f0x74_32 = 0;
        v25 = a3->f0x68_64;
        if (v25 != 0) {
            a3->f0x68_64 = sub_140324c10(v25, 0, 8) /* likely */;
        }
    }
    a3->f0x98_64 = 0;
    a3->f0x90_32 = 0;
    if (a3->f0x94_32 != 0) {
        a3->f0x94_32 = 0;
        sub_1402dae00(v3, 0);
    }
    v26 = a3->f0xb0_32;
    if (v26 != 0 && v26 >= 1) {
        v27 = v26;
        v28 = 0;
        do {
            v29 = a3->f0xa8_64;
            *(uint32_u *)(((v29 == 0 ? (uint64_t)a3 + 160 : 0) | v29) + ((((int64_t)v27 - 1) & v28) << 2)) = 0xffffffff;
            v30 = v28 + 1;
            v31 = a3->f0xb0_32;
            v27 = v31;
            v28 = v30;
        } while (v28 < v27);
    }
    a3->f0xd0_32 = a2;
    return;
}
