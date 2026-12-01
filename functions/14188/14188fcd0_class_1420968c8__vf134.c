/* class_1420968c8::vf134 @ 0x14188fcd0
 * name: class_1420968c8::vf134 (vtable); C name class_1420968c8__vf134
 * 75 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14188fce5 sub_1417bd820
 *   0x14188fcf6 (indirect)
 * tail calls:
 *   sub_14185aa50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420968c8 (slot 134, introduced)
 * vtable slots:
 *   slot 134 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: void class_1420968c8__vf134(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14185aa50_0; /* likely: accessed elsewhere (types.h) */

struct class_1420968c8; /* likely: a class, its layout is in types.h */

struct s_14185aa50_1; /* likely: accessed elsewhere (types.h) */

// 0x14188fcd0 class_1420968c8__vf134 (75 bytes)
// likely: that there is no result (heuristic)
void class_1420968c8__vf134(struct class_1420968c8 *this, struct s_14185aa50_0 *a2)
{
    struct s_14185aa50_1 *v1;

    v1 = (struct s_14185aa50_1 *)sub_1417bd820(this);
    this->vt->vf133(this, a2) /* likely */;
    sub_14185aa50(a2, v1, (void *)v1 + 36); return;
}
