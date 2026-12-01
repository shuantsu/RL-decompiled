/* class_1420a2590::vf2 @ 0x14190ac30
 * name: class_1420a2590::vf2 (vtable); C name class_1420a2590__vf2
 * 12 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a2590 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: i64@rax class_1420a2590__vf2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420a2590::vf87 at 0x141906a5c, through class_1420a2590::vf2
 * virtual caller (likely): class_1420a2590::vf105 at 0x141906f74, through class_1420a2590::vf2
 * virtual caller (likely): class_1420a2590::vf106 at 0x1419071f3, through class_1420a2590::vf2
 * virtual caller (likely): class_1420a2590::vf109 at 0x1419073c3, through class_1420a2590::vf2
 * virtual caller (likely): class_1420a2590::vf114 at 0x14190798a, through class_1420a2590::vf2
 * virtual caller (likely): class_1420a2590::vf114 at 0x1419079e2, through class_1420a2590::vf2
 * virtual caller (likely): class_1420a2590::vf132 at 0x141909d2d, through class_1420a2590::vf2
 * virtual caller (likely): class_1420a2590::vf132 at 0x141909d6e, through class_1420a2590::vf2
 * virtual callers: 4 more (xrefs --function)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x3e8_64 */

struct class_14209a340; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct class_14207d4d0; /* likely: a class, its layout is in types.h */

// 0x14190ac30 class_1420a2590__vf2 (12 bytes)
// likely: the result (heuristic)
struct class_14207d4d0 *class_1420a2590__vf2(struct class_1420a2590 *this)
{
    return *(ptr_u *)(this->f0x3e8_64 + 8);
}
