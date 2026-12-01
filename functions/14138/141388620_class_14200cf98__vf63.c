/* class_14200cf98::vf63 @ 0x141388620
 * name: class_14200cf98::vf63 (vtable); C name class_14200cf98__vf63
 * 56 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141388632 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200cf98 (slot 63, introduced)
 * vtable slots:
 *   slot 63 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: void class_14200cf98__vf63(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x141388620 class_14200cf98__vf63 (56 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_14200cf98__vf63(struct class_14200cf98 *this, uint64_t a2)
{
    void *v1, *v2;

    v1 = (void *)this->f0x18_64;
    v2 = (void *)VCALL(v1, 16)(v1, 0) /* likely */;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 6)(v2, a2, 0) /* likely */; return;
}
