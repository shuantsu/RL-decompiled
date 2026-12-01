/* class_141d39b60::vf60 @ 0x140adfb90
 * name: class_141d39b60::vf60 (vtable); C name class_141d39b60__vf60
 * 771 bytes, 24 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 6 loads from read-only memory folded
 * class: class_141d39b60 (slot 60, introduced)
 * vtable slots:
 *   slot 60 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: void class_141d39b60__vf60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d39b60::vf28 at 0x140ae34ae, through class_141d39b60::vf60
 * virtual caller (likely): class_141d39b60::vf56 at 0x140aea6b8, through class_141d39b60::vf60
 */
struct class_141d39b60; /* likely: a class, its layout is in types.h; fields used here: f0x2fc_32 */

struct s_140adfb90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140adfb90_1) == 28, "");

struct s_140adfb90_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[12];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140adfb90_2) == 76, "");

struct s_140adfb90_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140adfb90_3) == 28, "");

struct s_140adfb90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140adfb90_32) == 28, "");

struct s_140adfb90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[12];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140adfb90_33) == 76, "");

struct s_140adfb90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint64_t f0x34_64;
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint64_t f0x4c_64;
    uint32_t f0x54_32;
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140adfb90_34) == 100, "");

// 0x140adfb90 class_141d39b60__vf60 (771 bytes)
// likely: that there is no result (heuristic)
void class_141d39b60__vf60(struct class_141d39b60 *this, struct s_140adfb90_1 *a2, struct s_140adfb90_2 *a3, struct s_140adfb90_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_140adfb90_34 *v1;
    struct s_140adfb90_33 *v2;
    struct s_140adfb90_32 *v3;
    float v4, v5, v6, v7, v8, v9, v10, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    uint128_t v11, v12, v13, v14;

    v1 = (struct s_140adfb90_34 *)a5;
    v2 = (struct s_140adfb90_33 *)a7;
    v3 = (struct s_140adfb90_32 *)a6;
    if (v3 == NULL) {
        if (a2 == NULL) {
            return;
        }
        v4 = 1.0f / this->f0x2fc_f32;
        v5 = (a2->f0x10_f32 - a4->f0x10_f32) * v4;
        v6 = (a2->f0x14_f32 - a4->f0x14_f32) * v4;
        v7 = (a2->f0x18_f32 - a4->f0x18_f32) * v4;
        v8 = (a3->f0x28_f32 - v1->f0x28_f32) * v4;
        v9 = (a3->f0x2c_f32 - v1->f0x2c_f32) * v4;
        v10 = (a3->f0x30_f32 - v1->f0x30_f32) * v4;
        v11 = (uint128_t)as_u32((a3->f0x40_f32 - v1->f0x40_f32) * v4);
        v12 = (uint128_t)as_u32((a3->f0x44_f32 - v1->f0x44_f32) * v4);
        v13 = (uint128_t)as_u32((a3->f0x48_f32 - v1->f0x48_f32) * v4);
        if (!(0.0001f > as_f32(as_u32(v5) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v6) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v7) & 0x7fffffff))) {
            v1->f0x58_f32 = v5;
            v1->f0x5c_f32 = v6;
            v1->f0x60_f32 = v7;
        }
        if (!(0.0001f > as_f32(as_u32(v8) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v9) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v10) & 0x7fffffff))) {
            v1->f0x34_64 = ((uint64_t)as_u32(v9) << 32) | as_u32(v8);
            v1->f0x3c_f32 = v10;
            v14 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v15 = 0.0001f;
        } else {
            v14 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v15 = 0.0001f;
        }
    } else {
        v16 = this->f0x2fc_f32;
        v17 = 1.0f / (v16 + v16);
        v18 = (a2->f0x14_f32 - v3->f0x14_f32) * v17;
        v19 = (a2->f0x18_f32 - v3->f0x18_f32) * v17;
        v20 = (a2->f0x10_f32 - v3->f0x10_f32) * v17;
        v21 = (a3->f0x28_f32 - v2->f0x28_f32) * v17;
        v22 = (a3->f0x2c_f32 - v2->f0x2c_f32) * v17;
        v23 = (a3->f0x30_f32 - v2->f0x30_f32) * v17;
        v11 = (uint128_t)as_u32((a3->f0x40_f32 - v2->f0x40_f32) * v17);
        v12 = (uint128_t)as_u32((a3->f0x44_f32 - v2->f0x44_f32) * v17);
        v13 = (uint128_t)as_u32((a3->f0x48_f32 - v2->f0x48_f32) * v17);
        if (!(0.0001f > as_f32(as_u32(v20) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v18) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v19) & 0x7fffffff))) {
            v1->f0x58_f32 = v20;
            v1->f0x5c_f32 = v18;
            v1->f0x60_f32 = v19;
        }
        if (!(0.0001f > as_f32(as_u32(v21) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v22) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v23) & 0x7fffffff))) {
            v1->f0x34_64 = ((uint64_t)as_u32(v22) << 32) | as_u32(v21);
            v1->f0x3c_f32 = v23;
            v14 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v15 = 0.0001f;
        } else {
            v14 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v15 = 0.0001f;
        }
    }
    if (v15 > as_f32((uint32_t)v11 & (uint32_t)v14) && v15 > as_f32((uint32_t)v12 & (uint32_t)v14)) {
        if (v15 > as_f32((uint32_t)(v13 & v14))) {
            return;
        }
    }
    v1->f0x4c_64 = v_shuffle32x4(v11, v12, 0, 4, 1, 5);
    v1->f0x54_32 = v13;
    return;
}
