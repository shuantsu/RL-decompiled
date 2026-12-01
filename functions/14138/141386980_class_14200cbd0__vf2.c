/* class_14200cbd0::vf2 @ 0x141386980
 * name: class_14200cbd0::vf2 (vtable); C name class_14200cbd0__vf2
 * 63 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141386996 sub_141383f80
 *   0x1413869a9 sub_1413c6360
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251fc34 g_14251fc34 read|write 4
 * class: class_14200cbd0 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x14200cbd0 vtable_14200cbd0 [code]
 * interface:
 *   signature: void class_14200cbd0__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141383f80_0; /* likely: accessed elsewhere (types.h) */

struct class_14200cbd0; /* likely: a class, its layout is in types.h */

// 0x141386980 class_14200cbd0__vf2 (63 bytes)
// likely: that there is no result (heuristic)
void class_14200cbd0__vf2(struct class_14200cbd0 *this, struct s_141383f80_0 *a2)
{
    sub_141383f80(a2, this);
    sub_1413c6360((void *)a2 + 144, (void *)this + 144);
    *(uint32_u *)&g_14251fc34 = *(uint32_u *)&g_14251fc34 + 1;
    return;
}
