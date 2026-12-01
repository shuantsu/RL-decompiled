/* class_141b5e358::vf13 @ 0x1403421a0
 * name: class_141b5e358::vf13 (vtable); C name class_141b5e358__vf13
 * 953 bytes, 59 blocks, 260 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403421cb class_141b5db10::vf13
 *   0x14034220f (indirect)
 *   0x140342228 (indirect)
 *   0x14034224f (indirect)
 *   0x14034226f (indirect)
 *   0x14034229f (indirect)
 *   0x1403422b8 (indirect)
 *   0x1403422c8 sub_14032d630
 *   0x1403422e4 sub_140324c10
 *   0x140342300 sub_1402e9ed0
 *   0x140342389 sub_1403a6150
 *   0x140342399 sub_1402e5ad0
 *   0x1403424b0 sub_1402e9ed0
 * structure: 31 ifs, 0 switches, 7 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * class: class_141b5e358 (slot 13, overrides class_141b5db10::vf13) [likely]
 * vtable slots:
 *   slot 13 of 0x141b5e358 vtable_141b5e358 [code]
 * interface:
 *   signature: i64@rax class_141b5e358__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403421a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[44];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403421a0_1) == 84, "");

struct class_141b5e358; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x88_64, f0x138_16, f0x140_64, f0x148_32, f0x160_64, f0x170_32, f0x174_32, f0x180_64, f0x188_32 */

struct s_14032d630_0; /* likely: accessed elsewhere (types.h) */

struct s_1403421a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_1403421a0_33 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_1403421a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403421a0_32) == 104, "");

struct s_1403421a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403421a0_33) == 492, "");

struct s_1403421a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403421a0_34) == 8, "");

struct s_1403421a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1403421a0_32 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403421a0_35) == 24, "");

