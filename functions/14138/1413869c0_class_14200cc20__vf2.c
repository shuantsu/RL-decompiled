/* class_14200cc20::vf2 @ 0x1413869c0
 * name: class_14200cc20::vf2 (vtable); C name class_14200cc20__vf2
 * 29 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413869cd sub_141384050
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251fc34 g_14251fc34 read|write 4
 * class: class_14200cc20 (slot 2, overrides class_14200cbd0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x14200cc20 vtable_14200cc20 [code]
 * interface:
 *   signature: void class_14200cc20__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141384050_0; /* likely: accessed elsewhere (types.h) */

struct class_14200cc20; /* likely: a class, its layout is in types.h */

// 0x1413869c0 class_14200cc20__vf2 (29 bytes)
// likely: that there is no result (heuristic)
void class_14200cc20__vf2(struct class_14200cc20 *this, struct s_141384050_0 *a2)
{
    sub_141384050(a2, this);
    *(uint32_u *)&g_14251fc34 = *(uint32_u *)&g_14251fc34 + 1;
    return;
}
