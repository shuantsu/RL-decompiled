/* class_141c4c108::vf106 @ 0x14063ffc0
 * name: class_141c4c108::vf106 (vtable); C name class_141c4c108__vf106
 * 546 bytes, 19 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140640016 sub_14053c490
 *   0x14064005e sub_140973e40
 *   0x140640109 sqrt (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141c4c108 (slot 106, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 106 of 0x141c4c108 vtable_141c4c108 [code]
 * interface:
 *   signature: i32@rax class_141c4c108__vf106(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14063ffc0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063ffc0_3) == 12, "");

struct s_14063ffc0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063ffc0_2) == 12, "");

struct s_14063ffc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[12];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* struct class_1126 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063ffc0_1) == 72, "");

struct class_141c4c108; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x1d0_64, f0x2cc_8 */

// 0x14063ffc0 class_141c4c108__vf106 (546 bytes)
// likely: the result (heuristic)
int32_t class_141c4c108__vf106(struct class_141c4c108 *this, struct s_14063ffc0_1 *a2, struct s_14063ffc0_2 *a3, struct s_14063ffc0_3 *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v16;
    float v2, v3, v4, v5, v6, v9, v10, v11, v12, v13, v14, v15;
    uint128_t v7;
    double v8;
    uint8_t local_88[16];
    uint8_t local_78[64];

    if ((a6 & 0x20000) == 0 || (this->f0x2cc_8 & 1) != 0) {
        sub_14053c490(this, local_78, local_88);
        v1 = (uint32_t)sub_140973e40((void *)this + 608, a2, local_78, local_88, a3, a4, a5, a6 & 0x200, 0);
        if (v1 != 0) {
            return v1;
        }
        v2 = a3->f0x4_f32 - a4->f0x4_f32;
        v3 = a3->f0x8_f32 - a4->f0x8_f32;
        v4 = a3->f0x0_f32 - a4->f0x0_f32;
        if ((a6 & 0x80000) == 0) {
            v5 = v3 * v3;
            v6 = v4 * v4 + v2 * v2 + v5;
            v7 = v_fconvert32to64x2((uint64_t)as_u32(v6));
            if (0.0 > as_f64((uint64_t)v7)) {
                v8 = as_f64((uint64_t)sqrt(v7, v5, v6) /* likely */);
            } else {
                v8 = as_f64((uint64_t)v_fsqrt64x2(v7));
            }
            v9 = (float)v8;
            v10 = 0.1f / v9;
            if (!(v10 > 0.1f)) {
                v10 = f32_min_x86(0.1f, 1.0f / v9);
            }
            v11 = a2->f0x28_f32 - v10;
            if (0.0f > v11) {
                v12 = 0.0f;
            } else {
                v12 = f32_min_x86(v11, 1.0f);
            }
        } else {
            v13 = a2->f0x28_f32;
            if (0.0f > v13) {
                v12 = 0.0f;
            } else {
                v12 = f32_min_x86(v13, 1.0f);
            }
        }
        a2->f0x28_f32 = v12;
        v14 = v2 * v12 + a4->f0x4_f32;
        v15 = v3 * v12 + a4->f0x8_f32;
        a2->f0x10_f32 = v4 * v12 + a4->f0x0_f32;
        a2->f0x14_f32 = v14;
        a2->f0x18_f32 = v15;
        a2->f0x40_64 = (uint64_t)this;
        a2->f0x8_64 = this->f0x90_64;
        a2->f0x38_64 = this->f0x1d0_64;
        v16 = v1;
    } else {
        v16 = 1;
    }
    return v16;
}
