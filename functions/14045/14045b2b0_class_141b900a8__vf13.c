/* class_141b900a8::vf13 @ 0x14045b2b0
 * name: class_141b900a8::vf13 (vtable); C name class_141b900a8__vf13
 * 918 bytes, 58 blocks, 251 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14045b2c3 class_141b842f8::vf13
 *   0x14045b2ff (indirect)
 *   0x14045b31d (indirect)
 *   0x14045b323 sub_14044cff0
 *   0x14045b350 sub_1402d7bd0
 *   0x14045b379 sub_140324c10
 *   0x14045b399 memset (import)
 *   0x14045b3b5 sub_14038f5c0
 *   0x14045b3fb sub_14043bb50
 *   0x14045b49f (indirect)
 *   0x14045b4c4 (indirect)
 *   0x14045b4f9 sub_14043bb50
 *   0x14045b559 (indirect)
 *   0x14045b587 (indirect)
 *   0x14045b5d3 (indirect)
 *   0x14045b60a (indirect)
 * structure: 30 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b900a8 (slot 13, overrides class_141b842f8::vf13; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 13 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 13 of 0x141eb1d00 vtable_141eb1d00 [code]
 * interface:
 *   signature: void class_141b900a8__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b900a8::vf61 at 0x140450555, through class_141b900a8::vf13
 */
struct s_14045b2b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[24];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045b2b0_1) == 112, "");

struct class_141b900a8; /* likely: a class, its layout is in types.h; fields used here: f0x310_64, f0x318_32, f0x320_64, f0x328_32, f0x32c_32 */

struct s_14045b2b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045b2b0_32) == 84, "");

struct s_14045b2b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045b2b0_33) == 8, "");

struct s_14045b2b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045b2b0_34) == 76, "");

struct s_14045b2b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045b2b0_35) == 228, "");

