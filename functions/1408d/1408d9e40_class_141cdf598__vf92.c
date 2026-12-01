/* class_141cdf598::vf92 @ 0x1408d9e40
 * name: class_141cdf598::vf92 (vtable); C name class_141cdf598__vf92
 * 774 bytes, 38 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cfc30
 * calls:
 *   0x1408d9e83 sub_140324c10
 *   0x1408d9f1a sub_140906ef0
 *   0x1408d9f38 sub_1408e2620
 *   0x1408d9f42 sub_14038f5c0
 *   0x1408d9f66 class_141b91230::class_141b91230
 *   0x1408d9f78 class_141bf0010::class_141bf0010
 *   0x1408da053 (indirect)
 *   0x1408da0b5 sub_1402d7bd0
 *   0x1408da0d4 sub_140324c10
 *   0x1408da0fd sub_1402d7bd0
 *   0x1408da11e sub_140324c10
 * structure: 22 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cdf598 (slot 92, overrides class_141b842f8::vf92; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 92 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 92 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 92 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 92 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 92 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 92 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 92 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 92 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: i64@rax class_141cdf598__vf92(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408d9e40_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d9e40_2) == 16, "");

struct s_1408d9e40_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1408d9e40_32 * */
            uint8_t _pad_0x8[312];
            uint64_t f0x140_64;
            uint16_t f0x148_16;
            uint8_t _pad_0x14a[106];
            uint8_t f0x1b4_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[328];
            uint32_t f0x148_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d9e40_1) == 437, "");

struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x280_64, f0x318_64 */

struct s_140906ef0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408d9e40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* struct s_1408d9e40_33 * */
    uint8_t _pad_0x98[576];
    uint8_t f0x2d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d9e40_32) == 729, "");

struct s_1408d9e40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[232];
    uint64_t f0x1d0_64; /* pointer */
    uint64_t f0x1d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d9e40_33) == 480, "");

struct s_1408d9e40_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[64];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint8_t _pad_0x60[56];
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[12];
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[4];
            uint64_t f0xb0_64;
            uint64_t f0xb8_64;
            uint64_t f0xc0_64;
            uint64_t f0xc8_64;
            uint64_t f0xd0_64;
            uint64_t f0xd8_64;
            uint64_t f0xe0_64;
            uint64_t f0xe8_64;
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint64_t f0x100_64;
            uint64_t f0x108_64;
            uint64_t f0x110_64;
            uint8_t _pad_0x118[16];
            uint64_t f0x128_64;
            uint64_t f0x130_64;
            uint64_t f0x138_64;
            uint8_t _pad_0x140[8];
            uint64_t f0x148_64;
            uint32_t f0x150_32;
            uint8_t _pad_0x154[4];
            uint32_t f0x158_32;
            uint32_t f0x15c_32;
            uint32_t f0x160_32;
            uint8_t _pad_0x164[4];
            uint64_t f0x168_64;
            uint64_t f0x170_64;
            uint32_t f0x178_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[168];
            uint64_t f0xa8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d9e40_34) == 380, "");

struct s_1408d9e40_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d9e40_35) == 8, "");

struct s_1408d9e40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d9e40_36) == 72, "");

