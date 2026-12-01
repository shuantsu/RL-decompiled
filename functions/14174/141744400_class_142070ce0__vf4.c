/* class_142070ce0::vf4 @ 0x141744400
 * name: class_142070ce0::vf4 (vtable); C name class_142070ce0__vf4
 * 782 bytes, 59 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14174448a sub_141743a80
 *   0x1417444a9 sub_1417431c0
 *   0x1417444b6 sub_1417429c0
 *   0x1417444c8 sub_141742f30
 *   0x1417444d2 sub_141742ac0
 *   0x1417444e0 sub_14135f720
 *   0x1417444ed sub_1413751b0
 *   0x1417444fa sub_14135f720
 *   0x14174456b sub_1417449d0
 *   0x1417445a4 sub_14135f720
 *   0x1417445b1 sub_14135f720
 *   0x1417445ce sub_14135f720
 *   0x1417445db sub_14135f720
 *   0x141744649 sub_1417449d0
 *   0x141744680 sub_14135f720
 *   0x14174468d sub_14135f720
 *   0x1417446a4 sub_1413eab90
 * tail calls:
 *   sub_14135f720
 * structure: 34 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 * class: class_142070ce0 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x142070ce0 vtable_142070ce0 [code]
 * interface:
 *   signature: void class_142070ce0__vf4(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070ce0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_64, f0x50_64, f0x58_64, f0x60_64, f0x70_64, f0x78_32, f0x78_64, f0x88_64, f0x90_64, f0xa0_64, f0xb8_64 */

struct s_141744400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744400_32) == 64, "");

struct s_141744400_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744400_33) == 16, "");

struct s_141744400_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744400_34) == 12, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_141744400_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141744400_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744400_35) == 24, "");

struct s_141744400_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744400_36) == 12, "");

struct s_1417429c0_1; /* likely: accessed elsewhere (types.h) */

struct s_141742f30_1; /* likely: accessed elsewhere (types.h) */

struct s_141744400_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744400_37) == 12, "");

struct s_141744400_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744400_38) == 12, "");

struct s_141744400_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744400_39) == 12, "");

struct s_141744400_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744400_40) == 12, "");

