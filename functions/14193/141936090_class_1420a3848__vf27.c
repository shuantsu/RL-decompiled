/* class_1420a3848::vf27 @ 0x141936090
 * name: class_1420a3848::vf27 (vtable); C name class_1420a3848__vf27
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a3848 (slot 27, overrides _purecall) [likely]
 * vtable slots:
 *   slot 27 of 0x1420a3848 vtable_1420a3848 [code]
 * interface:
 *   signature: i32@rax class_1420a3848__vf27(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a3848; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_141936090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[364];
    uint32_t f0x16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141936090_32) == 368, "");

// 0x141936090 class_1420a3848__vf27 (11 bytes)
// likely: the result (heuristic)
int32_t class_1420a3848__vf27(struct class_1420a3848 *this)
{
    return *(uint32_u *)(this->f0x50_64 + 364);
}
