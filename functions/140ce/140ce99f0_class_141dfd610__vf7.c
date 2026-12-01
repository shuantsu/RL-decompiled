/* class_141dfd610::vf7 @ 0x140ce99f0
 * name: class_141dfd610::vf7 (vtable); C name class_141dfd610__vf7
 * 65 bytes, 1 blocks, 17 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141dfd610 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141dfd610 vtable_141dfd610 [code]
 * interface:
 *   signature: i32@rax class_141dfd610__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfd610; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0x34_32 */

struct s_140ce99f0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint64_t f0x4_64;
    uint64_t f0xc_64;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce99f0_1) == 32, "");

// 0x140ce99f0 class_141dfd610__vf7 (65 bytes)
// likely: the result (heuristic)
int32_t class_141dfd610__vf7(struct class_141dfd610 *this, struct s_140ce99f0_1 *a2)
{
    float v1;

    v1 = 1.0f / (float)(int64_t)(uint64_t)this->f0x34_32;
    a2->f0x0_f32 = 1.0f / (float)(int64_t)(uint64_t)this->f0x30_32;
    a2->f0x4_64 = 0;
    a2->f0xc_64 = 0;
    a2->f0x14_f32 = v1;
    a2->f0x18_64 = 0;
    return 0;
}
