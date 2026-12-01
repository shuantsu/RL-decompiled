/* class_14205a480::vf28 @ 0x1416b2ab0
 * name: class_14205a480::vf28 (vtable); C name class_14205a480__vf28
 * 83 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b2ac5 (indirect)
 *   0x1416b2ae1 strcmp (import)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205a5b0 "Japanese"
 * class: class_14205a480 (slot 28, introduced)
 * vtable slots:
 *   slot 28 of 0x14205a480 vtable_14205a480 [code]
 * interface:
 *   signature: void class_14205a480__vf28(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205a480; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0xb0_64 */

struct class_14205c3f8; /* likely: a class, its layout is in types.h */

struct class_14205a5d0; /* likely: a class, its layout is in types.h */

// 0x1416b2ab0 class_14205a480__vf28 (83 bytes)
// likely: that there is no result (heuristic)
void class_14205a480__vf28(struct class_14205a480 *this)
{
    struct class_14205c3f8 *v1;
    struct class_14205a5d0 *v2;

    v1 = (struct class_14205c3f8 *)this->f0x70_64;
    if (v1 != NULL) {
        v1->vt->vf27(v1) /* likely */;
    }
    if ((uint32_t)strcmp((this->f0xb0_64 & 0xfffffffffffffffc) + 12, "Japanese") /* likely */ != 0) {
        return;
    }
    v2 = (struct class_14205a5d0 *)this->f0x78_64;
    v2->vt->vf10(v2, 0xffffffff) /* likely */; return;
}
