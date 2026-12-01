/* class_141c1f360::vf234 @ 0x14065c3d0
 * name: class_141c1f360::vf234 (vtable); C name class_141c1f360__vf234
 * 1090 bytes, 32 blocks, 246 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065c409 (indirect)
 *   0x14065c5a6 (indirect)
 *   0x14065c5ed sqrt (import)
 *   0x14065c645 sub_1403863c0
 *   0x14065c7cf (indirect)
 * structure: 14 ifs, 0 switches, 0 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * class: class_141c1f360 (slot 234, introduced; also inherited by 7 classes)
 * vtable slots:
 *   slot 234 of 0x141c1f360 vtable_141c1f360 [code]
 *   slot 234 of 0x141c1fbb0 vtable_141c1fbb0 [code]
 *   slot 234 of 0x141c2a9e0 vtable_141c2a9e0 [code]
 *   slot 234 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 234 of 0x141e99f10 vtable_141e99f10 [code]
 *   slot 234 of 0x141e9a760 vtable_141e9a760 [code]
 *   slot 234 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 234 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: void class_141c1f360__vf234(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14065c3d0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065c3d0_1) == 12, "");

struct class_141c1f360; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x3c0_64 */

struct s_14065c3d0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065c3d0_32) == 8, "");

struct s_14065c3d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[268];
    union { uint32_t f0x1a8_32; float f0x1a8_f32; };
    union { uint32_t f0x1ac_32; float f0x1ac_f32; };
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
    union { uint32_t f0x1b4_32; float f0x1b4_f32; };
    union { uint32_t f0x1b8_32; float f0x1b8_f32; };
    union { uint32_t f0x1bc_32; float f0x1bc_f32; };
    uint8_t _pad_0x1c0[416];
    union { uint32_t f0x360_32; float f0x360_f32; };
    uint8_t _pad_0x364[4];
    union { uint32_t f0x368_32; float f0x368_f32; };
    uint32_t f0x36c_32;
    uint8_t _pad_0x370[208];
    uint64_t f0x440_64; /* struct s_14065c3d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065c3d0_33) == 1096, "");

struct s_14065c3d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[604];
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065c3d0_34) == 608, "");

struct s_14065c3d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065c3d0_35) == 128, "");

// 0x14065c3d0 class_141c1f360__vf234 (1090 bytes)
// likely: that there is no result (heuristic)
void class_141c1f360__vf234(struct class_141c1f360 *this, struct s_14065c3d0_1 *a2)
{
    float v1, v2, v3, v4, v6, v8, v9, v10, v11, v12, v14, v15, v16, v17, v20, v21, v23, v24, v31, v32,
        v33, v34, v35, v38, v39, v40, v42, v43, v44;
    uint128_t v5, v7, v25, v29;
    uint64_t v13;
    struct s_14065c3d0_32 *v18;
    struct s_14065c3d0_33 *v19, *v30, *v37, *v41, *v45, *v46;
    struct s_14065c3d0_34 *v22;
    double v26;
    struct s_14065c3d0_35 *v27;
    void *v28;
    uint32_t v36;
    uint8_t local_98[8];
    uint32_t local_90;
    uint8_t local_88[8];
    uint32_t local_80;

    this->vt->vf238(this, local_98) /* likely */;
    v1 = *(float_u *)&local_98[4];
    v2 = *(float_u *)local_98;
    v3 = v1 * v1 + v2 * v2 + 0.0f;
    if (f32_unordered(v3, 1.0f) || f32_lessgreater(v3, 1.0f)) {
        if (!(1e-8f > v3)) {
            v4 = 1.0f / f32_sqrt(v3);
            v5 = insert128(0x3f800000, as_u32(v4 * v2), 0, 32);
            v6 = v4 * 0.0f;
            v7 = insert128(0x3f800000, as_u32(v4 * v1), 0, 32);
        } else {
            v5 = 0;
            v6 = 0.0f;
            v7 = 0;
        }
    } else {
        v5 = (uint128_t)as_u32(v2);
        v6 = 0.0f;
        v7 = (uint128_t)as_u32(v1);
    }
    local_90 = as_u32(v6);
    *(uint64_u *)local_98 = v_shuffle32x4(v5, v7, 0, 4, 1, 5);
    v8 = a2->f0x8_f32;
    if (f32_unordered(v8, 0.0f) || f32_lessgreater(v8, 0.0f)) {
        v9 = a2->f0x0_f32;
        v10 = a2->f0x4_f32;
        a2->f0x8_32 = 0;
        v11 = v10 * v10 + v9 * v9 + 0.0f;
        if (f32_unordered(v11, 1.0f) || f32_lessgreater(v11, 1.0f)) {
            if (!(1e-8f > v11)) {
                v12 = 1.0f / f32_sqrt(v11);
                v13 = v_shuffle32x4(insert128(0x3f800000, as_u32(v12 * v9), 0, 32), insert128(0x3f800000, as_u32(v12 * v10), 0, 32), 0, 4, 1, 5);
                v14 = v12 * 0.0f;
            } else {
                v13 = 0;
                v14 = 0.0f;
            }
        } else {
            v13 = a2->f0x0_64;
            v14 = a2->f0x8_f32;
        }
        a2->f0x0_64 = v13;
        a2->f0x8_f32 = v14;
    }
    v15 = a2->f0x4_f32 * -1.0f;
    v16 = a2->f0x8_f32 * -1.0f;
    v17 = a2->f0x0_f32 * -1.0f;
    a2->f0x0_f32 = v17;
    a2->f0x4_f32 = v15;
    a2->f0x8_f32 = v16;
    if (!(v15 * as_f32((uint32_t)v7) + v17 * as_f32((uint32_t)v5) + v16 * v6 > 0.8f)) {
        v18 = (struct s_14065c3d0_32 *)this->vt->vf238(this, local_88) /* likely */;
        v19 = (struct s_14065c3d0_33 *)this->f0x280_64;
        v20 = v18->f0x0_f32;
        v21 = v18->f0x4_f32;
        v22 = (struct s_14065c3d0_34 *)v19->f0x440_64;
        v23 = v22->f0x25c_f32;
        v24 = v21 * v21 + v20 * v20;
        v25 = v_fconvert32to64x2((uint64_t)as_u32(v24));
        if (0.0 > as_f64((uint64_t)v25)) {
            v26 = as_f64((uint64_t)sqrt(v22, v24) /* likely */);
        } else {
            v26 = as_f64((uint64_t)v_fsqrt64x2(v25));
        }
        if (!(v23 * 6.0f > (float)v26)) {
            v27 = (struct s_14065c3d0_35 *)this->f0x3c0_64;
            if (v27 == NULL) goto L_14065c718;
            v28 = (void *)v27->f0x78_64;
            if (v28 == NULL) goto L_14065c718;
            sub_1403863c0((void *)v19 + 144, (void *)this + 976, v28 + 144, local_88, /*out xmm0*/ &v29);
            if (!(as_f32((uint32_t)v29) > v23)) goto L_14065c718;
            v30 = (struct s_14065c3d0_33 *)this->f0x280_64;
            v31 = *(float_u *)local_88 - v30->f0x90_f32;
            v32 = *(float_u *)&local_88[4] - v30->f0x94_f32;
            v33 = as_f32(local_80) - v30->f0x98_f32;
            v34 = v32 * v32 + v31 * v31 + v33 * v33;
            if (f32_unordered(v34, 1.0f) || f32_lessgreater(v34, 1.0f)) {
                if (!(1e-8f > v34)) {
                    v35 = 1.0f / f32_sqrt(v34);
                    v32 = v35 * v32;
                    v31 = v35 * v31;
                    v33 = v35 * v33;
                } else {
                    v32 = 0.0f;
                    v31 = 0.0f;
                    v33 = 0.0f;
                }
            }
            if (!(v32 * v15 + v17 * v31 + v33 * v16 > 0.5f)) goto L_14065c718;
        }
    }
    v36 = a2->f0x8_32;
    *(uint64_u *)local_98 = a2->f0x0_64;
    local_90 = v36;
L_14065c718:
    v37 = (struct s_14065c3d0_33 *)this->f0x280_64;
    v38 = *(float_u *)&local_98[4];
    v39 = v37->f0x360_f32;
    v40 = v39 * as_f32(local_90);
    v37->f0x1a8_f32 = *(float_u *)local_98 * v39;
    v37->f0x1ac_f32 = v38 * v39;
    v37->f0x1b0_f32 = v40;
    v41 = (struct s_14065c3d0_33 *)this->f0x280_64;
    v42 = v41->f0x368_f32;
    v43 = v42 * a2->f0x4_f32;
    v44 = v42 * a2->f0x8_f32;
    v41->f0x1b4_f32 = v42 * a2->f0x0_f32;
    v41->f0x1b8_f32 = v43;
    v41->f0x1bc_f32 = v44;
    v45 = (struct s_14065c3d0_33 *)this->f0x280_64;
    *(uint64_u *)local_88 = 0;
    local_80 = 0x3f800000;
    v45->f0x1b0_32 = v45->f0x36c_32;
    v46 = (struct s_14065c3d0_33 *)this->f0x280_64;
    VCALL(v46, 120)(v46, 2, 0, local_88) /* likely */;
    return;
}
