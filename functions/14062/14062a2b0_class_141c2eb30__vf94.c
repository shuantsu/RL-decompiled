/* class_141c2eb30::vf94 @ 0x14062a2b0
 * name: class_141c2eb30::vf94 (vtable); C name class_141c2eb30__vf94
 * 1629 bytes, 28 blocks, 323 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062a3a6 sub_14094d1d0
 *   0x14062a3de (indirect)
 *   0x14062a447 sub_14060e490
 *   0x14062a4c2 sub_140388610
 *   0x14062a4cf sub_140437600
 *   0x14062a557 sub_140388610
 *   0x14062a56b sub_14036c520
 *   0x14062a6a8 sub_1406139c0
 *   0x14062a6ba sub_140615530
 *   0x14062a6db sub_140615590
 *   0x14062a727 sub_140612880
 *   0x14062a839 sub_140613070
 *   0x14062a865 (indirect)
 *   0x14062a87e sub_140619a20
 *   0x14062a8c6 (indirect)
 *   0x14062a8de (indirect)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422cef60 g_1422cef60 read 4
 *   0x1423e7980 g_1423e7980 arg
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c2eb30 (slot 94, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 94 of 0x141c2eb30 vtable_141c2eb30 [code]
 *   slot 94 of 0x141c3ff10 vtable_141c3ff10 [code]
 * interface:
 *   signature: void class_141c2eb30__vf94(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c2eb30; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_64, f0xc0_32, f0xc4_32, f0xc8_32, f0xcc_32, f0x190_64, f0x198_32, f0x1f4_32, f0x210_64, f0x218_32, f0x218_64, f0x21c_32, f0x220_32, f0x224_64, f0x22c_32, … (36 in all) */

struct s_14062a2b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[924];
    union { uint32_t f0x39c_32; float f0x39c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062a2b0_1) == 928, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14062a2b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062a2b0_32) == 12, "");

struct s_14062a2b0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062a2b0_33) == 12, "");

struct s_14062a2b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062a2b0_34) == 20, "");

struct s_140388610_1; /* likely: accessed elsewhere (types.h) */

struct s_14062a2b0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062a2b0_35) == 60, "");

struct s_14036c520_1; /* likely: accessed elsewhere (types.h) */

struct s_14062a2b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[100];
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    union { uint32_t f0xd0_32; float f0xd0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062a2b0_36) == 212, "");

struct s_14062a2b0_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062a2b0_37) == 32, "");

struct s_14062a2b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062a2b0_38) == 125, "");

struct s_140730cc0_0; /* likely: accessed elsewhere (types.h) */

