/* class_141dfa818::vf5 @ 0x14136dcb0
 * name: class_141dfa818::vf5 (vtable); C name class_141dfa818__vf5
 * 1099 bytes, 10 blocks, 238 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136de53 sub_140c6b2f0
 *   0x14136de64 sub_140c6b2f0
 *   0x14136df59 ceilf (import)
 *   0x14136df6d ceilf (import)
 *   0x14136df93 ceilf (import)
 *   0x14136dfb0 ceilf (import)
 *   0x14136e05d ceilf (import)
 *   0x14136e071 ceilf (import)
 *   0x14136e08e ceilf (import)
 *   0x14136e0ab ceilf (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * class: class_141dfa818 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141dfa818 vtable_141dfa818 [code]
 * interface:
 *   signature: i64@rax class_141dfa818__vf5(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14136dcb0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136dcb0_2) == 44, "");

struct s_14136dcb0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[16];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136dcb0_1) == 44, "");

struct class_141dfa818; /* likely: a class, its layout is in types.h; fields used here: f0x160_32, f0x160_64, f0x164_32, f0x168_32, f0x168_64, f0x16c_32, f0x170_32, f0x174_32, f0x174_64, f0x17c_32, f0x180_32, f0x180_64, f0x184_32, f0x188_64, f0x190_32, f0x190_64, … (34 in all) */

struct s_140c6b2f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14136dcb0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136dcb0_32) == 32, "");

