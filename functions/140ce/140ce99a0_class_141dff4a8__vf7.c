/* class_141dff4a8::vf7 @ 0x140ce99a0
 * name: class_141dff4a8::vf7 (vtable); C name class_141dff4a8__vf7
 * 80 bytes, 4 blocks, 22 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141dff4a8 (slot 7, overrides class_141dfd610::vf7) [likely]
 * vtable slots:
 *   slot 7 of 0x141dff4a8 vtable_141dff4a8 [code]
 * interface:
 *   signature: i32@rax class_141dff4a8__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dff4a8; /* likely: a class, its layout is in types.h; fields used here: f0x40_8, f0x60_64 */

struct s_140ce99a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint64_t f0x4_64;
    uint64_t f0xc_64;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce99a0_1) == 32, "");

struct s_140ce99a0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce99a0_32) == 8, "");

// 0x140ce99a0 class_141dff4a8__vf7 (80 bytes)
// likely: the result (heuristic)
int32_t class_141dff4a8__vf7(struct class_141dff4a8 *this, struct s_140ce99a0_1 *a2)
{
    struct s_140ce99a0_32 *v1;
    float v2;

    if ((this->f0x40_8 & 1) == 0) {
        v1 = (struct s_140ce99a0_32 *)this->f0x60_64;
    } else {
        v1 = (void *)this + 48;
    }
    v2 = 1.0f / (float)(int64_t)(uint64_t)v1->f0x4_32;
    a2->f0x0_f32 = 1.0f / (float)(int64_t)(uint64_t)v1->f0x0_32;
    a2->f0x4_64 = 0;
    a2->f0xc_64 = 0;
    a2->f0x14_f32 = v2;
    a2->f0x18_64 = 0;
    return 0;
}