// 0x14062a2b0 class_141c2eb30__vf94 (1629 bytes)
// likely: that there is no result (heuristic)
void class_141c2eb30__vf94(struct class_141c2eb30 *this, struct s_14062a2b0_1 *a2, uint64_t a3, void *a4, uint32_t a5)
{
    bool v1;
    uint64_t v2, v3, v4, v8, v10, v12, v49;
    void *v5, *v11, *v14, *v51;
    struct s_14062a2b0_32 *v6;
    float v7, v9, v15, v16, v17, v18, v19, v20, v22, v23, v24, v26, v27, v28, v29, v30, v31, v35, v38,
        v39, v41, v50;
    struct s_14062a2b0_33 *v13;
    struct s_14062a2b0_35 *v21;
    struct s_14062a2b0_34 *v25;
    uint128_t v32, v34, v36;
    struct s_14062a2b0_36 *v33;
    uint32_t v37, v42, v43, v44, v45, v46, v47, v52;
    struct s_14062a2b0_37 *v40;
    struct s_14062a2b0_38 *v48;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0xa8_64 == 0) {
        return;
    }
    if (this->f0xa0_64 == 0) {
        return;
    }
    v1 = (this->f0xc0_32 & 1) == 0;
    this->f0x198_f32 = as_f32(a5) + this->f0x198_f32;
    this->f0x210_64 = 0;
    this->f0x23c_32 = 0x3f800000;
    this->f0x240_32 = 0x3f800000;
    this->f0x244_64 = 0x3f800000;
    v2 = (v1 ? (uint32_t)424 : 436) + (uint64_t)this;
    this->f0x218_64 = *(uint64_u *)v2;
    this->f0x220_32 = *(uint32_u *)(v2 + 8);
    v3 = (v1 ? (uint32_t)448 : 460) + (uint64_t)this;
    this->f0x224_64 = *(uint64_u *)v3;
    this->f0x22c_32 = *(uint32_u *)(v3 + 8);
    this->f0x24c_32 = 0;
    v4 = sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    this->f0x190_64 = *(uint64_u *)a4;
    v5 = (void *)(uint64_t)this->vt;
    local_d8 = v4;
    shadow_0 = 0;
    v6 = (struct s_14062a2b0_32 *)((struct class_141c2eb30_vtbl *)v5)->vf95(this, local_d0, a4, &shadow_0) /* likely */;
    v7 = this->f0x218_f32;
    v8 = v6->f0x0_64;
    v9 = v6->f0x8_f32;
    v10 = (int32_t)shadow_0;
    v11 = *(ptr_u *)a4;
    *(uint64_u *)local_d0 = v8;
    v12 = (uint64_t)v11 + v10 * 72;
    if (f32_unordered(v7, as_f32((uint32_t)v8))) {
        v13 = (struct s_14062a2b0_33 *)(v12 + 8);
        v14 = (void *)this + 540;
    } else if (f32_lessgreater(v7, as_f32((uint32_t)v8))) {
        v13 = (struct s_14062a2b0_33 *)(v12 + 8);
        v14 = (void *)this + 540;
    } else {
        v15 = this->f0x21c_f32;
        v16 = *(float_u *)&local_d0[4];
        if (f32_unordered(v15, v16)) {
            v13 = (struct s_14062a2b0_33 *)(v12 + 8);
            v14 = (void *)this + 540;
        } else if (f32_lessgreater(v15, v16)) {
            v13 = (struct s_14062a2b0_33 *)(v12 + 8);
            v14 = (void *)this + 540;
        } else {
            v17 = this->f0x220_f32;
            if (f32_unordered(v17, v9)) {
                v13 = (struct s_14062a2b0_33 *)(v12 + 8);
                v14 = (void *)this + 540;
            } else if (f32_lessgreater(v17, v9)) {
                v13 = (struct s_14062a2b0_33 *)(v12 + 8);
                v14 = (void *)this + 540;
            } else {
                v13 = (struct s_14062a2b0_33 *)(v12 + 8);
                sub_14060e490(this, v13);
                v14 = (void *)this + 540;
            }
        }
    }
    this->f0x218_64 = v8;
    this->f0x220_f32 = v9;
    if (v12 != this->f0x190_64) {
        v18 = this->f0x218_f32 - v13->f0x0_f32;
        v19 = this->f0x220_f32 - v13->f0x8_f32;
        v20 = *(float_u *)v14 - v13->f0x4_f32;
        v21 = (struct s_14062a2b0_35 *)sub_140437600(&local_b8, sub_140388610(v12 + 44, local_d0));
        v22 = v20 * v21->f0x10_f32 + v18 * v21->f0x0_f32 + v19 * v21->f0x20_f32 + v21->f0x30_f32;
        v23 = v20 * v21->f0x14_f32 + v18 * v21->f0x4_f32 + v19 * v21->f0x24_f32 + v21->f0x34_f32;
        v24 = v20 * v21->f0x18_f32 + v18 * v21->f0x8_f32 + v19 * v21->f0x28_f32 + v21->f0x38_f32;
        sub_14036c520(&local_b8, sub_140388610(this->f0x190_64 + 44, local_d0), &g_1423e7980);
        v25 = (struct s_14062a2b0_34 *)this->f0x190_64;
        v26 = as_f32(local_a4) * v23 + as_f32(local_b4) * v22 + as_f32(local_94) * v24 + as_f32(local_84) + v25->f0xc_f32;
        v27 = as_f32(local_a0) * v23 + as_f32(local_b0) * v22 + as_f32(local_90) * v24 + as_f32(local_80) + v25->f0x10_f32;
        this->f0x218_f32 = as_f32(local_a8) * v23 + as_f32(local_b8) * v22 + as_f32(local_98) * v24 + as_f32(local_88) + v25->f0x8_f32;
        *(float_u *)v14 = v26;
        this->f0x220_f32 = v27;
    }
    v28 = this->f0x220_f32 - this->f0x290_f32;
    v29 = 1.0f / as_f32(a5);
    v30 = (*(float_u *)v14 - this->f0x28c_f32) * v29;
    this->f0x230_f32 = (this->f0x218_f32 - this->f0x288_f32) * v29;
    this->f0x234_f32 = v30;
    this->f0x238_f32 = v28 * v29;
    v31 = a2->f0x39c_f32;
    v32 = sub_1406139c0(this);
    v33 = (struct s_14062a2b0_36 *)this->f0xa0_64;
    v34 = sub_140615530(this);
    v35 = as_f32((uint32_t)v34) * (v33->f0xcc_f32 * this->f0x2bc_f32);
    v36 = sub_140615590(this);
    v37 = this->f0x2c4_32;
    v38 = v35 * as_f32((uint32_t)v36) * as_f32((uint32_t)v32) * v31;
    this->f0x254_f32 = v38;
    v39 = v33->f0xd0_f32 * this->f0x2c0_f32;
    this->f0x25c_32 = v37;
    this->f0x258_f32 = v39;
    v40 = (struct s_14062a2b0_37 *)sub_140612880((void *)a2 + 512, v33->f0x60_64);
    if (v40 != NULL) {
        v41 = *(float_u *)&g_1422cef60 * v40->f0x0_f32 * v38;
        this->f0x254_f32 = v41;
        this->f0x258_f32 = v39 * v40->f0x4_f32;
        this->f0x260_32 = v40->f0x10_32;
        this->f0x264_f32 = v41 * v40->f0x14_f32 * *(float_u *)&g_1422cef60;
        this->f0x268_f32 = v41 * v40->f0x18_f32 * *(float_u *)&g_1422cef60;
        this->f0xc4_32 = v40->f0x8_32;
        this->f0xc8_32 = v40->f0xc_32;
        v42 = this->f0xcc_32;
        v43 = ((v42 ^ v40->f0x1c_32) & 1) ^ v42;
        this->f0xcc_32 = v43;
        v44 = ((v43 ^ v40->f0x1c_32) & 2) ^ v43;
        this->f0xcc_32 = v44;
        v45 = ((v44 | v40->f0x1c_32) & 4) ^ (v44 & 0xfffffffb);
        this->f0xcc_32 = v45;
        v46 = ((v45 | v40->f0x1c_32) & 8) ^ (v45 & 0xfffffff7);
        this->f0xcc_32 = v46;
        v47 = ((v46 ^ v40->f0x1c_32) & 0x10) ^ v46;
        this->f0xcc_32 = v47;
        this->f0xcc_32 = ((v47 ^ v40->f0x1c_32) & 0x20) ^ v47;
    }
    v48 = (struct s_14062a2b0_38 *)sub_140613070(a2, v33->f0x60_64);
    if (v48 != NULL && (v48->f0x7c_8 & 0x40) != 0) {
        v49 = this->vt->vf96(this, local_d0) /* likely */;
        sub_140619a20(this, a2, local_d8, 0, v49);
    }
    this->f0xc0_32 = this->f0xc0_32 | 0x200;
    v50 = this->f0x1f4_f32;
    if ((!f32_unordered(v50, -1.0f) && !f32_lessgreater(v50, -1.0f)) || v50 >= this->f0x198_f32) {
        v51 = (void *)this->f0xa8_64;
        VCALL(v51, 83)(v51, a2, 0, 0, this, a3) /* likely */;
    }
    if ((this->f0xc0_32 & 0x200) != 0) {
        this->vt->vf93(this) /* likely */;
    }
    v52 = this->f0x220_32;
    this->f0x288_64 = this->f0x218_64;
    this->f0x290_32 = v52;
    return;
}
