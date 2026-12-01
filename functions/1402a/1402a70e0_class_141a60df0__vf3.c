/* class_141a60df0::vf3 @ 0x1402a70e0
 * name: class_141a60df0::vf3 (vtable); C name class_141a60df0__vf3
 * 41 bytes, 1 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * class: class_141a60df0 (slot 3, overrides sub_14028e1a0) [likely]
 * vtable slots:
 *   slot 3 of 0x141a60df0 vtable_141a60df0 [code]
 * interface:
 *   signature: i32@rax class_141a60df0__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402a70e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a70e0_1) == 16, "");

struct class_141a60df0; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x30_32 */

// 0x1402a70e0 class_141a60df0__vf3 (41 bytes)
// likely: the result (heuristic)
int32_t class_141a60df0__vf3(struct class_141a60df0 *this, struct s_1402a70e0_1 *a2, void *a3)
{
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    *(float_u *)a3 = this->f0x30_f32 * this->f0x20_f32 + 0.04f + 0.04f;
    return 0;
}
