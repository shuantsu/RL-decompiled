/* class_141e3f268::vf144 @ 0x140dbfbf0
 * name: class_141e3f268::vf144 (vtable); C name class_141e3f268__vf144
 * 40 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dbfc0e class_141e3f268::vf145
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_141e3f268 (slot 144, overrides _purecall) [likely]
 * vtable slots:
 *   slot 144 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf144(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dbfc20_1; /* likely: accessed elsewhere (types.h) */

struct class_141e3f268; /* likely: a class, its layout is in types.h */

// 0x140dbfbf0 class_141e3f268__vf144 (40 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf144(struct class_141e3f268 *this, struct s_140dbfc20_1 *a2)
{
    class_141e3f268__vf145(this, a2, (void *)a2 + 544, (void *)a2 + 336, (void *)a2 + 352);
    return;
}
