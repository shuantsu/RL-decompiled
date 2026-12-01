/* class_142092a10::vf46 @ 0x14186a320
 * name: class_142092a10::vf46 (vtable); C name class_142092a10__vf46
 * 144 bytes, 5 blocks, 34 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142092a10 (slot 46, introduced)
 * vtable slots:
 *   slot 46 of 0x142092a10 vtable_142092a10 [code]
 * interface:
 *   signature: i64@rax class_142092a10__vf46(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax, xmm0}; preserves {rcx, rdx, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142092a10; /* likely: a class, its layout is in types.h; fields used here: f0x230_32, f0x234_32, f0x238_32, f0x24c_32, f0x250_32, f0x254_32, f0x2f8_64 */

struct s_14186a320_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186a320_1) == 12, "");

struct s_14186a320_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186a320_32) == 13, "");

// 0x14186a320 class_142092a10__vf46 (144 bytes)
// likely: the result (heuristic)
struct s_14186a320_1 *class_142092a10__vf46(struct class_142092a10 *this, struct s_14186a320_1 *a2, float a3)
{
    struct s_14186a320_32 *v1;
    float v2, v3;

    v1 = (struct s_14186a320_32 *)this->f0x2f8_64;
    if (v1 == NULL) {
        v2 = a3 * this->f0x234_f32 + this->f0x250_f32;
        v3 = a3 * this->f0x238_f32 + this->f0x254_f32;
        a2->f0x0_f32 = a3 * this->f0x230_f32 + this->f0x24c_f32;
        a2->f0x4_f32 = v2;
        a2->f0x8_f32 = v3;
        return a2;
    }
    if ((v1->f0xc_8 & 1) == 0) {
        a2->f0x0_32 = this->f0x24c_32;
        a2->f0x4_32 = this->f0x250_32;
        a2->f0x8_32 = this->f0x254_32;
        return a2;
    }
    a2->f0x0_32 = v1->f0x0_32;
    a2->f0x4_32 = v1->f0x4_32;
    a2->f0x8_32 = v1->f0x8_32;
    return a2;
}
