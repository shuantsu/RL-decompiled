/* class_141b842f8::vf80 @ 0x140534fa0
 * name: class_141b842f8::vf80 (vtable); C name class_141b842f8__vf80
 * 731 bytes, 54 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140535020 class_141b84018::vf80
 *   0x14053502b (indirect)
 *   0x140535037 (indirect)
 *   0x14053504a (indirect)
 *   0x140535094 (indirect)
 *   0x1405350a6 sub_1404ab960
 *   0x1405350c0 (indirect)
 *   0x14053517d sub_1404268e0
 *   0x1405351e1 (indirect)
 *   0x1405351f8 (indirect)
 *   0x140535223 sub_1404405f0
 *   0x140535267 sub_140324c10
 * structure: 30 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b842f8 (slot 80, overrides class_141b84018::vf80; also inherited by 35 classes) [likely]
 * vtable slots:
 *   slot 80 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 80 of 0x141b84838 vtable_141b84838 [code]
 *   slot 80 of 0x141b86320 vtable_141b86320 [code]
 *   slot 80 of 0x141b98540 vtable_141b98540 [code]
 *   slot 80 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 80 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 80 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 80 of 0x141baf820 vtable_141baf820 [code]
 *   slot 80 of 0x141be0240 vtable_141be0240 [code]
 *   slot 80 of 0x141be0780 vtable_141be0780 [code]
 *   slot 80 of 0x141be4be8 vtable_141be4be8 [code]
 *   slot 80 of 0x141be5128 vtable_141be5128 [code]
 *   slot 80 of 0x141be5668 vtable_141be5668 [code]
 *   slot 80 of 0x141be5ba8 vtable_141be5ba8 [code]
 *   slot 80 of 0x141be60e8 vtable_141be60e8 [code]
 *   slot 80 of 0x141be6628 vtable_141be6628 [code]
 * interface:
 *   signature: void class_141b842f8__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c95e20::vf87 at 0x1407730ea, through class_141c95e20::vf80
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64, f0x128_64, f0x130_32, f0x134_32, f0x138_64, f0x148_64, f0x158_64, f0x170_32, f0x174_32, f0x18c_32, f0x190_8, f0x1c0_32 */

struct s_140534fa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140534fa0_32) == 432, "");

struct s_140534fa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_140534fa0_34 * */
    uint8_t _pad_0xe8[20];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[208];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140534fa0_33) == 472, "");

struct s_1404ab960_0; /* likely: accessed elsewhere (types.h) */

struct s_140534fa0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[100];
    uint64_t f0xe0_64; /* struct s_140534fa0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140534fa0_34) == 232, "");

struct s_140534fa0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140534fa0_36 * */
    uint8_t _pad_0x58[308];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140534fa0_35) == 400, "");

struct s_140534fa0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140534fa0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140534fa0_36) == 136, "");

