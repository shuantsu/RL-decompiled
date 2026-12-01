/* class_141d26b40::vf4 @ 0x140a5b080
 * name: class_141d26b40::vf4 (vtable); C name class_141d26b40__vf4
 * 95 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d26b40 (slot 4, overrides sub_1402abc70) [likely]
 * vtable slots:
 *   slot 4 of 0x141d26b40 vtable_141d26b40 [code]
 * interface:
 *   signature: i64@rax class_141d26b40__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d26b40; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x60_64, f0x64_32, f0x68_32, f0x6c_32 */

struct s_140a5b080_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5b080_2) == 684, "");

struct s_140a5b080_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5b080_1) == 16, "");

// 0x140a5b080 class_141d26b40__vf4 (95 bytes)
// likely: the result (heuristic)
struct s_140a5b080_1 *class_141d26b40__vf4(struct class_141d26b40 *this, struct s_140a5b080_1 *a2, struct s_140a5b080_2 *a3)
{
    uint64_t v1;
    float v2, v3;

    v1 = this->f0x60_64;
    v2 = as_f32((uint32_t)v1) * a3->f0x2a0_f32;
    a2->f0x0_32 = this->f0x60_32;
    v3 = as_f32((uint32_t)(v1 >> 32)) * a3->f0x2a4_f32;
    a2->f0x4_32 = this->f0x64_32;
    a2->f0x8_32 = this->f0x68_32;
    a2->f0xc_f32 = this->f0x6c_f32 - (v3 + v2 + this->f0x68_f32 * a3->f0x2a8_f32);
    return a2;
}
