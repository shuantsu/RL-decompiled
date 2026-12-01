/* class_14200c410::vf19 @ 0x1413769d0
 * name: class_14200c410::vf19 (vtable); C name class_14200c410__vf19
 * 75 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413769e9 sub_141376b30
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200c410 (slot 19, overrides class_14200c370::vf19) [likely]
 * vtable slots:
 *   slot 19 of 0x14200c410 vtable_14200c410 [code]
 * interface:
 *   signature: void class_14200c410__vf19(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c410; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_32 */

// 0x1413769d0 class_14200c410__vf19 (75 bytes)
// likely: that there is no result (heuristic)
void class_14200c410__vf19(struct class_14200c410 *this)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = this->f0x20_32;
    if (v1 == 1) {
        this->f0x20_32 = 0;
    } else if (v1 == 2) {
        sub_141376b30(this);
        v2 = (void *)this->f0x10_64;
        VCALL(v2, 19)(v2) /* likely */; return;
    }
    v3 = (void *)this->f0x10_64;
    VCALL(v3, 19)(v3) /* likely */; return;
}