struct s_1404405f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140534fa0 class_141b842f8__vf80 (731 bytes)
// likely: that there is no result (heuristic)
void class_141b842f8__vf80(struct class_141b842f8 *this)
{
    uint32_t v1, v2, v19, v28;
    float v3, v4;
    void *v5, *v8, *v11, *v23;
    struct s_140534fa0_32 *v6;
    struct s_140534fa0_33 *v7, *v12;
    struct s_1404ab960_0 *v9;
    uint64_t v10, v13, v18, v20, v24, v29;
    struct s_140534fa0_34 *v14, *v15, *v16;
    struct s_140534fa0_35 *v17;
    struct s_140534fa0_36 *v21;
    int32_t v22, v25, v27;
    struct s_1404405f0_0 *v26;

    v1 = this->f0x1c0_32;
    if (((uint8_t)v1 & 1) != 0) {
        if ((this->f0x18c_32 & 0x10000000) == 0 || (v1 & 0xfffffffe) != 0) goto L_140534ff6;
    }
    v2 = this->f0x18c_32 >> 31;
    this->f0x1c0_32 = (((((v2 << 2) | (v1 & 0xfffffffb)) & 0xfffffff7) | ((v2 ^ 1) << 3)) & 0xffffffef) | 1;
L_140534ff6:
    v3 = this->f0x174_f32;
    if (!f32_unordered(v3, 0.0f) && !f32_lessgreater(v3, 0.0f)) {
        v4 = this->f0x170_f32;
        if (v4 > 0.0f) {
            this->f0x174_f32 = v4;
        }
    }
    class_141b84018__vf80((struct class_141b84018 *)this);
    this->vt->vf132(this) /* likely */;
    this->vt->vf98(this) /* likely */;
    v5 = (void *)this->f0x88_64;
    v6 = (struct s_140534fa0_32 *)VCALL(v5, 43)(v5) /* likely */;
    if ((this->f0x190_8 & 4) != 0) {
        v7 = (struct s_140534fa0_33 *)this->f0x90_64;
        if ((v7 == NULL || (v7->f0xfc_32 & 0x4000000) != 0) && v6 != NULL) {
            v8 = (void *)v6->f0x1a8_64;
            VCALL(v8, 2)(v8, this) /* likely */;
        }
    }
    v9 = (struct s_1404ab960_0 *)this->f0x158_64;
    if (v9 != NULL) {
        sub_1404ab960(v9, this);
    }
    v10 = this->f0x148_64;
    if (v10 != 0) {
        v11 = (void *)this->f0x88_64;
        VCALL(v11, 21)(v11, v10, this) /* likely */;
    }
    if ((this->f0x190_8 & 1) == 0) {
        v12 = (struct s_140534fa0_33 *)this->f0x90_64;
        if (v12 != NULL && (v12->f0xfc_32 & 0x2000) != 0) {
            if ((this->f0x18c_32 & 0x280000) == 0x280000) {
                v13 = v12->f0x1d0_64;
                if (v13 == 0) {
                    v14 = (struct s_140534fa0_34 *)v12->f0xe0_64;
                    if (v14 != NULL) {
                        v15 = (struct s_140534fa0_34 *)v14->f0xe0_64;
                        if (v15 != NULL) {
                            while (v15 != v14) {
                                v16 = (struct s_140534fa0_34 *)v15->f0xe0_64;
                                if (v16 == NULL) {
                                    v14 = v15;
                                    break;
                                }
                                v14 = v15;
                                v15 = v16;
                            }
                        }
                        if ((int32_t)v14->f0x78_32 < 1) {
                            v17 = NULL;
                        } else {
                            v18 = 0;
                            v19 = 0;
                            for (;;) {
                                v17 = *(ptr_u *)(v18 + v14->f0x70_64);
                                if (v17 == NULL) goto continue_b36;
                                v20 = sub_1404268e0();
                                if (v20 != 0) {
                                    v21 = (struct s_140534fa0_36 *)v17->f0x50_64;
                                    if (v21 == NULL) goto continue_b36;
                                    while ((uint64_t)v21 != v20) {
                                        v21 = (struct s_140534fa0_36 *)v21->f0x80_64;
                                        if (v21 == NULL) goto continue_b36;
                                    }
                                }
                                if ((v17->f0x18c_32 & 0x280000) == 0x280000) break;
                            continue_b36:
                                v22 = v19 + 1;
                                if (v22 >= (int32_t)v14->f0x78_32) {
                                    v17 = NULL;
                                    break;
                                }
                                v18 = v18 + 8;
                                v19 = v22;
                            }
                        }
                        this->f0x138_64 = (uint64_t)v17;
                    }
                } else {
                    this->f0x138_64 = v13;
                }
            }
        }
    }
    if ((uint32_t)this->vt->vf154(this) /* likely */ != 0) {
        v23 = (void *)this->f0x88_64;
        VCALL(v23, 0)(v23, this) /* likely */;
    }
    if ((int32_t)this->f0x130_32 < 1) {
        return;
    }
    v24 = 0;
    v25 = 0;
    do {
        v26 = *(ptr_u *)(v24 + this->f0x128_64);
        if (v26 != NULL) {
            sub_1404405f0(v26, this);
        }
        v27 = v25 + 1;
        v24 = v24 + 8;
        v25 = v27;
    } while (v25 < (int32_t)this->f0x130_32);
    v28 = this->f0x134_32;
    this->f0x130_32 = 0;
    if (v28 != 0) {
        this->f0x134_32 = 0;
        v29 = this->f0x128_64;
        if (v29 != 0) {
            this->f0x128_64 = sub_140324c10(v29, 0, 8) /* likely */;
        }
    }
    return;
}
