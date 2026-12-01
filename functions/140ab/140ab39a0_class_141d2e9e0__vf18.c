/* class_141d2e9e0::vf18 @ 0x140ab39a0
 * name: class_141d2e9e0::vf18 (vtable); C name class_141d2e9e0__vf18
 * 17 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab39a4 class_141d30380::vf18
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d2e9e0 (slot 18, overrides class_141d30380::vf18) [likely]
 * vtable slots:
 *   slot 18 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 * interface:
 *   signature: i32@rax class_141d2e9e0__vf18(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d30380::vf5 at 0x140ac26bf, through class_141d30380::vf18
 */
struct class_141d2e9e0; /* likely: a class, its layout is in types.h */

// 0x140ab39a0 class_141d2e9e0__vf18 (17 bytes)
// likely: the result (heuristic)
int32_t class_141d2e9e0__vf18(struct class_141d2e9e0 *this)
{
    uint32_t v1;

    v1 = (uint32_t)class_141d30380__vf18((struct class_141d30380 *)this) + 4;
    return v1;
}
