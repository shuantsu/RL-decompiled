/* class_141a60d80::vf10 @ 0x14027af30
 * name: class_141a60d80::vf10 (vtable); C name class_141a60d80__vf10
 * 90 bytes, 4 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027af40 (indirect)
 *   0x14027af49 (indirect)
 *   0x14027af68 (indirect)
 *   0x14027af78 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a60d80 (slot 10, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 10 of 0x141a60d80 vtable_141a60d80 [code]
 *   slot 10 of 0x141a62640 vtable_141a62640 [code]
 *   slot 10 of 0x141a62750 vtable_141a62750 [code]
 * interface:
 *   signature: void class_141a60d80__vf10(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a62750::vf39 at 0x1402b9091, through class_141a62750::vf10
 */
struct class_141a60d80; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x58_64 */

struct class_141a60bd8; /* likely: a class, its layout is in types.h */

struct class_141a60a38; /* likely: a class, its layout is in types.h */

// 0x14027af30 class_141a60d80__vf10 (90 bytes)
// likely: that there is no result (heuristic)
void class_141a60d80__vf10(struct class_141a60d80 *this)
{
    struct class_141a60bd8 *v1;
    struct class_141a60a38 *v2;
    uint64_t v3;

    this->vt->vf1(this) /* likely */;
    this->vt->vf2(this) /* likely */;
    v1 = (struct class_141a60bd8 *)this->f0x28_64;
    if (v1 != NULL) {
        v2 = (struct class_141a60a38 *)this->f0x58_64;
        v3 = (uint64_t)v1->vt->vf7__purecall;
        ((fn_t)v3)(v1, v2->vt->vf9(v2) /* likely */, (void *)this + 48) /* likely */;
    }
    return;
}
