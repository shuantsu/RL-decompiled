/* class_141c40860::vf99 @ 0x14061a2d0
 * name: class_141c40860::vf99 (vtable); C name class_141c40860__vf99
 * 1117 bytes, 22 blocks, 217 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14061a2fe sub_1406260f0
 *   0x14061a37f sub_140607a90
 *   0x14061a409 sub_140388610
 *   0x14061a415 sub_140437600
 *   0x14061a49c sub_140388610
 *   0x14061a4af sub_14036c520
 *   0x14061a5a0 (indirect)
 *   0x14061a5b2 sub_14094d1d0
 *   0x14061a5cb sub_140619a20
 *   0x14061a5fd sub_14060e1e0
 *   0x14061a6fd (indirect)
 *   0x14061a708 sub_1406260f0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 addr|arg
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c40860 (slot 99, overrides class_141c40540::vf99) [likely]
 * vtable slots:
 *   slot 99 of 0x141c40860 vtable_141c40860 [code]
 * interface:
 *   signature: void class_141c40860__vf99(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c40540::vf94 at 0x14062b726, through class_141c40540::vf99
 */
struct class_141c40860; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xc0_32, f0x190_64, f0x198_32, f0x218_32, f0x218_64, f0x21c_32, f0x220_32, f0x23c_32, f0x240_32, f0x244_32, f0x248_32, f0x250_32, f0x318_32, f0x31c_32, f0x330_8, … (27 in all) */

struct s_14061a2d0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061a2d0_3) == 8, "");

struct s_140619a20_1; /* likely: accessed elsewhere (types.h) */

struct s_14061a2d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061a2d0_32) == 16, "");

struct s_14061a2d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061a2d0_33) == 12, "");

struct s_14061a2d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061a2d0_34) == 20, "");

struct s_140388610_1; /* likely: accessed elsewhere (types.h) */

struct s_14061a2d0_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14061a2d0_35) == 60, "");

struct s_14036c520_1; /* likely: accessed elsewhere (types.h) */

struct s_14061a2d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061a2d0_36) == 104, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140730cc0_0; /* likely: accessed elsewhere (types.h) */

// 0x14061a2d0 class_141c40860__vf99 (1117 bytes)
// likely: that there is no result (heuristic)
void class_141c40860__vf99(struct class_141c40860 *this, struct s_140619a20_1 *a2, uint64_t a3, struct s_14061a2d0_3 *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;
    uint128_t v2, v18;
    struct s_14061a2d0_32 *v3;
    struct s_14061a2d0_33 *v4;
    uint64_t v5, v16;
    float v6, v7, v8, v10, v11, v12, v14, v15, v17, v20, v21, v22, v23, v24, v25, v26, v27;
    struct s_14061a2d0_35 *v9;
    struct s_14061a2d0_34 *v13;
    uint8_t v19;
    void *v28;
    uint8_t local_c8[16];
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

    if ((int32_t)this->f0x380_32 <= -1) {
        sub_1406260f0(this);
    }
    v1 = a6;
    if (this->f0x380_32 != v1) {
        return;
    }
    v2 = this->f0x318_32;
    this->f0x190_64 = a4->f0x0_64;
    v3 = (struct s_14061a2d0_32 *)a5;
    this->f0x31c_32 = 0xffffffff;
    a6 = 0;
    shadow_0 = 0;
    v4 = (struct s_14061a2d0_33 *)sub_140607a90(local_c8, (void *)this + 800, v2, a4, v3, &a6, &shadow_0, (void *)this + 796);
    this->f0x218_64 = v4->f0x0_64;
    this->f0x220_32 = v4->f0x8_32;
    v5 = a4->f0x0_64 + (int64_t)(int32_t)a6 * 72;
    if (v5 != this->f0x190_64) {
        v6 = this->f0x220_f32 - *(float_u *)(v5 + 16);
        v7 = this->f0x218_f32 - *(float_u *)(v5 + 8);
        v8 = this->f0x21c_f32 - *(float_u *)(v5 + 12);
        v9 = (struct s_14061a2d0_35 *)sub_140437600(&local_b8, sub_140388610(v5 + 44, local_c8));
        v10 = v8 * v9->f0x10_f32 + v7 * v9->f0x0_f32 + v6 * v9->f0x20_f32 + v9->f0x30_f32;
        v11 = v8 * v9->f0x14_f32 + v7 * v9->f0x4_f32 + v6 * v9->f0x24_f32 + v9->f0x34_f32;
        v12 = v8 * v9->f0x18_f32 + v7 * v9->f0x8_f32 + v6 * v9->f0x28_f32 + v9->f0x38_f32;
        sub_14036c520(&local_b8, sub_140388610(this->f0x190_64 + 44, local_c8), &g_1423e7980);
        v13 = (struct s_14061a2d0_34 *)this->f0x190_64;
        v14 = v10 * as_f32(local_b4) + as_f32(local_a4) * v11 + as_f32(local_94) * v12 + as_f32(local_84) + v13->f0xc_f32;
        v15 = v10 * as_f32(local_b0) + as_f32(local_a0) * v11 + as_f32(local_90) * v12 + as_f32(local_80) + v13->f0x10_f32;
        this->f0x218_f32 = v10 * as_f32(local_b8) + as_f32(local_a8) * v11 + as_f32(local_98) * v12 + as_f32(local_88) + v13->f0x8_f32;
        this->f0x21c_f32 = v14;
        this->f0x220_f32 = v15;
    }
    if (*(uint64_u *)(this->f0xa0_64 + 96) == 861) {
        v16 = this->vt->vf96(this, local_c8) /* likely */;
        sub_140619a20(this, a2, sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0), 1, v16);
    }
    v17 = as_f32(shadow_0);
    v18 = sub_14060e1e0(this->f0x344_8, v17, this->f0x348_32, this->f0x34c_32, this->f0x33c_32);
    v19 = this->f0x330_8 & 1;
    v20 = as_f32((uint32_t)v18) * this->f0x23c_f32;
    this->f0x23c_f32 = v20;
    if (v19 != 0) {
        v21 = this->f0x338_f32;
        v22 = this->f0x334_f32;
        if (!(v17 >= v21)) {
            if (!(v17 > v22)) {
                this->f0x244_32 = 0x3f800000;
            } else {
                this->f0x244_f32 = 1.0f - (v17 - v22) / (v21 - v22);
            }
        } else {
            this->f0x244_32 = 0;
        }
    }
    v23 = this->f0x384_f32;
    v24 = this->f0x388_f32;
    this->f0x250_32 = this->f0x340_32;
    this->f0x248_32 = 1;
    this->f0x23c_f32 = v23 * v3->f0xc_f32 * v20;
    v25 = v24 * v3->f0x8_f32;
    this->f0xc0_32 = this->f0xc0_32 & 0xfffffdff;
    v26 = this->f0x198_f32;
    v27 = this->f0x38c_f32;
    this->f0x240_f32 = v25 * this->f0x240_f32;
    if (v26 >= v27) {
        v28 = (void *)v3->f0x0_64;
        if (v28 == NULL) {
            sub_1406260f0(this);
        } else {
            VCALL(v28, 83)(v28, a2, 0, v1, this, a3) /* likely */;
        }
    }
    return;
}