// 0x1403421a0 class_141b5e358__vf13 (953 bytes)
// likely: the result (heuristic)
uint64_t class_141b5e358__vf13(struct class_141b5e358 *this, struct s_1403421a0_1 *a2)
{
    uint32_t v1, v2, v22, v25, v29, v30;
    uint16_t v3;
    void *v4, *v7, *v10, *v26, *v28;
    int32_t v5, v6, v8, v9, v11, v12, v20, v23, v27, v32, v35;
    struct s_14032d630_0 *v13;
    uint64_t v14, v18, v21, v24, v31, v33, v34, v36, v37;
    struct s_1403421a0_32 *v15;
    struct class_141b5e358 *v16;
    struct s_1403421a0_34 *v17;
    struct s_1403421a0_35 *v19;
    uint32_t local_38;
    uint64_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = this->f0x10_32 & 0x200000;
    class_141b5db10__vf13((struct class_141b5db10 *)this, a2);
    v2 = a2->f0x50_32;
    a2->f0x48_32 = 1;
    v3 = this->f0x138_16;
    if (v2 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 304, 4) /* likely */;
    } else {
        v4 = (void *)this + 307;
        v5 = 3;
        do {
            VCALL(a2, 1)(a2, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 312, 2) /* likely */;
    } else {
        v7 = (void *)this + 313;
        v8 = 1;
        do {
            VCALL(a2, 1)(a2, v7, 1) /* likely */;
            v9 = v8 - 1;
            v7 = v7 - 1;
            v8 = v9;
        } while (v8 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 308, 4) /* likely */;
    } else {
        v10 = (void *)this + 311;
        v11 = 3;
        do {
            VCALL(a2, 1)(a2, v10, 1) /* likely */;
            v12 = v11 - 1;
            v10 = v10 - 1;
            v11 = v12;
        } while (v11 > -1);
    }
    v13 = (struct s_14032d630_0 *)sub_14032d630(a2, (void *)this + 320);
    if (a2->f0x18_32 != 0) {
        v14 = this->f0x180_64;
        if (v14 != 0) {
            this->f0x180_64 = sub_140324c10(v14, 0, 8) /* likely */;
        }
        this->f0x188_32 = 0;
        v13 = (struct s_14032d630_0 *)sub_1402e9ed0((void *)this + 320, this->f0x148_32 - this->f0x174_32, 0);
    }
    if (v3 != 0) {
        this->f0x138_16 = v3;
    }
    if (v1 == 0) {
        return (uint64_t)v13;
    }
    v15 = (struct s_1403421a0_32 *)this->f0x88_64;
    if (v15 == NULL) {
        v16 = NULL;
    } else {
        for (;;) {
            v13 = (struct s_14032d630_0 *)v15->f0x50_64;
            if ((*(uint32_u *)((void *)v13 + 488) & 0x80000) != 0) {
                v16 = this;
                break;
            }
            v15 = (struct s_1403421a0_32 *)v15->f0x60_64;
            if (v15 == NULL) {
                v16 = NULL;
                break;
            }
        }
    }
    if (v15 == NULL) {
        return (uint64_t)v13;
    }
    do {
        if (v15->f0x38_32 == -1) {
            v17 = (struct s_1403421a0_34 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
        } else {
            v17 = (void *)v15 + 72;
        }
        v18 = v17->f0x0_64;
        sub_1402e5ad0((void *)this + 320, &local_38);
        v19 = (struct s_1403421a0_35 *)local_30;
        if (v19 != NULL) {
            v19->f0x0_64 = v18;
            v19->f0x8_64 = (uint64_t)v15;
            v19->f0x10_32 = 0xffffffff;
        }
        v20 = local_38;
        v21 = v19->f0x0_64;
        if (this->f0x148_32 - this->f0x174_32 == 1) {
            v22 = v20;
        } else {
            v23 = this->f0x188_32;
            if (v23 == 0) {
                v22 = v20;
            } else {
                v24 = this->f0x180_64;
                v25 = *(uint32_u *)(((v24 == 0 ? (uint64_t)this + 376 : 0) | v24) + ((((int64_t)v23 - 1) & (int32_t)v21) << 2));
                if (v25 == -1) {
                    v22 = v20;
                } else {
                    v26 = (void *)this->f0x140_64;
                    v27 = v25;
                    for (;;) {
                        v28 = v26 + (int64_t)v27 * 24;
                        if (*(uint64_u *)v28 == v21) break;
                        v29 = *(uint32_u *)(v28 + 16);
                        if (v29 == -1) {
                            v22 = v20;
                            goto L_b48;
                        }
                        v27 = v29;
                    }
                    if (v27 == -1) {
                        v22 = v20;
                    } else {
                        *(uint128_u *)v28 = *(uint128_u *)v19;
                        if ((int32_t)this->f0x174_32 < 1) {
                            v30 = 0xffffffff;
                        } else {
                            v30 = this->f0x170_32;
                        }
                        *(uint32_u *)(this->f0x140_64 + (int64_t)v20 * 24) = v30;
                        this->f0x174_32 = this->f0x174_32 + 1;
                        this->f0x170_32 = v20;
                        v31 = this->f0x160_64;
                        if (v20 > -1) {
                            v32 = v20;
                        } else {
                            v32 = v20 + 31;
                        }
                        v33 = ((v31 == 0 ? (uint64_t)this + 336 : 0) | v31) + ((int64_t)(v32 >> 5) << 2);
                        *(uint32_u *)v33 = *(uint32_u *)v33 & ~shl32(1, (uint8_t)((uint32_t)v20 & 0x1f));
                        v22 = v27;
                    }
                    if (v27 != -1) goto L_b50;
                }
            }
        }
    L_b48:
        if ((uint32_t)sub_1402e9ed0((void *)this + 320, this->f0x148_32 - this->f0x174_32, 0) == 0) {
            v34 = (uint64_t)this + 376;
            v35 = (this->f0x188_32 - 1) & (uint32_t)v21;
            v19->f0x14_32 = v35;
            v36 = this->f0x180_64;
            v19->f0x10_32 = *(uint32_u *)(((v36 == 0 ? v34 : 0) | v36) + ((((int64_t)(int32_t)this->f0x188_32 - 1) & v35) << 2));
            v37 = this->f0x180_64;
            *(uint32_u *)(((v37 == 0 ? v34 : 0) | v37) + ((((int64_t)(int32_t)this->f0x188_32 - 1) & v35) << 2)) = v22;
        }
    L_b50:
        v15 = (struct s_1403421a0_32 *)v15->f0x60_64;
        if (v16 == NULL) continue;
        if (v15 == NULL) {
            v16 = NULL;
        } else {
            while ((*(uint32_u *)(v15->f0x50_64 + 488) & 0x80000) == 0) {
                v15 = (struct s_1403421a0_32 *)v15->f0x60_64;
                if (v15 == NULL) {
                    v16 = NULL;
                    break;
                }
            }
        }
    } while (v15 != NULL);
    return (uint64_t)v15;
}
