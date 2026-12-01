/* class_141f1b4e8::vf2_off104 @ 0x140ffbba0
 * name: class_141f1b4e8::vf2_off104 (vtable); C name class_141f1b4e8__vf2_off104
 * 28 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1b4e8 (slot 2 of its table at +0x68, overrides _purecall)
 * vtable slots:
 *   slot 2 of 0x141f1b550 vtable_141f1b550 [code]
 * interface:
 *   signature: i32@rax class_141f1b4e8__vf2_off104(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a608a0; /* likely: a class, its layout is in types.h */

// 0x140ffbba0 class_141f1b4e8__vf2_off104 (28 bytes)
// likely: the result (heuristic)
int32_t class_141f1b4e8__vf2_off104(struct class_141a608a0 *this)
{
    void *v1;

    v1 = *(ptr_u *)((void *)this - 96);
    return f32_to_i32_trunc(*(float_u *)(v1 == NULL ? 776 : (uint64_t)v1 + 752));
}
