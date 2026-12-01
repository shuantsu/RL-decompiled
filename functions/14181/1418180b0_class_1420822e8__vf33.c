/* class_1420822e8::vf33 @ 0x1418180b0
 * name: class_1420822e8::vf33 (vtable); C name class_1420822e8__vf33
 * 5 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420822e8 (slot 33, introduced)
 * vtable slots:
 *   slot 33 of 0x1420822e8 vtable_1420822e8 [code]
 * interface:
 *   signature: i64@rax class_1420822e8__vf33(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420822e8::vf3 at 0x141816df4, through class_1420822e8::vf33
 * virtual caller (likely): class_1420822e8::vf5 at 0x141816f86, through class_1420822e8::vf33
 * virtual caller (likely): class_1420822e8::vf6 at 0x141817129, through class_1420822e8::vf33
 * virtual caller (likely): class_1420822e8::vf9 at 0x1418173af, through class_1420822e8::vf33
 * virtual caller (likely): class_1420822e8::vf10 at 0x14181762c, through class_1420822e8::vf33
 * virtual caller (likely): class_1420822e8::vf19 at 0x14181778e, through class_1420822e8::vf33
 * virtual caller (likely): class_1420822e8::vf15 at 0x1418178e3, through class_1420822e8::vf33
 * virtual caller (likely): class_1420822e8::vf17 at 0x141817a49, through class_1420822e8::vf33
 * virtual callers: 7 more (xrefs --function)
 */
struct class_1420822e8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct class_14207a490; /* likely: a class, its layout is in types.h */

// 0x1418180b0 class_1420822e8__vf33 (5 bytes)
// likely: the result (heuristic)
struct class_14207a490 *class_1420822e8__vf33(struct class_1420822e8 *this)
{
    return (struct class_14207a490 *)this->f0x28_64;
}
