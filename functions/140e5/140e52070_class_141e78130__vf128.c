/* class_141e78130::vf128 @ 0x140e52070
 * name: class_141e78130::vf128 (vtable); C name class_141e78130__vf128
 * 851 bytes, 44 blocks, 226 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e520d8 sub_1403378d0
 *   0x140e5214d sub_1402d7bd0
 *   0x140e52170 sub_140324c10
 *   0x140e52241 sub_140324c10
 *   0x140e522d1 sub_140324c10
 *   0x140e52301 sub_140324c10
 *   0x140e52333 sub_1402d7bd0
 *   0x140e52354 sub_140324c10
 *   0x140e5236c memset (import)
 *   0x140e52396 (indirect)
 *   0x140e523a5 sub_140324820
 * structure: 25 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e78130 (slot 128, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 128 of 0x141e78130 vtable_141e78130 [code]
 *   slot 128 of 0x141e78538 vtable_141e78538 [code]
 *   slot 128 of 0x141e78940 vtable_141e78940 [code]
 *   slot 128 of 0x141e78d48 vtable_141e78d48 [code]
 * interface:
 *   signature: i64@rax class_141e78130__vf128(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e78130::vf107 at 0x140e2f554, through class_141e78130::vf128
 * virtual caller (likely): class_141e78130::vf8 at 0x140e4c4e9, through class_141e78130::vf128
 */
struct class_141e78130; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64, f0x50_64, f0x130_64, f0x138_32, f0x13c_32, f0x148_64, f0x150_32, f0x154_32, f0x188_32 */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e52070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e52070_32) == 316, "");

struct s_140e52070_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e52070_33) == 312, "");

struct s_140e52070_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e52070_34) == 20, "");

struct s_140e52070_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e52070_35) == 316, "");