// 0x141744400 class_142070ce0__vf4 (782 bytes)
// likely: that there is no result (heuristic)
void class_142070ce0__vf4(struct class_142070ce0 *this)
{
    void *v1, *v17, *v23, *v26, *v28, *v34, *v38;
    uint64_t v2, v3, v6, v9, v13, v15, v21, v22, v24, v25, v32, v33, v35, v36, v37, v39;
    struct s_141744400_34 *v4;
    struct s_14135f720_0 *v5;
    struct s_141744400_36 *v7, *v8;
    struct s_14135f720_0 *v10;
    struct s_141744400_33 *v11;
    int32_t v12;
    int64_t v14;
    struct s_141744400_37 *v16;
    struct s_141744400_38 *v18;
    struct s_14135f720_0 *v19;
    struct s_14135f720_0 *v20;
    struct s_141744400_39 *v27;
    struct s_141744400_40 *v29;
    struct s_14135f720_0 *v30;
    struct s_14135f720_0 *v31;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)this;
    this->f0xb8_64 = *(uint64_u *)(this->f0x50_64 + 56);
    v1 = (void *)this->f0x58_64;
    v2 = this->f0x60_64;
    shadow_3 = (uint64_t)&this->f0x58_64;
    v3 = (uint64_t)v1 + (v2 << 3) - 8;
    v4 = *(ptr_u *)v3;
    if (v4 != NULL) {
        v4->f0x8_32 = v4->f0x8_32 + 1;
    }
    v5 = *(ptr_u *)v3;
    if (this->f0x18_64 != 0) {
        v6 = this->f0xa0_64 + 16;
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            v7->f0x8_32 = v7->f0x8_32 + 1;
        }
        v8 = *(ptr_u *)v6;
        sub_141743a80(v5, this->f0x18_64);
        v9 = this->f0x20_64;
        sub_1417429c0(&local_48, sub_1417431c0((void *)v8 + 32, v9 != 0 ? v9 : (uint64_t)&g_141f45ceb, this->f0x28_64));
        sub_141742f30(this->f0x18_64 + 24, local_48);
        sub_141742ac0(&local_48);
        v10 = (struct s_14135f720_0 *)this->f0x18_64;
        if (v10 != NULL) {
            sub_14135f720(v10);
        }
        this->f0x18_64 = 0;
        sub_1413751b0((void *)this + 32);
        if (v8 != NULL) {
            sub_14135f720(v8);
        }
    }
    if (this->f0x78_64 == 0) {
        v11 = (void *)this + 88;
    } else {
        v12 = this->f0x78_32 - 1;
        if (v12 < 0) {
            v11 = (void *)this + 88;
        } else {
            v13 = (int64_t)v12 << 4;
            v14 = v12;
            for (;;) {
                v15 = v13 + this->f0x70_64;
                v16 = *(ptr_u *)v15;
                if (v16 != NULL) {
                    v16->f0x8_32 = v16->f0x8_32 + 1;
                }
                v17 = (void *)(v15 + 8);
                v18 = *(ptr_u *)v17;
                v19 = *(ptr_u *)v15;
                if (v18 != NULL) {
                    v18->f0x8_32 = v18->f0x8_32 + 1;
                }
                v20 = *(ptr_u *)v17;
                if ((void *)v20 != v5) {
                    if (v20 != NULL) {
                        sub_14135f720(v20);
                    }
                    if (v19 == NULL) break;
                    sub_14135f720(v19);
                    break;
                }
                v21 = this->f0x78_64;
                v22 = v21 - 1;
                sub_1417449d0((void *)this + 112, __noarg, v22);
                if (v22 > v21) {
                    v23 = (void *)((v21 << 4) + this->f0x70_64);
                    for (v24 = 0xffffffffffffffff; v22 != v21; v21 = 1, v23 = (uint64_t)v23 + 16, v24 = v22 - 1) {
                        v22 = v24;
                        if (v23 != NULL) {
                            *(uint64_u *)v23 = 0;
                            *(uint64_u *)(v23 + 8) = 0;
                        }
                    }
                }
                if (v20 != NULL) {
                    sub_14135f720(v20);
                }
                if (v19 != NULL) {
                    sub_14135f720(v19);
                }
                v14 = v14 - 1;
                if (v14 <= -1) break;
                v13 = v13 - 16;
            }
            this = (struct class_142070ce0 *)shadow_0;
            v11 = (struct s_141744400_33 *)shadow_3;
        }
    }
    if (this->f0x90_64 != 0) {
        v25 = this->f0x88_64 + (this->f0x90_64 << 4);
        v26 = (void *)(v25 - 16);
        v27 = *(ptr_u *)v26;
        if (v27 != NULL) {
            v27->f0x8_32 = v27->f0x8_32 + 1;
        }
        v28 = (void *)(v25 - 8);
        v29 = *(ptr_u *)v28;
        v30 = *(ptr_u *)v26;
        if (v29 != NULL) {
            v29->f0x8_32 = v29->f0x8_32 + 1;
        }
        v31 = *(ptr_u *)v28;
        if ((void *)v31 == v5) {
            v32 = this->f0x90_64;
            v33 = v32 - 1;
            sub_1417449d0((void *)this + 136, __noarg, v33);
            if (v33 > v32) {
                v34 = (void *)((v32 << 4) + this->f0x88_64);
                for (v35 = 0xffffffffffffffff; v33 != v32; v32 = 1, v34 = (uint64_t)v34 + 16, v35 = v33 - 1) {
                    v33 = v35;
                    if (v34 != NULL) {
                        *(uint64_u *)v34 = 0;
                        *(uint64_u *)(v34 + 8) = 0;
                    }
                }
            }
        }
        if (v31 != NULL) {
            sub_14135f720(v31);
        }
        if (v30 != NULL) {
            sub_14135f720(v30);
        }
    }
    v36 = v11->f0x8_64;
    v37 = v36 - 1;
    sub_1413eab90(v11, __noarg, v37);
    if (v37 <= v36) {
        if (v5 == NULL) {
            return;
        }
        sub_14135f720(v5); return;
    }
    v38 = (void *)(v11->f0x0_64 + (v36 << 3));
    if (v37 == v36) {
        if (v5 == NULL) {
            return;
        }
        sub_14135f720(v5); return;
    }
    v39 = 0xffffffffffffffff;
    do {
        if (v38 != NULL) {
            *(uint64_u *)v38 = 0;
        }
        v38 = v38 + 8;
        v39 = v39 - 1;
    } while (v39 != 0);
    if (v5 == NULL) {
        return;
    }
    sub_14135f720(v5); return;
}