// 0x14136dcb0 class_141dfa818__vf5 (1099 bytes)
// likely: the result (heuristic)
struct s_14136dcb0_1 *class_141dfa818__vf5(struct class_141dfa818 *this, struct s_14136dcb0_1 *a2, struct s_14136dcb0_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v10, v11, v20, v21, v22;
    struct s_140c6b2f0_0 *v6;
    struct s_14136dcb0_32 *v7;
    float v12, v14, v15, v16, v17, v18, v19, v23, v25, v26, v27, v28, v29, v30;
    uint128_t v13, v24;
    uint8_t local_98[32];
    uint8_t local_78[32];

    this->f0x280_16 = 1;
    v1 = a3->f0x28_32 & 0x30;
    if (v1 == 0) {
        this->f0x160_64 = 0x3f800000;
        this->f0x168_64 = 0;
        this->f0x170_32 = 0;
        this->f0x174_64 = 0x3f800000;
        this->f0x17c_32 = 0;
        this->f0x180_64 = 0;
        this->f0x188_64 = 0;
        this->f0x190_64 = 0;
        this->f0x198_64 = 0;
        this->f0x1a0_64 = 0;
        this->f0x1a8_64 = 0;
        this->f0x1b0_64 = 0;
        this->f0x1b8_64 = 0;
        this->f0x180_32 = 0x3f800000;
        this->f0x194_32 = 0x3f800000;
        this->f0x1a8_32 = 0x3f800000;
        this->f0x1bc_32 = 0x3f800000;
    } else if (((v1 - 16) & 0xffffffdf) == 0) {
        this->f0x281_8 = 1;
        if ((uint8_t)(a3->f0x28_32 & 0x30) != 48) {
            v2 = v_sitof32x4((uint128_t)a3->f0x0_32);
            v3 = 0x3f800000;
            v4 = 0;
        } else {
            v2 = 0;
            v3 = 0xbf800000;
            v4 = v_sitof32x4((uint128_t)a3->f0x4_32);
        }
        this->f0x16c_32 = v2;
        v5 = v3 ^ 0x80000000;
        this->f0x164_32 = v5;
        this->f0x170_32 = v3;
        this->f0x17c_32 = v4;
        this->f0x160_32 = 0;
        this->f0x168_32 = 0;
        this->f0x174_64 = 0;
        this->f0x184_32 = v3;
        this->f0x190_32 = v5;
        this->f0x180_32 = 0;
        this->f0x194_32 = 0;
    }
    v6 = (struct s_140c6b2f0_0 *)sub_140c6b2f0(local_98, (void *)this + 288, (void *)this + 352);
    v7 = (struct s_14136dcb0_32 *)sub_140c6b2f0(local_78, (void *)this + 16, v6);
    a2->f0x0_64 = 0;
    a2->f0x20_64 = 0;
    a2->f0x18_64 = 0;
    this->f0x1e0_32 = v7->f0x0_32;
    this->f0x1e4_32 = v7->f0x4_32;
    this->f0x1e8_32 = v7->f0x8_32;
    this->f0x1ec_32 = v7->f0xc_32;
    this->f0x1f0_32 = v7->f0x10_32;
    this->f0x1f4_32 = v7->f0x14_32;
    this->f0x1f8_32 = v7->f0x18_32;
    this->f0x1fc_32 = v7->f0x1c_32;
    v8 = a3->f0x8_32;
    v9 = a3->f0xc_32;
    v10 = a3->f0x28_32;
    v11 = a3->f0x10_32 + v8;
    a2->f0x28_32 = v10;
    v12 = as_f32((uint32_t)v_sitof32x4((uint128_t)v8));
    v13 = v_sitof32x4((uint128_t)v9);
    v14 = as_f32((uint32_t)v13) * this->f0x164_f32 + v12 * this->f0x160_f32 + this->f0x16c_f32;
    v15 = as_f32((uint32_t)v13) * this->f0x174_f32 + v12 * this->f0x170_f32 + this->f0x17c_f32;
    v16 = as_f32((uint32_t)v_sitof32x4((uint128_t)v11));
    v17 = as_f32((uint32_t)v_sitof32x4((uint128_t)(a3->f0x14_32 + v9)));
    v18 = v17 * this->f0x174_f32 + v16 * this->f0x170_f32 + this->f0x17c_f32;
    v19 = v17 * this->f0x164_f32 + v16 * this->f0x160_f32 + this->f0x16c_f32;
    a2->f0x8_32 = f32_to_i32_trunc(as_f32((uint32_t)ceilf(v8, v9, v6) /* likely */));
    a2->f0xc_32 = f32_to_i32_trunc(as_f32((uint32_t)ceilf(insert128(v13, as_u32(f32_min_x86(v15, v18)), 0, 32)) /* likely */));
    a2->f0x10_32 = f32_to_i32_trunc(as_f32((uint32_t)ceilf(v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)insert128(v13, as_u32(v14 - v19), 0, 32)) & 0x7fffffffffffffff)) /* likely */));
    a2->f0x14_32 = f32_to_i32_trunc(as_f32((uint32_t)ceilf(v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)insert128(v13, as_u32(v15 - v18), 0, 32)) & 0x7fffffffffffffff)) /* likely */));
    if (((uint8_t)v10 & 4) != 0) {
        v20 = a3->f0x18_32;
        v21 = a3->f0x1c_32;
        v22 = a3->f0x20_32 + v20;
        a2->f0x28_32 = v10;
        v23 = as_f32((uint32_t)v_sitof32x4((uint128_t)v20));
        v24 = v_sitof32x4((uint128_t)v21);
        v25 = as_f32((uint32_t)v24) * this->f0x164_f32 + v23 * this->f0x160_f32 + this->f0x16c_f32;
        v26 = as_f32((uint32_t)v24) * this->f0x174_f32 + v23 * this->f0x170_f32 + this->f0x17c_f32;
        v27 = as_f32((uint32_t)v_sitof32x4((uint128_t)v22));
        v28 = as_f32((uint32_t)v_sitof32x4((uint128_t)(a3->f0x24_32 + v21)));
        v29 = v28 * this->f0x174_f32 + v27 * this->f0x170_f32 + this->f0x17c_f32;
        v30 = v28 * this->f0x164_f32 + v27 * this->f0x160_f32 + this->f0x16c_f32;
        a2->f0x18_32 = f32_to_i32_trunc(as_f32((uint32_t)ceilf(v20, v21) /* likely */));
        a2->f0x1c_32 = f32_to_i32_trunc(as_f32((uint32_t)ceilf(insert128(v24, as_u32(f32_min_x86(v26, v29)), 0, 32)) /* likely */));
        a2->f0x20_32 = f32_to_i32_trunc(as_f32((uint32_t)ceilf(v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)insert128(v24, as_u32(v25 - v30), 0, 32)) & 0x7fffffffffffffff)) /* likely */));
        a2->f0x24_32 = f32_to_i32_trunc(as_f32((uint32_t)ceilf(v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)insert128(v24, as_u32(v26 - v29), 0, 32)) & 0x7fffffffffffffff)) /* likely */));
    }
    a2->f0x0_32 = a3->f0x0_32;
    a2->f0x4_32 = a3->f0x4_32;
    return a2;
}
