/* class_141e64c08::vf2_off96 @ 0x140e46ec0
 * name: class_141e64c08::vf2_off96 (vtable); C name class_141e64c08__vf2_off96
 * 31 bytes, 4 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e64c08 (slot 2 of its table at +0x60, overrides _purecall)
 * vtable slots:
 *   slot 2 of 0x141e64e78 vtable_141e64e78 [code]
 * interface:
 *   signature: i32@rax class_141e64c08__vf2_off96(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c070c0; /* likely: a class, its layout is in types.h */

// 0x140e46ec0 class_141e64c08__vf2_off96 (31 bytes)
// likely: the result (heuristic)
int32_t class_141e64c08__vf2_off96(struct class_141c070c0 *this)
{
    if (*(int32_u *)((void *)this + 16) < 1 || (*(uint64_u *)((void *)this - 80) & 0x2000040200000000) != 0) {
        return 0;
    }
    return 1;
}
