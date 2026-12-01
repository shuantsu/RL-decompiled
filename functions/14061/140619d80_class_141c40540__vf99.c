/* class_141c40540::vf99 @ 0x140619d80
 * name: class_141c40540::vf99 (vtable); C name class_141c40540__vf99
 * 1355 bytes, 18 blocks, 253 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140619e84 sub_140607a90
 *   0x140619f0f sub_140388610
 *   0x140619f1c sub_140437600
 *   0x140619fa4 sub_140388610
 *   0x140619fb8 sub_14036c520
 *   0x14061a0b4 (indirect)
 *   0x14061a0c6 sub_14094d1d0
 *   0x14061a0df sub_140619a20
 *   0x14061a112 sub_14060e1e0
 *   0x14061a1db (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 addr|arg
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c40540 (slot 99, introduced)
 * vtable slots:
 *   slot 99 of 0x141c40540 vtable_141c40540 [code]
 * interface:
 *   signature: void class_141c40540__vf99(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c40540::vf94 at 0x14062b726, through class_141c40540::vf99
 */
struct s_140619d80_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140619d80_3) == 8, "");

struct s_140619d80_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140619d80_2) == 12, "");

struct s_140619a20_1; /* likely: accessed elsewhere (types.h) */

struct class_141c40540; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0x190_64, f0x218_32, f0x218_64, f0x21c_32, f0x220_32, f0x23c_32, f0x240_32, f0x244_32, f0x248_32, f0x250_32, f0x254_32, f0x25c_32, f0x270_64, f0x278_32, f0x27c_32, … (30 in all) */

struct s_140619d80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140619d80_32) == 56, "");

struct s_140619d80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140619d80_33) == 12, "");

struct s_140619d80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140619d80_34) == 20, "");

struct s_140388610_1; /* likely: accessed elsewhere (types.h) */

struct s_140619d80_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140619d80_35) == 60, "");

struct s_14036c520_1; /* likely: accessed elsewhere (types.h) */

struct s_140619d80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140619d80_36) == 104, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140730cc0_0; /* likely: accessed elsewhere (types.h) */

struct s_140619d80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140619d80_37) == 56, "");

