/* class_141d83c60::vf13 @ 0x140c393a0
 * name: class_141d83c60::vf13 (vtable); C name class_141d83c60__vf13
 * 100 bytes, 4 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c393cd ordinal_19 (import)
 *   0x140c393da ordinal_111 (import)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d83c60 (slot 13, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 13 of 0x141d83c60 vtable_141d83c60 [code]
 * interface:
 *   signature: i8@rax class_141d83c60__vf13(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d83c60::vf16 at 0x140c1c724, through class_141d83c60::vf13
 */
struct class_141d83c60; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

// 0x140c393a0 class_141d83c60__vf13 (100 bytes)
// likely: the result (heuristic)
int8_t class_141d83c60__vf13(struct class_141d83c60 *this, uint64_t a2, uint32_t a3, void *a4)
{
    uint32_t v1;

    do {
        v1 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be80)(this->f0x20_64, a2, a3, 0) /* likely */;
        *(uint32_u *)a4 = v1;
        if (v1 != -1) break;
    } while ((uint32_t)((fn_t)*(uint64_u *)&g_141a4bdf0)() /* likely */ == 0x2733);
    return *(uint32_u *)a4 != -1;
}
