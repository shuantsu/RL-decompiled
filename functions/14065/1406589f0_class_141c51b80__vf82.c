/* class_141c51b80::vf82 @ 0x1406589f0
 * name: class_141c51b80::vf82 (vtable); C name class_141c51b80__vf82
 * 34 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140658a08 sub_14036f8c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c51b80 (slot 82, overrides sub_14028b4b0) [likely]
 * vtable slots:
 *   slot 82 of 0x141c51b80 vtable_141c51b80 [code]
 * interface:
 *   signature: void class_141c51b80__vf82(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8a9a8::vf81 at 0x1402f1952, through class_141a8a9a8::vf82
 */
struct class_141c51b80; /* likely: a class, its layout is in types.h */

// 0x1406589f0 class_141c51b80__vf82 (34 bytes)
// likely: that there is no result (heuristic)
void class_141c51b80__vf82(struct class_141c51b80 *this, uint128_t a2)
{
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    sub_14036f8c0((void *)this + 128, a2, &shadow_0, 0);
    return;
}