// 0x140e52070 class_141e78130__vf128 (851 bytes)
// likely: the result (heuristic)
uint64_t class_141e78130__vf128(struct class_141e78130 *this)
{
    uint32_t v1, v3, v8, v9, v12, v27, v30;
    uint8_t v2;
    struct class_141e78130 *v4;
    struct s_140e52070_32 *v5;
    int32_t v6, v11, v14, v15, v16, v21, v24, v28, v29, v38, v39, v40, v41;
    bool v7, v31;
    void *v10, *v18;
    uint64_t v13, v17, v19, v20, v25, v26, v32, v33, v34, v35, v36, v37, v42, v43;
    struct s_140e52070_34 *v22, *v23;
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = this->f0x188_32;
    v2 = (uint8_t)v1 & 3;
    if (v2 != 1) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    v3 = this->f0x10_32;
    if ((v3 >> 25) & 1) {
        return v3;
    }
    v4 = this;
    do {
        v5 = (struct s_140e52070_32 *)(uint64_t)v4->f0x10_32;
        if (((uint64_t)v5 & 0x600) != 0) {
            return (uint64_t)v5;
        }
        v4 = (struct class_141e78130 *)v4->f0x40_64;
    } while (v4 != NULL);
    this->f0x188_32 = v1 | 2;
    v5 = (struct s_140e52070_32 *)sub_1403378d0(this->f0x50_64, 0);
    shadow_2 = (uint64_t)v5;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    v6 = v5->f0x138_32;
    v7 = (uint32_t)v6 != this->f0x138_32;
    shadow_0 = v7;
    if (v6 < 1) {
        v8 = v7;
        v9 = 0;
        v10 = NULL;
    } else {
        shadow_1 = 0;
        v11 = 0;
        v12 = 0;
        v10 = NULL;
        v13 = 0;
        v14 = 0;
        do {
            v15 = v11 + 1;
            *(uint32_u *)local_40 = v15;
            if (v15 > (int32_t)v12) {
                v16 = (uint32_t)sub_1402d7bd0((uint32_t)v15, v12, 32);
                *(uint32_u *)&local_40[4] = v16;
                if (v10 != NULL || v16 >= 1) {
                    v10 = (void *)sub_140324c10(v10, (uint32_t)(v16 << 5), 8) /* likely */;
                    local_48 = (uint64_t)v10;
                    v12 = v16;
                } else {
                    v12 = v16;
                }
            }
            v17 = ((int64_t)v11 << 5) + (uint64_t)v10;
            *(uint128_u *)v17 = 0;
            v18 = (void *)(v17 + 16);
            *(uint128_u *)v18 = 0;
            v19 = shadow_1;
            v20 = *(uint64_u *)(v19 + *(uint64_u *)(shadow_2 + 304));
            *(uint64_u *)v17 = v20;
            v21 = this->f0x138_32;
            if (v21 >= 1) {
                v22 = (struct s_140e52070_34 *)this->f0x130_64;
                v23 = v22;
                v24 = 0;
                v25 = 0;
                do {
                    if (v23->f0x0_64 == v20) {
                        v26 = (v25 << 5) + (uint64_t)v22;
                        *(uint128_u *)v17 = *(uint128_u *)v26;
                        *(uint128_u *)v18 = *(uint128_u *)(v26 + 16);
                        v27 = v13 != v25 ? 1 : shadow_0;
                        shadow_0 = v27;
                        v8 = v27;
                        goto continue_b16;
                    }
                    v28 = v24 + 1;
                    v23 = (void *)v23 + 32;
                    v24 = v28;
                    v25 = v25 + 1;
                } while (v24 < v21);
            }
            v8 = shadow_0;
        continue_b16:
            v29 = v14 + 1;
            shadow_1 = v19 + 32;
            v5 = (struct s_140e52070_32 *)shadow_2;
            v11 = v15;
            v13 = v13 + 1;
            v14 = v29;
        } while (v14 < (int32_t)v5->f0x138_32);
        v9 = v15;
    }
    if (v8 != 0) {
        if ((void *)&this->f0x130_64 != &local_48) {
            this->f0x138_32 = 0;
            v30 = this->f0x13c_32;
            v31 = (int32_t)v9 < 1;
            if (v31) {
                if (v30 != 0) {
                    this->f0x13c_32 = 0;
                    v32 = this->f0x130_64;
                    if (v32 != 0) {
                        this->f0x130_64 = sub_140324c10(v32, 0, 8) /* likely */;
                    }
                }
            } else {
                if (v30 != v9) {
                    this->f0x13c_32 = v9;
                    this->f0x130_64 = sub_140324c10(this->f0x130_64, v9 << 5, 8) /* likely */;
                }
                if (!v31) {
                    v33 = 0;
                    v34 = v9;
                    do {
                        v35 = v33 + (uint64_t)v10;
                        v36 = v33 + this->f0x130_64;
                        *(uint128_u *)v36 = *(uint128_u *)v35;
                        *(uint128_u *)(v36 + 16) = *(uint128_u *)(v35 + 16);
                        v33 = v33 + 32;
                        v34 = v34 - 1;
                    } while (v34 != 0);
                }
                this->f0x138_32 = v9;
            }
        }
        this->f0x150_32 = 0;
        if (this->f0x154_32 != 0) {
            this->f0x154_32 = 0;
            v37 = this->f0x148_64;
            if (v37 != 0) {
                this->f0x148_64 = sub_140324c10(v37, 0, 8) /* likely */;
            }
        }
        v38 = this->f0x138_32;
        if (v38 >= 1) {
            v39 = this->f0x150_32;
            v40 = v39 + v38;
            this->f0x150_32 = v40;
            v41 = this->f0x154_32;
            if (v40 > v41) {
                v42 = sub_1402d7bd0((uint32_t)v40, (uint32_t)v41, 4);
                this->f0x154_32 = v42;
                v43 = this->f0x148_64;
                if (v43 != 0 || (int32_t)v42 >= 1) {
                    this->f0x148_64 = sub_140324c10(v43, (uint32_t)(v42 << 2), 8) /* likely */;
                }
            }
            memset(this->f0x148_64 + ((int64_t)v39 << 2), 0, (int64_t)v38 << 2) /* likely */;
            *(uint32_u *)this->f0x148_64 = 0x3f800000;
            *(uint32_u *)(this->f0x130_64 + 16) = 0x3f800000;
        }
        v5 = (struct s_140e52070_32 *)this->vt->vf58(this, 1, 0) /* likely */;
    }
    if (v10 != NULL) {
        v5 = (struct s_140e52070_32 *)sub_140324820(v10) /* likely */;
    }
    return (uint64_t)v5;
}
