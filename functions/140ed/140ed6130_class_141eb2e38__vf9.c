/* class_141eb2e38::vf9 @ 0x140ed6130
 * name: class_141eb2e38::vf9 (vtable); C name class_141eb2e38__vf9
 * 68 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ed6148 (indirect)
 *   0x140ed6157 sub_1417096b8
 * tail calls:
 *   sub_1405d5630
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141eb2e38 (slot 9, overrides sub_1405d5630) [likely]
 * vtable slots:
 *   slot 9 of 0x141eb2e38 vtable_141eb2e38 [code]
 * interface:
 *   signature: void class_141eb2e38__vf9(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb2e38; /* likely: a class, its layout is in types.h; fields used here: f0x120_64 */

struct class_141eb2d40; /* likely: a class, its layout is in types.h */

// 0x140ed6130 class_141eb2e38__vf9 (68 bytes)
// likely: that there is no result (heuristic)
void class_141eb2e38__vf9(struct class_141eb2e38 *this)
{
    struct class_141eb2d40 *v1;

    v1 = (struct class_141eb2d40 *)this->f0x120_64;
    if (v1 != NULL) {
        v1->vt->vf2(v1) /* likely */;
        sub_14038f780();
        this->f0x120_64 = 0;
    }
    sub_1405d5630(this); return;
}
