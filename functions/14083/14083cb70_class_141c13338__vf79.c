/* class_141c13338::vf79 @ 0x14083cb70
 * name: class_141c13338::vf79 (vtable); C name class_141c13338__vf79
 * 268 bytes, 6 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083cb92 sub_140846730
 *   0x14083cc3f sqrt (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141c13338 (slot 79, introduced; also inherited by 9 classes)
 * vtable slots:
 *   slot 79 of 0x141c13338 vtable_141c13338 [code]
 *   slot 79 of 0x141c1cfa0 vtable_141c1cfa0 [code]
 *   slot 79 of 0x141c1d520 vtable_141c1d520 [code]
 *   slot 79 of 0x141c1d7e0 vtable_141c1d7e0 [code]
 *   slot 79 of 0x141c1dd60 vtable_141c1dd60 [code]
 *   slot 79 of 0x141c1e020 vtable_141c1e020 [code]
 *   slot 79 of 0x141c1e2e0 vtable_141c1e2e0 [code]
 *   slot 79 of 0x141c1e5a0 vtable_141c1e5a0 [code]
 *   slot 79 of 0x141c1e860 vtable_141c1e860 [code]
 *   slot 79 of 0x141c1eb20 vtable_141c1eb20 [code]
 * interface:
 *   signature: f32@xmm0 class_141c13338__vf79(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14083cb70_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083cb70_3) == 156, "");

struct s_14083cb70_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083cb70_2) == 12, "");

struct class_141c13338; /* likely: a class, its layout is in types.h; fields used here: f0x68_32, f0x80_64 */

struct s_14083cb70_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083cb70_32) == 12, "");

struct s_14083cb70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083cb70_33) == 156, "");

// 0x14083cb70 class_141c13338__vf79 (268 bytes)
// likely: the result (heuristic)
__regs_t class_141c13338__vf79(struct class_141c13338 *this, uint64_t a2, struct s_14083cb70_2 *a3, struct s_14083cb70_3 *a4, uint32_t a5)
{
    struct s_14083cb70_32 *v1;
    float v2, v3, v5, v6, v7, v8, v13;
    struct s_14083cb70_33 *v4;
    uint128_t v9, v10, v12;
    double v11;
    uint8_t local_28[16];

    v1 = (struct s_14083cb70_32 *)sub_140846730(this, local_28);
    v2 = 1.0f - (v1->f0x4_f32 * a3->f0x4_f32 + a3->f0x0_f32 * v1->f0x0_f32 + v1->f0x8_f32 * a3->f0x8_f32);
    if (0.1f > v2) {
        v3 = 0.1f;
    } else {
        v3 = f32_min_x86(v2, 2.0f);
    }
    v4 = (struct s_14083cb70_33 *)this->f0x80_64;
    v5 = v4->f0x94_f32 - a4->f0x94_f32;
    v6 = v4->f0x90_f32 - a4->f0x90_f32;
    v7 = v4->f0x98_f32 - a4->f0x98_f32;
    v8 = v5 * v5 + v6 * v6 + v7 * v7;
    v9 = v_fconvert32to64x2((uint64_t)as_u32(v8));
    if (0.0 > as_f64((uint64_t)v9)) {
        sqrt(v9, local_28, v8, /*out xmm0*/ &v10) /* likely */;
        v11 = as_f64((uint64_t)v10);
    } else {
        v11 = as_f64((uint64_t)v_fsqrt64x2(v9));
    }
    v12 = v_sitof32x4((uint128_t)this->f0x68_32);
    v13 = as_f32((uint32_t)v12) * v3;
    return __regs(/*rax*/ f32_to_i32_trunc((float)v11 * v3 + v13) + a5, /*xmm0*/ insert128(v12, as_u32(v13), 0, 32));
}
