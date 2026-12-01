/* class_141b842f8::vf82 @ 0x140536cc0
 * name: class_141b842f8::vf82 (vtable); C name class_141b842f8__vf82
 * 767 bytes, 53 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140536d17 (indirect)
 *   0x140536d9e sub_1402d7bd0
 *   0x140536dc3 sub_140324c10
 *   0x140536e0a sub_140447cb0
 *   0x140536e28 (indirect)
 *   0x140536e67 sub_140324c10
 *   0x140536e7c memcpy (import)
 *   0x140536e9f sub_140324c10
 *   0x140536eaf sub_140324820
 *   0x140536ebf (indirect)
 *   0x140536ed7 (indirect)
 *   0x140536ef1 (indirect)
 *   0x140536f07 (indirect)
 *   0x140536f11 sub_14054aae0
 *   0x140536f29 sub_14054aae0
 *   0x140536f3d sub_1404b9280
 *   0x140536f5a sub_1404b9280
 *   0x140536f8a sub_14054aae0
 * tail calls:
 *   class_141b84018::vf82
 * structure: 30 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b842f8 (slot 82, overrides class_141b84018::vf82; also inherited by 46 classes) [likely]
 * vtable slots:
 *   slot 82 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 82 of 0x141b84838 vtable_141b84838 [code]
 *   slot 82 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 82 of 0x141b86320 vtable_141b86320 [code]
 *   slot 82 of 0x141b86860 vtable_141b86860 [code]
 *   slot 82 of 0x141b98540 vtable_141b98540 [code]
 *   slot 82 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 82 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 82 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 82 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 82 of 0x141bace08 vtable_141bace08 [code]
 *   slot 82 of 0x141baf820 vtable_141baf820 [code]
 *   slot 82 of 0x141be0240 vtable_141be0240 [code]
 *   slot 82 of 0x141be0780 vtable_141be0780 [code]
 *   slot 82 of 0x141be4be8 vtable_141be4be8 [code]
 *   slot 82 of 0x141be5128 vtable_141be5128 [code]
 * interface:
 *   signature: void class_141b842f8__vf82(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c95e20::vf87 at 0x140772f99, through class_141c95e20::vf82
 * virtual caller (likely): class_141c95e20::vf87 at 0x1407730bc, through class_141c95e20::vf82
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64, f0x118_64, f0x120_32, f0x128_64, f0x130_32, f0x134_32, f0x138_64, f0x148_64, f0x158_64, f0x160_64, f0x190_8 */

struct s_140536cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140536cc0_32) == 256, "");

struct s_140447cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_140536cc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140536cc0_33) == 432, "");

struct s_1404b9280_0; /* likely: accessed elsewhere (types.h) */

