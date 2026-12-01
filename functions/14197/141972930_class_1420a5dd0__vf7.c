/* class_1420a5dd0::vf7 @ 0x141972930
 * name: class_1420a5dd0::vf7 (vtable); C name class_1420a5dd0__vf7
 * 60 bytes, 1 blocks, 16 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a5dd0 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x1420a5dd0 vtable_1420a5dd0 [code]
 * interface:
 *   signature: i64@rax class_1420a5dd0__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5dd0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x14_32 */

struct s_141972930_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint64_t f0x4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141972930_1) == 12, "");

struct s_141972930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141972930_33 * */
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141972930_32) == 64, "");

struct s_141972930_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141972930_33) == 64, "");

// 0x141972930 class_1420a5dd0__vf7 (60 bytes)
// likely: the result (heuristic)
struct s_141972930_1 *class_1420a5dd0__vf7(struct class_1420a5dd0 *this, struct s_141972930_1 *a2)
{
    uint32_t v1;
    struct s_141972930_32 *v2;
    float v3;

    v1 = this->f0x14_32;
    v2 = (struct s_141972930_32 *)this->f0x8_64;
    v3 = *(float_u *)(v2->f0x38_64 + ((((uint64_t)v1 >> 3) * 34 + (v1 & 7)) << 2) + 76) + *(float_u *)(v2->f0x8_64 + 60);
    a2->f0x4_64 = 0;
    a2->f0x0_f32 = v3;
    return a2;
}
