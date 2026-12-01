/* class_141d06980::vf2 @ 0x1409c4410
 * name: class_141d06980::vf2 (vtable); C name class_141d06980__vf2
 * 339 bytes, 23 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * globals:
 *   0x1422de600 g_1422de600 read 4
 * class: class_141d06980 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141d06980 vtable_141d06980 [code]
 * interface:
 *   signature: i8@rax class_141d06980__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409c4410_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c4410_3) == 8, "");

struct class_141d06980; /* likely: a class, its layout is in types.h; fields used here: f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_8, f0x40_32, f0x44_32 */

struct s_1409c4410_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c4410_1) == 12, "");

struct s_1409c4410_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c4410_32) == 12, "");

// 0x1409c4410 class_141d06980__vf2 (339 bytes)
// likely: the result (heuristic)
int8_t class_141d06980__vf2(struct class_141d06980 *this, struct s_1409c4410_1 *a2, uint64_t a3, struct s_1409c4410_3 *a4, uint64_t a5)
{
    struct s_1409c4410_32 *v1;
    float v2, v3, v4, v5, v6, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19;
    bool v7;
    uint8_t v12;

    v1 = (struct s_1409c4410_32 *)a5;
    v2 = a4->f0x4_f32;
    v3 = a4->f0x0_f32;
    v4 = v1->f0x4_f32;
    v5 = v1->f0x8_f32;
    v6 = v1->f0x0_f32;
    v7 = v2 > this->f0x14_f32;
    if (0.0f > v2 || v7) {
        return 0;
    }
    v8 = v2 * this->f0x18_f32;
    v9 = v8 * this->f0x20_f32 + this->f0x1c_f32;
    if (v3 > v9) {
        return 0;
    }
    if (!(v8 > this->f0x28_f32)) {
        v10 = (1.0f - v8) * this->f0x2c_f32;
    } else {
        v10 = 1.0f;
    }
    v11 = v10 * this->f0x30_f32;
    a2->f0x0_32 = 0;
    a2->f0x8_32 = 0;
    a2->f0x4_f32 = v11;
    if (this->f0x24_f32 > v3) {
        v12 = 0;
        return 1;
    }
    if (!(*(float_u *)&g_1422de600 > as_f32(as_u32(v9) & 0x7fffffff))) {
        v13 = 1.0f / v9;
    } else {
        v13 = 0.0f;
    }
    v14 = v3 * v13;
    v15 = this->f0x40_f32;
    v16 = 1.0f - v14;
    v17 = v16 * this->f0x34_f32;
    if (!(this->f0x44_f32 > v6) || !(v15 > v6 * v6 + v4 * v4 + v5 * v5)) {
        v12 = 0;
    } else {
        v12 = 1;
    }
    if (v12 == 0) {
        v18 = 0.0f;
    } else {
        v18 = v14;
    }
    if (this->f0x3c_8 == 0) {
        v18 = v16;
    }
    v19 = v18 * this->f0x38_f32;
    a2->f0x8_f32 = v17;
    a2->f0x0_f32 = v19;
    return 1;
}
