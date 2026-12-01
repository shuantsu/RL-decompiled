/* class_14207a3d0::vf2 @ 0x1417da830
 * name: class_14207a3d0::vf2 (vtable); C name class_14207a3d0__vf2
 * 19 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417da834 sub_1417d87a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207a3d0 (slot 2, overrides class_141cf49a8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x14207a3d0 vtable_14207a3d0 [code]
 * interface:
 *   signature: i8@rax class_14207a3d0__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a3d0; /* likely: a class, its layout is in types.h */

// 0x1417da830 class_14207a3d0__vf2 (19 bytes)
// likely: the result (heuristic)
int8_t class_14207a3d0__vf2(struct class_14207a3d0 *this)
{
    bool v1;

    v1 = (uint32_t)sub_1417d87a0(this) == 0;
    return v1;
}