// 0x1408d9e40 class_141cdf598__vf92 (774 bytes)
// likely: the result (heuristic)
uint64_t class_141cdf598__vf92(struct class_141cdf598 *this, struct s_1408d9e40_1 *a2, struct s_1408d9e40_2 *a3)
{
    int32_t v1, v14, v16, v17, v18, v19, v22, v23, v24;
    uint64_t v2, v3, v7, v20, v21, v25, v26;
    struct s_140906ef0_0 *v4;
    struct s_1408d9e40_32 *v5, *v9;
    struct s_1408d9e40_33 *v6;
    struct s_1408d9e40_34 *v8;
    struct s_1408d9e40_35 *v10;
    uint32_t v11;
    struct s_1408d9e40_36 *v12;
    uint16_t v13;
    void *v15;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a3->f0xc_32;
    a3->f0x8_32 = 0;
    if (v1 > -1) {
        v2 = (uint32_t)v1;
    } else {
        a3->f0xc_32 = 0;
        v3 = a3->f0x0_64;
        if (v3 == 0) {
            v2 = (uint32_t)v1;
        } else {
            v2 = sub_140324c10(v3, 0, 8) /* likely */;
            a3->f0x0_64 = v2;
        }
    }
    v4 = (struct s_140906ef0_0 *)this->f0x280_64;
    if (v4 == NULL) {
        return v2;
    }
    if ((a2->f0x1b4_8 & 0x40) == 0) {
        return v2;
    }
    v5 = (struct s_1408d9e40_32 *)a2->f0x0_64;
    v6 = (struct s_1408d9e40_33 *)v5->f0x90_64;
    if (v6 == NULL) {
        v2 = 0;
    } else if (v6->f0xe0_64 != this->f0x90_64) {
        v2 = 0;
    } else if (v6->f0x1d0_64 != (uint64_t)this) {
        v2 = 0;
    } else if (v6->f0x1d8_64 != 0) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    if ((v5->f0x2d8_8 & 2) == 0) {
        if ((uint32_t)v2 == 0) {
            v7 = a2->f0x140_64;
        } else {
            v7 = v6->f0x1d8_64;
        }
    } else {
        if ((uint32_t)v2 == 0) {
            return v2;
        }
        v7 = v6->f0x1d8_64;
    }
    if (v7 == 0) {
        v2 = 0xffffffff;
    } else {
        v2 = sub_140906ef0(v4, v7);
    }
    a2->f0x148_32 = v2;
    if ((uint32_t)v2 == -1) {
        return v2;
    }
    sub_1408e2620(this, a2, (uint32_t)v2);
    v8 = (struct s_1408d9e40_34 *)sub_14038f5c0(384) /* likely */;
    shadow_0 = (uint64_t)v8;
    if (v8 != NULL) {
        v8->f0x0_64 = 0;
        v8->f0x8_64 = 0;
        class_141b91230__ctor((struct class_141b91230 *)((uint64_t)v8 + 16), v8);
        v8->f0x50_64 = 0;
        v8->f0x58_64 = 0;
        class_141bf0010__ctor((struct class_141bf0010 *)((uint64_t)v8 + 96));
        v8->f0xa8_64 = 0;
        v8->f0xb0_64 = 0;
        v8->f0xb8_64 = 0;
        v8->f0xc0_64 = 0;
        v8->f0xc8_64 = 0;
        v8->f0xd0_64 = 0;
        v8->f0xd8_64 = 0;
        v8->f0xe0_64 = 0;
        v8->f0xe8_64 = 0;
        v8->f0xf0_64 = 0;
        v8->f0xf8_64 = 0;
        v8->f0x100_64 = 0;
        shadow_0 = (uint64_t)&v8->f0x108_64;
        v8->f0x108_64 = 0;
        v8->f0x110_64 = 0;
        v8->f0x128_64 = 0;
        v8->f0x130_64 = 0;
        v8->f0x138_64 = 0;
        v8->f0x148_64 = 0;
        v8->f0x150_32 = 0;
        v8->f0x158_32 = v8->f0x158_32 & 0xfffffffc;
        v8->f0x15c_32 = 0xbf800000;
        v8->f0x160_32 = 0x3f800000;
        v8->f0x168_64 = 0;
        v8->f0x170_64 = 0;
        v8->f0x178_32 = 0xffffffff;
    }
    v8->f0xa8_32 = (int32_t)v8->f0x98_32 / 3;
    v9 = (struct s_1408d9e40_32 *)a2->f0x0_64;
    v10 = (struct s_1408d9e40_35 *)VCALL(v9, 168)(v9, &shadow_0) /* likely */;
    v11 = v10->f0x4_32;
    v8->f0x15c_32 = v10->f0x0_32;
    v8->f0x160_32 = v11;
    v12 = (struct s_1408d9e40_36 *)this->f0x318_64;
    if (v12 != NULL) {
        v13 = a2->f0x148_16;
        v14 = v12->f0x40_32;
        if (v14 >= 1) {
            v15 = (void *)v12->f0x38_64;
            v16 = 0;
            do {
                if (*(uint16_u *)v15 == v13) goto L_b32;
                v17 = v16 + 1;
                v15 = v15 + 2;
                v16 = v17;
            } while (v16 < v14);
        }
        v18 = v14 + 1;
        v12->f0x40_32 = v18;
        v19 = v12->f0x44_32;
        if (v18 <= v19) {
            *(uint16_u *)(v12->f0x38_64 + ((int64_t)v14 << 1)) = v13;
        } else {
            v20 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 2);
            v12->f0x44_32 = v20;
            v21 = v12->f0x38_64;
            if (v21 != 0 || (int32_t)v20 >= 1) {
                v12->f0x38_64 = sub_140324c10(v21, (uint32_t)(v20 << 1), 8) /* likely */;
                *(uint16_u *)(v12->f0x38_64 + ((int64_t)v14 << 1)) = v13;
            } else {
                *(uint16_u *)(v12->f0x38_64 + ((int64_t)v14 << 1)) = v13;
            }
        }
    }
L_b32:
    v22 = a3->f0x8_32;
    v23 = v22 + 1;
    a3->f0x8_32 = v23;
    v24 = a3->f0xc_32;
    if (v23 > v24) {
        v25 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v24, 8);
        a3->f0xc_32 = v25;
        v26 = a3->f0x0_64;
        if (v26 != 0 || (int32_t)v25 >= 1) {
            a3->f0x0_64 = sub_140324c10(v26, (uint32_t)(v25 << 3), 8) /* likely */;
        }
    }
    v2 = a3->f0x0_64;
    *(ptr_u *)(v2 + ((int64_t)v22 << 3)) = v8;
    return v2;
}
