/* class_141be4be8::vf105 @ 0x14053fbd0
 * name: class_141be4be8::vf105 (vtable); C name class_141be4be8__vf105
 * 619 bytes, 17 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14053fc99 sub_1405353e0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * class: class_141be4be8 (slot 105, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 105 of 0x141be4be8 vtable_141be4be8 [code]
 * interface:
 *   signature: i32@rax class_141be4be8__vf105(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be4be8; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x100_32, f0x104_32, f0x108_32, f0x258_32, f0x25c_32 */

struct s_14053fbd0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053fbd0_3) == 12, "");

struct s_14053fbd0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053fbd0_2) == 12, "");

struct s_14053fbd0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint32_t f0x14_32;
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint32_t f0x24_32;
            uint8_t _pad_0x28[24];
            uint64_t f0x40_64; /* struct class_737 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053fbd0_1) == 72, "");

// 0x14053fbd0 class_141be4be8__vf105 (619 bytes)
// likely: the result (heuristic)
int32_t class_141be4be8__vf105(struct class_141be4be8 *this, struct s_14053fbd0_1 *a2, struct s_14053fbd0_2 *a3, struct s_14053fbd0_3 *a4)
{
    uint64_t v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint8_t local_78[8];
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0x90_64;
    v2 = this->f0x108_f32;
    v3 = this->f0x100_f32;
    v4 = this->f0x104_f32;
    local_6c = as_u32(v4);
    local_70 = as_u32(v3);
    local_68 = as_u32(v2);
    *(uint64_u *)local_78 = 0;
    shadow_0 = 0;
    if (v1 == 0) {
        return 1;
    }
    v5 = v2 - a3->f0x8_f32;
    v6 = a4->f0x8_f32 + this->f0x258_f32;
    if (!(v6 * v6 > v5 * v5)) {
        return 1;
    }
    if ((uint32_t)sub_1405353e0(&local_70, this->f0x25c_32, a3, a4, local_78, &shadow_0) == 0) {
        return 1;
    }
    a2->f0x8_64 = v1;
    a2->f0x40_64 = (uint64_t)this;
    v7 = a3->f0x0_f32 - v3;
    v8 = a3->f0x8_f32 - v2;
    v9 = a3->f0x4_f32 - v4;
    v10 = v9 * v9 + v7 * v7 + v8 * v8;
    if (f32_unordered(v10, 1.0f) || f32_lessgreater(v10, 1.0f)) {
        if (!(1e-8f > v10)) {
            v11 = 1.0f / f32_sqrt(v10) * v8;
        } else {
            v11 = 0.0f;
        }
    } else {
        v11 = v8;
    }
    if (!(-0.5f > v11)) {
        if (!(v11 > 0.5f)) {
            v12 = *(float_u *)&local_78[4];
            a2->f0x1c_32 = *(uint32_u *)local_78;
            a2->f0x20_f32 = v12;
            a2->f0x24_32 = 0;
            v13 = as_f32(shadow_0);
            v14 = a3->f0x0_f32 - v13 * a2->f0x1c_f32;
            v15 = a3->f0x4_f32 - v12 * v13;
            v16 = a3->f0x8_f32 - v13 * 0.0f;
        } else {
            a2->f0x1c_64 = 0;
            a2->f0x24_32 = 0x3f800000;
            v14 = a3->f0x0_f32 - 0.0f;
            v15 = a3->f0x4_f32 - 0.0f;
            v16 = a3->f0x8_f32 - (v8 - (this->f0x258_f32 + a4->f0x8_f32));
        }
    } else {
        a2->f0x1c_64 = 0;
        a2->f0x24_32 = 0xbf800000;
        v14 = a3->f0x0_f32 + 0.0f;
        v15 = a3->f0x4_f32 + 0.0f;
        v16 = as_f32(as_u32(v8) ^ 0x80000000) - (this->f0x258_f32 + a4->f0x8_f32) + a3->f0x8_f32;
    }
    a2->f0x10_f32 = v14;
    a2->f0x14_32 = as_u32(v15);
    a2->f0x18_f32 = v16;
    return 0;
}
