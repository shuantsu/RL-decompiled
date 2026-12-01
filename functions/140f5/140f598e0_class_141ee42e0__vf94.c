/* class_141ee42e0::vf94 @ 0x140f598e0
 * name: class_141ee42e0::vf94 (vtable); C name class_141ee42e0__vf94
 * 20 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141b7eaa0::vf94
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ee42e0 (slot 94, overrides class_141b7eaa0::vf94) [likely]
 * vtable slots:
 *   slot 94 of 0x141ee42e0 vtable_141ee42e0 [code]
 * interface:
 *   signature: i32@rax class_141ee42e0__vf94(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbx, rbp, rsi, r8, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee42e0; /* likely: a class, its layout is in types.h; fields used here: f0x130_64 */

struct s_140f598e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1352];
    union { uint32_t f0x548_32; float f0x548_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f598e0_32) == 1356, "");

// 0x140f598e0 class_141ee42e0__vf94 (20 bytes)
// likely: the result (heuristic)
int32_t class_141ee42e0__vf94(struct class_141ee42e0 *this, uint128_t a2, uint64_t a3)
{
    return class_141b7eaa0__vf94((struct class_141b7eaa0 *)this, insert128(a2, as_u32(as_f32((uint32_t)a2) / *(float_u *)(this->f0x130_64 + 1352)), 0, 32), a3);
}
