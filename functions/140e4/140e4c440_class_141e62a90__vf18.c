/* class_141e62a90::vf18 @ 0x140e4c440
 * name: class_141e62a90::vf18 (vtable); C name class_141e62a90__vf18
 * 27 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4c449 class_141c08c78::vf18
 * tail calls:
 *   sub_140e53260
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e62a90 (slot 18, overrides class_141c08c78::vf18) [likely]
 * vtable slots:
 *   slot 18 of 0x141e62a90 vtable_141e62a90 [code]
 * interface:
 *   signature: void class_141e62a90__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e62a90; /* likely: a class, its layout is in types.h */

struct s_140594d80_1; /* likely: accessed elsewhere (types.h) */

// 0x140e4c440 class_141e62a90__vf18 (27 bytes)
// likely: that there is no result (heuristic)
void class_141e62a90__vf18(struct class_141e62a90 *this, struct s_140594d80_1 *a2)
{
    class_141c08c78__vf18((struct class_141c08c78 *)this, a2);
    sub_140e53260(this); return;
}