// 0x140619d80 class_141c40540__vf99 (1355 bytes)
// likely: that there is no result (heuristic)
void class_141c40540__vf99(struct class_141c40540 *this, struct s_140619a20_1 *a2, struct s_140619d80_2 *a3, struct s_140619d80_3 *a4, uint64_t a5, uint32_t a6)
{
    struct s_140619d80_32 *v1;
    uint128_t v2, v21;
    uint32_t v3, v4, v5, v6, v32;
    struct s_140619d80_33 *v7;
    uint64_t v8, v19, v26, v29;
    float v9, v10, v11, v13, v14, v15, v17, v18, v20, v23, v24, v25;
    struct s_140619d80_35 *v12;
    struct s_140619d80_34 *v16;
    uint8_t v22;
    void *v27;
    int32_t v28, v30, v31;
    uint32_t local_f8;
    uint8_t local_f4[12];
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;

    v1 = (struct s_140619d80_32 *)a5;
    if (v1->f0x0_64 == 0) {
        return;
    }
    v2 = this->f0x318_32;
    v3 = this->f0x254_32;
    v4 = this->f0x25c_32;
    v5 = this->f0x23c_32;
    v6 = this->f0x240_32;
    this->f0x278_32 = v1->f0x28_32;
    this->f0x27c_32 = v1->f0x2c_32;
    this->f0x270_64 = v1->f0x20_64;
    this->f0x284_32 = v1->f0x34_32;
    this->f0x280_32 = v1->f0x30_32;
    this->f0x190_64 = a4->f0x0_64;
    this->f0x31c_32 = 0xffffffff;
    *(uint32_u *)&a5 = 0;
    local_f8 = 0;
    v7 = (struct s_140619d80_33 *)sub_140607a90(local_f4, (void *)this + 800, v2, a4, v1, &a5, &local_f8, (void *)this + 796);
    this->f0x218_64 = v7->f0x0_64;
    this->f0x220_32 = v7->f0x8_32;
    v8 = a4->f0x0_64 + (int64_t)(int32_t)a5 * 72;
    if (v8 != this->f0x190_64) {
        v9 = this->f0x220_f32 - *(float_u *)(v8 + 16);
        v10 = this->f0x218_f32 - *(float_u *)(v8 + 8);
        v11 = this->f0x21c_f32 - *(float_u *)(v8 + 12);
        v12 = (struct s_140619d80_35 *)sub_140437600(&local_e8, sub_140388610(v8 + 44, local_f4));
        v13 = v11 * v12->f0x10_f32 + v10 * v12->f0x0_f32 + v9 * v12->f0x20_f32 + v12->f0x30_f32;
        v14 = v11 * v12->f0x14_f32 + v10 * v12->f0x4_f32 + v9 * v12->f0x24_f32 + v12->f0x34_f32;
        v15 = v11 * v12->f0x18_f32 + v10 * v12->f0x8_f32 + v9 * v12->f0x28_f32 + v12->f0x38_f32;
        sub_14036c520(&local_e8, sub_140388610(this->f0x190_64 + 44, local_f4), &g_1423e7980);
        v16 = (struct s_140619d80_34 *)this->f0x190_64;
        v17 = as_f32(local_d4) * v14 + as_f32(local_e4) * v13 + as_f32(local_c4) * v15 + as_f32(local_b4) + v16->f0xc_f32;
        v18 = as_f32(local_d0) * v14 + as_f32(local_e0) * v13 + as_f32(local_c0) * v15 + as_f32(local_b0) + v16->f0x10_f32;
        this->f0x218_f32 = as_f32(local_d8) * v14 + as_f32(local_e8) * v13 + as_f32(local_c8) * v15 + as_f32(local_b8) + v16->f0x8_f32;
        this->f0x21c_f32 = v17;
        this->f0x220_f32 = v18;
    }
    if (*(uint64_u *)(this->f0xa0_64 + 96) == 861) {
        v19 = this->vt->vf96(this, local_f4) /* likely */;
        sub_140619a20(this, a2, sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0), 1, v19);
    }
    v20 = as_f32(local_f8);
    v21 = sub_14060e1e0(this->f0x344_8, v20, this->f0x348_32, this->f0x34c_32, this->f0x33c_32);
    v22 = this->f0x330_8 & 1;
    v23 = as_f32((uint32_t)v21) * this->f0x23c_f32;
    this->f0x23c_f32 = v23;
    if (v22 != 0) {
        v24 = this->f0x338_f32;
        v25 = this->f0x334_f32;
        if (!(v20 >= v24)) {
            if (!(v20 > v25)) {
                this->f0x244_32 = 0x3f800000;
            } else {
                this->f0x244_f32 = 1.0f - (v20 - v25) / (v24 - v25);
            }
        } else {
            this->f0x244_32 = 0;
        }
    }
    v26 = a6;
    this->f0x250_32 = this->f0x340_32;
    this->f0x248_32 = 1;
    this->f0x23c_f32 = v23 * v1->f0xc_f32;
    this->f0x240_f32 = v1->f0x8_f32 * this->f0x240_f32;
    v27 = (void *)v1->f0x0_64;
    v28 = a3->f0x8_32;
    VCALL(v27, 83)(v27, a2, 0, v26, this, a3) /* likely */;
    v29 = (int64_t)v28 << 3;
    v30 = v28;
    while (v30 < (int32_t)a3->f0x8_32) {
        v29 = v29 + 8;
        v31 = v30 + 1;
        *(uint32_u *)(*(uint64_u *)(a3->f0x0_64 + v29 - 8) + 52) = 2;
        v30 = v31;
    }
    v1->f0x28_32 = this->f0x278_32;
    v1->f0x2c_32 = this->f0x27c_32;
    v1->f0x20_64 = this->f0x270_64;
    v1->f0x34_32 = this->f0x284_32;
    v1->f0x30_32 = this->f0x280_32;
    v32 = this->f0x220_32;
    this->f0x288_64 = this->f0x218_64;
    this->f0x254_32 = v3;
    this->f0x25c_32 = v4;
    this->f0x240_32 = v6;
    this->f0x23c_32 = v5;
    this->f0x290_32 = v32;
    return;
}
