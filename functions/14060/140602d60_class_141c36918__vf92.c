/* class_141c36918::vf92 @ 0x140602d60
 * name: class_141c36918::vf92 (vtable); C name class_141c36918__vf92
 * 1470 bytes, 66 blocks, 320 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140602ee2 sub_14038ce70
 *   0x14060303d acosf (import)
 *   0x1406032f9 (indirect)
 * structure: 28 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 22 loads from read-only memory folded
 * class: class_141c36918 (slot 92, overrides sub_140602550) [likely]
 * vtable slots:
 *   slot 92 of 0x141c36918 vtable_141c36918 [code]
 * interface:
 *   signature: void class_141c36918__vf92(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c36918; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x130_64, f0x138_32, f0x148_32, f0x14c_32, f0x150_32, f0x154_32, f0x158_32, f0x15c_32, f0x160_8 */

struct s_140602d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140602d60_33 * */
    uint8_t _pad_0x98[1008];
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140602d60_32) == 1164, "");

struct s_140602d60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140602d60_33) == 168, "");

struct s_140602d60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[28];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[28];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[28];
    union { uint32_t f0x70_32; float f0x70_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140602d60_34) == 116, "");

// 0x140602d60 class_141c36918__vf92 (1470 bytes)
// likely: that there is no result (heuristic)
void class_141c36918__vf92(struct class_141c36918 *this, uint128_t a2)
{
    struct s_140602d60_33 *v1;
    uint64_t v2, v3;
    uint32_t v4, v45;
    float v5, v6, v7, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v35, v37, v39;
    uint128_t v8, v9, v14, v23, v24;
    struct s_140602d60_34 *v34, *v36, *v38, *v40, *v41, *v42, *v43;
    int32_t v44, v46;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;

    v1 = *(ptr_u *)(this->f0x88_64 + 144);
    if (v1 != NULL) {
        v2 = ((this->f0x160_8 & 1) == 0 ? (uint32_t)424 : 436) + (uint64_t)v1;
        v3 = *(uint64_u *)v2;
        v4 = *(uint32_u *)(v2 + 8);
        *(uint64_u *)local_c8 = v3;
        local_c0 = v4;
        v5 = *(float_u *)&local_c8[4];
        if (!(0.0001f > as_f32((uint32_t)v3 & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v5) & 0x7fffffff))) {
            v6 = v5 * v5 + as_f32((uint32_t)v3) * as_f32((uint32_t)v3) + 0.0f;
            if (f32_unordered(v6, 1.0f) || f32_lessgreater(v6, 1.0f)) {
                if (!(1e-8f > v6)) {
                    v7 = 1.0f / f32_sqrt(v6);
                    v8 = insert128((uint128_t)v3, as_u32(as_f32((uint32_t)v3) * v7), 0, 32);
                    v9 = insert128(0x3f800000, as_u32(v7 * 0.0f), 0, 32);
                    v5 = v5 * v7;
                } else {
                    v8 = 0;
                    v9 = 0;
                    v5 = 0.0f;
                }
            } else {
                v8 = v3;
                v9 = 0;
            }
            *(uint32_u *)local_c8 = this->f0x154_32 + v1->f0x9c_32;
            *(uint32_u *)&local_c8[4] = this->f0x158_32 + v1->f0xa0_32;
            local_c0 = this->f0x15c_32 + v1->f0xa4_32;
            sub_14038ce70(local_c8, &local_b8);
            v10 = as_f32(local_b4);
            v11 = as_f32(local_b8);
            v12 = v10 * v10 + v11 * v11 + 0.0f;
            if (f32_unordered(v12, 1.0f) || f32_lessgreater(v12, 1.0f)) {
                if (!(1e-8f > v12)) {
                    v13 = 1.0f / f32_sqrt(v12);
                    v14 = insert128(0x3f800000, as_u32(v13 * 0.0f), 0, 32);
                    v10 = v10 * v13;
                    v11 = v11 * v13;
                } else {
                    v14 = 0;
                    v10 = 0.0f;
                    v11 = 0.0f;
                }
            } else {
                v14 = 0;
            }
            v15 = as_f32((uint32_t)v14) * 0.0f;
            v16 = v10 - v15;
            v17 = v15 - v11;
            v18 = v11 * 0.0f - v10 * 0.0f;
            v19 = v17 * v17 + v16 * v16 + v18 * v18;
            if (f32_unordered(v19, 1.0f) || f32_lessgreater(v19, 1.0f)) {
                if (!(1e-8f > v19)) {
                    v20 = 1.0f / f32_sqrt(v19);
                    v16 = v16 * v20;
                    v18 = v18 * v20;
                    v17 = v17 * v20;
                } else {
                    v16 = 0.0f;
                    v18 = 0.0f;
                    v17 = 0.0f;
                }
            }
            v21 = as_f32((uint32_t)v9) * as_f32((uint32_t)v14);
            v22 = as_f32((uint32_t)v8) * v11 + v5 * v10 + v21;
            if (!(-1.0f > v22)) {
                v23 = insert128(v8, as_u32(f32_min_x86(v22, 1.0f)), 0, 32);
            } else {
                v23 = 0xbf800000;
            }
            v24 = acosf(v23, insert128(v9, as_u32(v21), 0, 32), v23, v14) /* likely */;
            if (as_f32((uint32_t)v8) * v16 + v5 * v17 + as_f32((uint32_t)v9) * v18 > 0.0f) {
                v24 = insert128(v24, as_u32(as_f32((uint32_t)v24) * -1.0f), 0, 32);
            }
        } else {
            v24 = 0;
        }
        v25 = this->f0x14c_f32;
        v26 = as_f32((uint32_t)v24) - v25;
        if (!(v26 > 3.1415927f)) {
            if (!(-3.1415927f > v26)) {
                v27 = v26;
            } else {
                v27 = v26 + 6.2831855f;
            }
        } else {
            v27 = v26 + -6.2831855f;
        }
        if (f32_unordered(v27, 0.0f) || f32_lessgreater(v27, 0.0f)) {
            v28 = as_f32((uint32_t)a2) * this->f0x148_f32 * 0.017453292f;
            v29 = as_f32((uint32_t)(insert128(a2, as_u32(v28), 0, 32) ^ 0x80000000));
            if (!(v29 > v27)) {
                v29 = f32_min_x86(v27, v28);
            }
            v30 = v25 + v29;
            if (!(v30 > 3.1415927f)) {
                v31 = v30;
            } else {
                v31 = v30;
                do {
                    v32 = v31 + -6.2831855f;
                    v31 = v32;
                } while (v32 > 3.1415927f);
            }
            if (!(-3.1415927f > v31)) {
                v33 = v31;
            } else {
                do {
                    v33 = v31 + 6.2831855f;
                    v31 = v33;
                } while (-3.1415927f > v31);
            }
            this->f0x14c_f32 = v33;
        }
    }
    v34 = (struct s_140602d60_34 *)this->f0x130_64;
    if (*(int32_u *)(this->f0x88_64 + 1160) >= (int32_t)this->f0x150_32) {
        v34->f0x10_32 = 0;
        *(uint32_u *)(this->f0x130_64 + 48) = 0;
        *(uint32_u *)(this->f0x130_64 + 80) = 0;
        *(uint32_u *)(this->f0x130_64 + 112) = 0;
        v35 = this->f0x14c_f32;
        v36 = (struct s_140602d60_34 *)this->f0x130_64;
        if (-2.3561945f > v35) {
            v36->f0x30_32 = 0x3f800000;
        } else if (!(-0.7853982f > v35)) {
            if (!(0.7853982f > v35)) {
                if (!(2.3561945f > v35)) {
                    v36->f0x30_32 = 0x3f800000;
                } else {
                    v36->f0x70_32 = 0x3f800000;
                }
            } else {
                v36->f0x10_32 = 0x3f800000;
            }
        } else {
            v36->f0x50_32 = 0x3f800000;
        }
    } else {
        v37 = this->f0x14c_f32;
        if (!(-1.5707964f > v37)) {
            if (!(0.0f > v37)) {
                v34->f0x50_32 = 0;
                v38 = (struct s_140602d60_34 *)this->f0x130_64;
                v39 = this->f0x14c_f32 / 1.5707964f;
                if (!(1.5707964f > v37)) {
                    v38->f0x70_f32 = 2.0f - v39;
                    *(uint32_u *)(this->f0x130_64 + 16) = 0;
                    v40 = (struct s_140602d60_34 *)this->f0x130_64;
                    v40->f0x30_f32 = 1.0f - v40->f0x70_f32;
                } else {
                    v38->f0x70_f32 = v39;
                    v41 = (struct s_140602d60_34 *)this->f0x130_64;
                    v41->f0x10_f32 = 1.0f - v41->f0x70_f32;
                    *(uint32_u *)(this->f0x130_64 + 48) = 0;
                }
            } else {
                v34->f0x50_f32 = as_f32((uint32_t)((uint128_t)as_u32(v37) ^ 0x80000000)) / 1.5707964f;
                *(uint32_u *)(this->f0x130_64 + 112) = 0;
                v42 = (struct s_140602d60_34 *)this->f0x130_64;
                v42->f0x10_f32 = 1.0f - v42->f0x50_f32;
                *(uint32_u *)(this->f0x130_64 + 48) = 0;
            }
        } else {
            v34->f0x50_f32 = v37 / 1.5707964f + 2.0f;
            *(uint32_u *)(this->f0x130_64 + 112) = 0;
            *(uint32_u *)(this->f0x130_64 + 16) = 0;
            v43 = (struct s_140602d60_34 *)this->f0x130_64;
            v43->f0x30_f32 = 1.0f - v43->f0x50_f32;
        }
    }
    v44 = this->f0x138_32;
    if (v44 >= 1) {
        v45 = 0;
        do {
            this->vt->vf127(this, v45) /* likely */;
            v46 = v45 + 1;
            v45 = v46;
        } while ((int32_t)v45 < v44);
    }
    return;
}
