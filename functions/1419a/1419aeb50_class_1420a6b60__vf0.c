/* class_1420a6b60::vf0 @ 0x1419aeb50
 * name: class_1420a6b60::vf0 (vtable); C name class_1420a6b60__vf0
 * 507 bytes, 12 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a6b60 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x1420a6b60 vtable_1420a6b60 [code]
 * interface:
 *   signature: f32@xmm0 class_1420a6b60__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419aeb50_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419aeb50_2) == 36, "");

struct s_1419aeb50_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419aeb50_1) == 12, "");

struct class_1420a6b60; /* likely: a class, its layout is in types.h; fields used here: f0x84_32, f0x88_32, f0x8c_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xdc_32, f0xe0_32, f0xe4_32, f0x108_32, f0x10c_32, f0x110_32, f0x134_32, f0x138_32, f0x13c_32, f0x160_32, … (18 in all) */

// 0x1419aeb50 class_1420a6b60__vf0 (507 bytes)
// likely: the result (heuristic)
__regs_t class_1420a6b60__vf0(struct class_1420a6b60 *this, struct s_1419aeb50_1 *a2, struct s_1419aeb50_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13;
    uint32_t v9;

    if (a3 == NULL) {
        v1 = a2->f0x0_f32;
        v2 = a2->f0x4_f32;
        v3 = a2->f0x8_f32;
    } else {
        v4 = a2->f0x4_f32;
        v5 = a2->f0x0_f32;
        v6 = a2->f0x8_f32;
        v1 = v4 * a3->f0x4_f32 + v5 * a3->f0x0_f32 + v6 * a3->f0x8_f32;
        v2 = v4 * a3->f0x10_f32 + v5 * a3->f0xc_f32 + v6 * a3->f0x14_f32;
        v3 = v4 * a3->f0x1c_f32 + v5 * a3->f0x18_f32 + v6 * a3->f0x20_f32;
    }
    v7 = v2 * this->f0x88_f32 + v1 * this->f0x84_f32 + v3 * this->f0x8c_f32;
    v8 = v2 * this->f0xb4_f32 + v1 * this->f0xb0_f32 + v3 * this->f0xb8_f32;
    if (!(v8 > v7)) {
        v9 = 0;
    } else {
        v7 = v8;
        v9 = 1;
    }
    v10 = v2 * this->f0xe0_f32 + v1 * this->f0xdc_f32 + v3 * this->f0xe4_f32;
    if (v10 > v7) {
        v7 = v10;
        v9 = 2;
    }
    v11 = v2 * this->f0x10c_f32 + v1 * this->f0x108_f32 + v3 * this->f0x110_f32;
    if (v11 > v7) {
        v7 = v11;
        v9 = 3;
    }
    v12 = v1 * this->f0x134_f32;
    v13 = v2 * this->f0x138_f32 + v12 + v3 * this->f0x13c_f32;
    if (v13 > v7) {
        v7 = v13;
        v9 = 4;
    }
    return __regs(/*rax*/ v2 * this->f0x164_f32 + v1 * this->f0x160_f32 + v3 * this->f0x168_f32 > v7 ? 5 : v9, /*xmm0*/ (uint128_t)as_u32(v12));
}
