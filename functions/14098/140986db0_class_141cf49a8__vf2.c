/* class_141cf49a8::vf2 @ 0x140986db0
 * name: class_141cf49a8::vf2 (vtable); C name class_141cf49a8__vf2
 * 19 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140986db4 sub_1409868f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cf49a8 (slot 2, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 2 of 0x141cf49a8 vtable_141cf49a8 [code]
 *   slot 2 of 0x14207a3b8 vtable_14207a3b8 [code]
 * interface:
 *   signature: i8@rax class_141cf49a8__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cf49a8; /* likely: a class, its layout is in types.h */

// 0x140986db0 class_141cf49a8__vf2 (19 bytes)
// likely: the result (heuristic)
int8_t class_141cf49a8__vf2(struct class_141cf49a8 *this)
{
    bool v1;

    v1 = (uint32_t)sub_1409868f0(this) == 0;
    return v1;
}
