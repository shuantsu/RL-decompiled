/* class_141f41fa8::vf6 @ 0x1411193f0
 * name: class_141f41fa8::vf6 (vtable); C name class_141f41fa8__vf6
 * 94 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141119427 sub_141117da0
 *   0x141119439 expf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141f41fa8 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141f41fa8 vtable_141f41fa8 [code]
 * interface:
 *   signature: i32@rax class_141f41fa8__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411193f0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411193f0_3) == 104, "");

struct class_141f41fa8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_32, f0x20_32, f0x2c_32, f0x30_32 */

struct s_1411193f0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411193f0_32) == 5, "");

// 0x1411193f0 class_141f41fa8__vf6 (94 bytes)
// likely: the result (heuristic)
int32_t class_141f41fa8__vf6(struct class_141f41fa8 *this, void *a2, uint64_t a3, struct s_1411193f0_3 *a4, uint64_t a5)
{
    struct s_1411193f0_32 *v1;

    v1 = (struct s_1411193f0_32 *)a5;
    this->f0x8_64 = (uint64_t)a4;
    this->f0x18_32 = v1->f0x4_8;
    this->f0x20_f32 = (float)(int64_t)(uint64_t)v1->f0x0_32;
    this->f0x30_32 = a4->f0x64_32;
    sub_141117da0(this, (void *)a4 + 8, a2, v1);
    this->f0x2c_32 = (uint32_t)expf(insert128(0xc22c43ea, as_u32(-43.066322f / this->f0x20_f32), 0, 32)) /* likely */;
    return 1;
}
