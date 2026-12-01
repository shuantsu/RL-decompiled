/* class_141b7eaa0::vf133 @ 0x140838260
 * name: class_141b7eaa0::vf133 (vtable); C name class_141b7eaa0__vf133
 * 1178 bytes, 25 blocks, 270 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140838339 sub_140735830
 *   0x14083839a sqrt (import)
 *   0x1408383d1 sub_140735830
 *   0x140838454 sub_140735830
 *   0x14083849d (indirect)
 *   0x1408384b4 (indirect)
 *   0x140838631 sub_140735830
 *   0x140838649 (indirect)
 *   0x14083867a sub_1407953d0
 *   0x14083869d sub_140735830
 *   0x1408386c0 sub_140735830
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b7eaa0 (slot 133, introduced; also inherited by 251 classes)
 * vtable slots:
 *   slot 133 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 133 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 133 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 133 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 133 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 133 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 133 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 133 of 0x141b99500 vtable_141b99500 [code]
 *   slot 133 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 133 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 133 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 133 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 133 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 133 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 133 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 133 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf133(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf133 at 0x14083849d, through class_141b7eaa0::vf133
 */
struct s_1407953d0_1; /* likely: accessed elsewhere (types.h) */

struct s_140838260_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140838260_1) == 12, "");

struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0xc9_8 */

struct s_140838260_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140838260_32) == 44, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x140838260 class_141b7eaa0__vf133 (1178 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf133(struct class_141b7eaa0 *this, struct s_140838260_1 *a2, struct s_1407953d0_1 *a3, uint64_t a4, uint64_t a5)
{
    struct s_140838260_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v17, v18, v20, v22, v23, v25, v26, v27, v28, v29, v30,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45;
    uint128_t v11, v12;
    uint32_t v13;
    uint64_t v14, v19, v21, v31;
    struct s_140737860_0 *v15;
    void *v16, *v24;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint8_t local_88[8];
    uint32_t local_80;

    v1 = (struct s_140838260_32 *)a5;
    v2 = a2->f0x0_f32 * 35.0f;
    v3 = a2->f0x4_f32 * 35.0f;
    v4 = a2->f0x8_f32 * 35.0f;
    v5 = as_f32(v1->f0x24_32 & 0x7fffffff);
    local_98 = as_u32(v2);
    local_94 = as_u32(v3);
    local_90 = as_u32(v4);
    if (!(0.08f > v5)) {
        v6 = *(float_u *)(a4 + 4);
        v7 = *(float_u *)a4;
        v8 = *(float_u *)(a4 + 8);
        v9 = v7 * v7;
        local_a4 = as_u32(v6 + 0.0f);
        local_a8 = as_u32(v7 + 0.0f);
        v10 = v6 * v6 + v9 + v8 * v8;
        v11 = v_fconvert32to64x2((uint64_t)as_u32(v10));
        if (0.0 > as_f64((uint64_t)v11)) {
            v12 = sqrt(v11, v11, v9, v10) /* likely */;
        } else {
            v12 = v_fsqrt64x2(v11);
        }
        local_a0 = as_u32((float)as_f64((uint64_t)v12) * v1->f0x24_f32 + v8);
        v13 = 0;
        v14 = (uint64_t)&local_a8;
    } else {
        v15 = *(ptr_u *)&g_1424ffc98;
        local_a8 = as_u32(v2 * -1.0f);
        local_a4 = as_u32(v3 * -1.0f);
        local_a0 = as_u32(v4 * -1.0f);
        sub_140735830(v15, this, &local_a8, (void *)this + 156, 0, v1);
        v13 = 0;
        v14 = a4;
    }
    v16 = (void *)this + 156;
    sub_140735830(*(uint64_u *)&g_1424ffc98, this, v14, v16, v13, v1);
    v17 = v1->f0x28_f32;
    if (1.0f > v17) {
        if (0.08f > as_f32((uint32_t)((uint128_t)v1->f0x24_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            v18 = *(float_u *)a4;
            v19 = a4 + 4;
            v20 = *(float_u *)v19;
            v21 = a4 + 8;
            v22 = *(float_u *)v21;
            if ((v20 * v20 + v18 * v18 + v22 * v22) * v17 > 144.0f) {
                sub_140735830(*(uint64_u *)&g_1424ffc98, this, &local_98, v16, v13, v1);
                v23 = 1.0f - v1->f0x28_f32;
                v24 = (void *)(uint64_t)this->vt;
                v25 = v23 * *(float_u *)v19;
                v26 = v23 * *(float_u *)v21;
                *(float_u *)local_88 = v23 * *(float_u *)a4;
                *(float_u *)&local_88[4] = v25;
                local_80 = as_u32(v26);
                ((struct class_141b7eaa0_vtbl *)v24)->vf133(this, a2, a3, local_88, v1) /* likely */;
                return;
            }
        }
        this->vt->vf124(this, v1) /* likely */;
        if (this->f0xc9_8 == 2) {
            return;
        }
        v1->f0x24_32 = v13;
        v27 = v1->f0x1c_f32;
        v28 = v1->f0x20_f32;
        v29 = v28 * v28 + v27 * v27 + 0.0f;
        if (f32_unordered(v29, 1.0f) || f32_lessgreater(v29, 1.0f)) {
            if (!(1e-8f > v29)) {
                v30 = 1.0f / f32_sqrt(v29);
                v31 = v_shuffle32x4(insert128(0x3f800000, as_u32(v30 * v27), 0, 32), insert128(0x3f800000, as_u32(v30 * v28), 0, 32), 0, 4, 1, 5);
                v32 = v30 * 0.0f;
            } else {
                v31 = 0;
                v32 = 0.0f;
            }
        } else {
            v31 = v1->f0x1c_64;
            v32 = as_f32(v13);
        }
        v1->f0x1c_64 = v31;
        v33 = 1.0f - v1->f0x28_f32;
        v1->f0x24_f32 = v32;
        v34 = *(float_u *)(a4 + 8);
        v35 = *(float_u *)(a4 + 4);
        v36 = v1->f0x1c_f32;
        v37 = v1->f0x20_f32;
        v38 = v36 * *(float_u *)a4;
        local_80 = as_u32(v32);
        v39 = *(float_u *)a4;
        *(uint64_u *)local_88 = v31;
        v40 = v37 * v35 + v38 + v1->f0x24_f32 * v34;
        v41 = (v39 - v40 * v36) * v33;
        v42 = v34 - v40 * v1->f0x24_f32;
        local_a8 = as_u32(v41);
        v43 = v41 * *(float_u *)a4;
        v44 = (v35 - v40 * v37) * v33;
        v45 = v42 * v33;
        local_a4 = as_u32(v44);
        local_a0 = as_u32(v45);
        if (v44 * v35 + v43 + v34 * v45 >= 0.0f) {
            sub_140735830(*(uint64_u *)&g_1424ffc98, this, &local_a8, v16, v13, v1);
            if (1.0f > v1->f0x28_f32) {
                this->vt->vf124(this, v1) /* likely */;
                if (this->f0xc9_8 == 2) {
                    return;
                }
                sub_1407953d0(this, a3, &local_a8, (void *)v1 + 28, local_88, v1->f0x28_32);
                sub_140735830(*(uint64_u *)&g_1424ffc98, this, &local_a8, v16, v13, v1);
            }
        }
    }
    sub_140735830(*(uint64_u *)&g_1424ffc98, this, &local_98, v16, v13, v1);
    return;
}