// 0x140536cc0 class_141b842f8__vf82 (767 bytes)
// likely: that there is no result (heuristic)
void class_141b842f8__vf82(struct class_141b842f8 *this, uint32_t a2)
{
    uint32_t v1, v6, v19;
    struct s_140536cc0_32 *v2, *v26;
    int64_t v3;
    void *v4, *v8, *v10, *v17, *v21, *v23, *v24, *v25, *v31;
    uint64_t v5, v9, v14, v18, v20, v29;
    int32_t v7, v11, v12, v13, v15, v30, v32;
    bool v16;
    struct s_140536cc0_33 *v22;
    struct s_1404b9280_0 *v27;
    struct s_1404b9280_0 *v28;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = a2;
    v2 = (struct s_140536cc0_32 *)this->f0x90_64;
    if (v2 != NULL && (v2->f0xfc_32 & 0x2000) != 0 && (this->f0x190_8 & 1) == 0) {
        this->f0x138_64 = 0;
    }
    if ((int32_t)this->f0x120_32 >= 1) {
        if ((uint32_t)this->vt->vf146(this) /* likely */ != 0) {
            local_48 = 0;
            *(uint64_u *)local_40 = 0;
            if ((int32_t)this->f0x120_32 < 1) {
                v3 = 0;
                v4 = NULL;
            } else {
                shadow_0 = 0;
                v5 = 0;
                v3 = 0;
                v4 = NULL;
                v6 = 0;
                v7 = 0;
                do {
                    v8 = *(ptr_u *)(v5 + this->f0x118_64);
                    if (v8 == NULL) goto continue_b20;
                    v9 = *(uint64_u *)v8;
                    if (v9 == 0) goto continue_b20;
                    if ((int32_t)v3 >= 1) {
                        v10 = v4;
                        v11 = 0;
                        do {
                            if (*(uint64_u *)v10 == v9) goto continue_b20;
                            v12 = v11 + 1;
                            v10 = v10 + 8;
                            v11 = v12;
                        } while (v11 < (int32_t)v3);
                    }
                    v13 = (uint32_t)v3 + 1;
                    *(uint32_u *)local_40 = v13;
                    if (v13 > (int32_t)v6) {
                        v14 = sub_1402d7bd0((uint32_t)v13, v6, 8);
                        *(uint32_u *)&local_40[4] = v14;
                        if (v4 != NULL || (int32_t)v14 >= 1) {
                            v4 = (void *)sub_140324c10(v4, (uint32_t)(v14 << 3), 8) /* likely */;
                            local_48 = (uint64_t)v4;
                        }
                        v5 = shadow_0;
                        v6 = v14;
                    }
                    *(uint64_u *)(v4 + ((int64_t)(int32_t)v3 << 3)) = *(uint64_u *)v8;
                    v3 = (uint32_t)v13;
                continue_b20:
                    v15 = v7 + 1;
                    v5 = v5 + 8;
                    shadow_0 = v5;
                    v7 = v15;
                } while (v7 < (int32_t)this->f0x120_32);
                v1 = shadow_1;
            }
            v16 = (int32_t)v3 < 1;
            if (!v16) {
                v17 = v4;
                v18 = (uint32_t)v3;
                do {
                    sub_140447cb0(*(uint64_u *)v17, this);
                    v17 = v17 + 8;
                    v18 = v18 - 1;
                } while (v18 != 0);
            }
            if (v1 != 0) {
                if ((uint32_t)this->vt->vf147(this) /* likely */ != 0) {
                    if ((void *)&this->f0x128_64 != &local_48) {
                        this->f0x130_32 = 0;
                        v19 = this->f0x134_32;
                        if (v16) {
                            if (v19 != 0) {
                                this->f0x134_32 = 0;
                                v20 = this->f0x128_64;
                                if (v20 != 0) {
                                    this->f0x128_64 = sub_140324c10(v20, 0, 8) /* likely */;
                                }
                            }
                        } else {
                            if (v19 != (uint32_t)v3) {
                                this->f0x134_32 = v3;
                                this->f0x128_64 = sub_140324c10(this->f0x128_64, (uint32_t)(v3 << 3), 8) /* likely */;
                            }
                            memcpy(this->f0x128_64, v4, (int64_t)(int32_t)v3 << 3) /* likely */;
                            this->f0x130_32 = v3;
                        }
                    }
                }
            }
            if (v4 != NULL) {
                sub_140324820(v4) /* likely */;
            }
        }
    }
    v21 = (void *)this->f0x88_64;
    v22 = (struct s_140536cc0_33 *)VCALL(v21, 43)(v21) /* likely */;
    if (v22 != NULL) {
        v23 = (void *)v22->f0x1a8_64;
        VCALL(v23, 3)(v23, this) /* likely */;
    }
    if (this->f0x148_64 != 0) {
        v24 = (void *)this->f0x88_64;
        VCALL(v24, 23)(v24, this) /* likely */;
    }
    v25 = (void *)this->f0x88_64;
    VCALL(v25, 1)(v25, this, v1) /* likely */;
    sub_14054aae0((void *)this + 200);
    v26 = (struct s_140536cc0_32 *)this->f0x90_64;
    if (v26 != NULL) {
        sub_14054aae0((void *)v26 + 208);
    }
    v27 = (struct s_1404b9280_0 *)this->f0x160_64;
    if (v27 == NULL) {
        v28 = (struct s_1404b9280_0 *)this->f0x158_64;
        if (v28 != NULL) {
            sub_1404b9280(v28, this);
        }
    } else {
        sub_1404b9280(v27, this);
        this->f0x160_64 = 0;
    }
    if ((int32_t)this->f0x120_32 < 1) {
        class_141b84018__vf82((struct class_141b84018 *)this); return;
    }
    v29 = 0;
    v30 = 0;
    do {
        v31 = *(ptr_u *)*(uint64_u *)(v29 + this->f0x118_64);
        if (v31 != NULL) {
            sub_14054aae0(v31 + 200);
        }
        v32 = v30 + 1;
        v29 = v29 + 8;
        v30 = v32;
    } while (v30 < (int32_t)this->f0x120_32);
    class_141b84018__vf82((struct class_141b84018 *)this); return;
}
