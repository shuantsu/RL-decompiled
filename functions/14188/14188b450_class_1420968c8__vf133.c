/* class_1420968c8::vf133 @ 0x14188b450
 * name: class_1420968c8::vf133 (vtable); C name class_1420968c8__vf133
 * 306 bytes, 17 blocks, 73 instructions; found by Pointer (Medium confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420968c8 (slot 133, introduced)
 * vtable slots:
 *   slot 133 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: void class_1420968c8__vf133(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420968c8::vf134 at 0x14188fcf6, through class_1420968c8::vf133
 * virtual caller (likely): class_1420968c8::vf135 at 0x14188fe27, through class_1420968c8::vf133
 */
struct class_1420968c8; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64, f0x1e0_32, f0x1e4_32, f0x1e8_32 */

struct s_14188b450_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188b450_1) == 24, "");

struct s_14188b450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[8];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188b450_32) == 64, "");

// 0x14188b450 class_1420968c8__vf133 (306 bytes)
// likely: that there is no result (heuristic)
void class_1420968c8__vf133(struct class_1420968c8 *this, struct s_14188b450_1 *a2)
{
    float v1, v2, v3, v4, v5, v8;
    int64_t v6, v9;
    uint32_t v7;

    v1 = *(float_u *)(this->f0x1d8_64 + 56) * this->f0x1e0_f32;
    a2->f0x4_f32 = v1;
    v2 = *(float_u *)(this->f0x1d8_64 + 60) * this->f0x1e0_f32;
    a2->f0x10_f32 = v2;
    v3 = *(float_u *)(this->f0x1d8_64 + 40);
    if (v3 >= 0.0f || v3 >= v1) {
        if (v3 > 0.0f && !(v2 >= v3)) {
            a2->f0x10_f32 = v3;
        }
    } else {
        a2->f0x4_f32 = v3;
    }
    v4 = *(float_u *)(this->f0x1d8_64 + 44);
    if (v4 >= 0.0f) {
        if (v4 > 0.0f) {
            a2->f0x10_f32 = v4 + a2->f0x10_f32;
        }
    } else {
        a2->f0x4_f32 = v4 + a2->f0x4_f32;
    }
    v5 = this->f0x1e4_f32;
    if (!(v5 > 0.0f)) {
        v6 = *(uint32_u *)(this->f0x1d8_64 + 16) - 1;
        a2->f0xc_32 = 0;
        a2->f0x0_f32 = (float)v6 * v5;
        v7 = 0;
    } else {
        a2->f0x0_32 = 0;
        a2->f0xc_f32 = (float)(int64_t)(uint64_t)(*(uint32_u *)(this->f0x1d8_64 + 16) - 1) * this->f0x1e4_f32;
        v7 = 0;
    }
    v8 = this->f0x1e8_f32;
    if (!(v8 > 0.0f)) {
        v9 = *(uint32_u *)(this->f0x1d8_64 + 20) - 1;
        a2->f0x14_32 = v7;
        a2->f0x8_f32 = (float)v9 * v8;
        return;
    }
    a2->f0x8_32 = v7;
    a2->f0x14_f32 = (float)(int64_t)(uint64_t)(*(uint32_u *)(this->f0x1d8_64 + 20) - 1) * this->f0x1e8_f32;
    return;
}