// 0x14045b2b0 class_141b900a8__vf13 (918 bytes)
// likely: that there is no result (heuristic)
void class_141b900a8__vf13(struct class_141b900a8 *this, struct s_14045b2b0_1 *a2)
{
    uint64_t v1, v8, v9, v11, v17, v20, v23, v27, v30, v35, v40;
    int32_t v2, v3, v4, v5, v6, v7, v10, v13, v14, v21, v22, v24, v26, v28, v31, v33, v34, v36, v41, v43,
        v44;
    struct s_14045b2b0_32 *v12;
    void *v15, *v18, *v32, *v37, *v38, *v42;
    uint32_t v16, v19;
    struct s_14045b2b0_33 *v25;
    struct s_14045b2b0_34 *v29;
    struct s_14045b2b0_35 *v39;
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    class_141b842f8__vf13((struct class_141b842f8 *)this, a2);
    if (a2->f0x18_32 != 0) {
        *(uint32_u *)shadow_1 = 0;
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
        } else {
            v1 = (uint64_t)&shadow_1[3];
            v2 = 3;
            do {
                VCALL(a2, 1)(a2, v1, 1) /* likely */;
                v3 = v2 - 1;
                v1 = v1 - 1;
                v2 = v3;
            } while (v2 > -1);
        }
        sub_14044cff0(this);
        v4 = this->f0x328_32;
        v5 = *(uint32_u *)shadow_1;
        v6 = this->f0x32c_32;
        v7 = v4 + v5;
        this->f0x328_32 = v7;
        if (v7 > v6) {
            v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 8);
            this->f0x32c_32 = v8;
            v9 = this->f0x320_64;
            if (v9 != 0 || (int32_t)v8 >= 1) {
                this->f0x320_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
            }
        }
        memset(this->f0x320_64 + ((int64_t)v4 << 3), 0, (int64_t)v5 << 3) /* likely */;
        if (*(int32_u *)shadow_1 < 1) {
            return;
        }
        v10 = 0;
        v11 = 0;
        do {
            v12 = (struct s_14045b2b0_32 *)sub_14038f5c0(88) /* likely */;
            shadow_2 = (uint64_t)v12;
            if (v12 != NULL) {
                v12->f0x8_32 = 0xffffffff;
                v12->f0x10_64 = 0;
                v12->f0x18_64 = 0;
                v12->f0x20_64 = 0;
                v12->f0x28_64 = 0;
                v12->f0x30_32 = 0;
                v12->f0x38_64 = 0;
                v12->f0x40_64 = 0;
                v12->f0x48_64 = 0;
                v12->f0x50_32 = 0;
            }
            sub_14043bb50(a2, v12);
            v13 = v10 + 1;
            *(ptr_u *)(v11 + this->f0x320_64) = v12;
            v10 = v13;
            v11 = v11 + 8;
        } while (v10 < *(int32_u *)shadow_1);
        return;
    }
    if (a2->f0x1c_32 != 0) {
        v14 = this->f0x328_32;
        *(uint32_u *)shadow_1 = 0;
        if (v14 >= 1) {
            v15 = (void *)this->f0x320_64;
            v16 = 0;
            v17 = v14;
            do {
                v18 = *(ptr_u *)v15;
                if (v18 != NULL && *(uint64_u *)v18 != 0) {
                    v19 = v16 + 1;
                    *(uint32_u *)shadow_1 = v19;
                    v16 = v19;
                }
                v15 = v15 + 8;
                v17 = v17 - 1;
            } while (v17 != 0);
        }
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
        } else {
            v20 = (uint64_t)&shadow_1[3];
            v21 = 3;
            do {
                VCALL(a2, 1)(a2, v20, 1) /* likely */;
                v22 = v21 - 1;
                v20 = v20 - 1;
                v21 = v22;
            } while (v21 > -1);
        }
        if ((int32_t)this->f0x328_32 < 1) {
            return;
        }
        v23 = 0;
        v24 = 0;
        do {
            v25 = *(ptr_u *)(v23 + this->f0x320_64);
            if (v25 != NULL && v25->f0x0_64 != 0) {
                sub_14043bb50(a2, v25);
            }
            v26 = v24 + 1;
            v23 = v23 + 8;
            v24 = v26;
        } while (v24 < (int32_t)this->f0x328_32);
        return;
    }
    if (a2->f0x6c_32 == 0) {
        return;
    }
    if ((int32_t)this->f0x328_32 >= 1) {
        v27 = 0;
        v28 = 0;
        do {
            v29 = *(ptr_u *)(this->f0x320_64 + v27);
            if (v29 == NULL) goto continue_b45;
            VCALL(a2, 7)(a2, v29) /* likely */;
            if ((int32_t)v29->f0x48_32 < 1) goto continue_b45;
            v30 = 0;
            v31 = 0;
            do {
                v32 = (void *)v29->f0x40_64;
                if (*(uint64_u *)(v32 + v30) != 0) {
                    VCALL(a2, 7)(a2, v32 + ((int64_t)v31 << 3)) /* likely */;
                }
                v33 = v31 + 1;
                v30 = v30 + 8;
                v31 = v33;
            } while (v31 < (int32_t)v29->f0x48_32);
        continue_b45:
            v34 = v28 + 1;
            v27 = v27 + 8;
            v28 = v34;
        } while (v28 < (int32_t)this->f0x328_32);
    }
    if ((int32_t)this->f0x318_32 < 1) {
        return;
    }
    v35 = 0;
    v36 = 0;
    do {
        v37 = (void *)(this->f0x310_64 + v35);
        VCALL(a2, 7)(a2, v37) /* likely */;
        v38 = v37 + 8;
        v39 = *(ptr_u *)v38;
        if (v39 == NULL) goto continue_b54;
        if ((int32_t)v39->f0xe0_32 < 1) goto continue_b54;
        v40 = 0;
        v41 = 0;
        do {
            v42 = (void *)v39->f0xd8_64;
            if (*(uint64_u *)(v42 + v40) != 0) {
                VCALL(a2, 7)(a2, v42 + ((int64_t)v41 << 3)) /* likely */;
            }
            v39 = *(ptr_u *)v38;
            v43 = v41 + 1;
            v40 = v40 + 8;
            v41 = v43;
        } while (v41 < (int32_t)v39->f0xe0_32);
    continue_b54:
        v44 = v36 + 1;
        v35 = v35 + 16;
        v36 = v44;
    } while (v36 < (int32_t)this->f0x318_32);
    return;
}
