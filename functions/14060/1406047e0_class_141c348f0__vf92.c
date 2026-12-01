/* class_141c348f0::vf92 @ 0x1406047e0
 * name: class_141c348f0::vf92 (vtable); C name class_141c348f0__vf92
 * 701 bytes, 49 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14060487f (indirect)
 *   0x1406048a1 (indirect)
 *   0x1406049ad (indirect)
 *   0x1406049c4 (indirect)
 *   0x140604a88 (indirect)
 * structure: 31 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141c348f0 (slot 92, overrides sub_140602550) [likely]
 * vtable slots:
 *   slot 92 of 0x141c348f0 vtable_141c348f0 [code]
 * interface:
 *   signature: void class_141c348f0__vf92(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c348f0; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x130_64, f0x138_32, f0x150_64, f0x158_32 */

struct s_1406047e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406047e0_32) == 152, "");

struct s_1406047e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406047e0_33) == 680, "");

struct s_1406047e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint8_t f0x148_8;
    uint8_t _pad_0x149[31];
    union { uint32_t f0x168_32; float f0x168_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406047e0_34) == 364, "");

struct s_1406047e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint8_t f0x148_8;
    uint8_t _pad_0x149[31];
    union { uint32_t f0x168_32; float f0x168_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406047e0_35) == 364, "");

// 0x1406047e0 class_141c348f0__vf92 (701 bytes)
// likely: that there is no result (heuristic)
void class_141c348f0__vf92(struct class_141c348f0 *this, float a2)
{
    int32_t v1, v11, v30, v32;
    uint64_t v2, v3, v4, v6, v14;
    void *v5, *v7, *v8, *v10, *v12, *v19, *v22, *v23, *v25, *v26, *v27, *v28;
    struct s_1406047e0_33 *v9;
    uint32_t v13, v16, v31;
    struct s_1406047e0_34 *v15;
    struct s_1406047e0_35 *v17;
    float v18, v20, v21, v24, v29;

    v1 = this->f0x158_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = 0;
        v4 = v1;
        do {
            v5 = (void *)this->f0x130_64;
            v6 = v2 + this->f0x150_64;
            v7 = (void *)(v6 + 40);
            if ((*(uint8_t *)v7 & 2) != 0) {
                v8 = *(ptr_u *)(this->f0x88_64 + 144);
                if (v8 == NULL) {
                    *(uint32_u *)(v5 + v3 + 48) = 0;
                    goto continue_b42;
                }
                v9 = (struct s_1406047e0_33 *)VCALL(v8, 182)(v8) /* likely */;
                if (v9 == NULL) {
                    *(uint32_u *)(v5 + v3 + 48) = 0;
                    goto continue_b42;
                }
                v10 = (void *)v9->f0x2a0_64;
                if (v10 == NULL) {
                    *(uint32_u *)(v5 + v3 + 48) = 0;
                    goto continue_b42;
                }
                if ((uint32_t)VCALL(v10, 211)(v10) /* likely */ == 0) {
                    *(uint32_u *)(v5 + v3 + 48) = 0;
                    goto continue_b42;
                }
            }
            if ((*(uint8_t *)v7 & 1) != 0) {
                v11 = *(uint32_u *)(v6 + 32);
                if (v11 < 1) {
                    *(uint32_u *)(v5 + v3 + 48) = 0;
                    goto continue_b42;
                }
                v12 = (void *)(*(uint64_u *)(v6 + 24) + 48);
                v13 = 0;
                v14 = (uint32_t)v11;
                do {
                    v15 = *(ptr_u *)(v12 - 32);
                    if (v15 == NULL) {
                        v16 = 0;
                    } else if ((v15->f0x148_8 & 1) != 0) {
                        v16 = 1;
                    } else if (!(v15->f0x168_f32 > 0.0f)) {
                        v16 = 0;
                    } else {
                        v16 = 1;
                    }
                    v17 = *(ptr_u *)v12;
                    if (v17 != NULL) {
                        if (v16 != 0) {
                            if ((v17->f0x148_8 & 1) != 0) {
                                v16 = 1;
                            } else if (!(v17->f0x168_f32 > 0.0f)) {
                                v16 = 0;
                            } else {
                                v16 = 1;
                            }
                        }
                    }
                    if (v13 != 0 || v16 != 0) {
                        v13 = 1;
                    } else {
                        v13 = 0;
                    }
                    v12 = v12 + 64;
                    v14 = v14 - 1;
                } while (v14 != 0);
                if (v13 == 0) {
                    *(uint32_u *)(v5 + v3 + 48) = 0;
                    goto continue_b42;
                }
                v18 = *(float_u *)(v6 + 20);
                if (!f32_unordered(v18, 0.0f) && !f32_lessgreater(v18, 0.0f)) {
                    *(uint32_u *)(v5 + v3 + 48) = *(uint32_u *)(v6 + 16);
                }
            }
            v19 = (void *)(v6 + 16);
            v20 = *(float_u *)v19;
            v21 = *(float_u *)(v2 + this->f0x150_64 + 20);
            if (f32_unordered(v21, 0.0f) || f32_lessgreater(v21, 0.0f)) {
                v22 = v5 + v3;
                v23 = v22 + 48;
                v24 = v20 - *(float_u *)v23;
                if ((*(uint8_t *)v7 & 4) != 0) {
                    v25 = v22 + 40;
                    v26 = *(ptr_u *)v25;
                    if (v26 != NULL) {
                        if (v24 > 0.0f) {
                            if ((uint32_t)VCALL(v26, 94)(v26) /* likely */ == 0) goto continue_b42;
                        }
                        if (0.0f > v24) {
                            v27 = *(ptr_u *)v25;
                            if ((uint32_t)VCALL(v27, 93)(v27) /* likely */ == 0) goto continue_b42;
                        }
                    }
                }
                *(uint32_u *)v7 = *(uint32_u *)v7 & 0xfffffffb;
                if (as_f32((uint32_t)((uint128_t)as_u32(v24) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.0001f) {
                    v28 = (void *)(v6 + 20);
                    v29 = *(float_u *)v28;
                    if (v29 > a2) {
                        *(float_u *)v23 = v24 / v29 * a2 + *(float_u *)v23;
                        *(float_u *)v28 = *(float_u *)v28 - a2;
                        goto continue_b42;
                    }
                }
                *(uint32_u *)v23 = *(uint32_u *)v19;
                *(uint32_u *)(v6 + 20) = 0;
            } else {
                *(float_u *)(v5 + v3 + 48) = v20;
            }
        continue_b42:
            v2 = v2 + 88;
            v3 = v3 + 32;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    v30 = this->f0x138_32;
    if (v30 >= 1) {
        v31 = 0;
        do {
            this->vt->vf127(this, v31) /* likely */;
            v32 = v31 + 1;
            v31 = v32;
        } while ((int32_t)v31 < v30);
    }
    return;
}
