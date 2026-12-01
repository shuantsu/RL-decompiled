/* class_141c3c118::vf28 @ 0x14008b990
 * name: class_141c3c118::vf28 (vtable); C name class_141c3c118__vf28
 * 114 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14008b99b (indirect)
 *   0x14008b9ac (indirect)
 *   0x14008b9db (indirect)
 *   0x14008b9fd (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c3c118 (slot 28, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 28 of 0x141c3c118 vtable_141c3c118 [code]
 *   slot 28 of 0x141c3c318 vtable_141c3c318 [code]
 * interface:
 *   signature: void class_141c3c118__vf28(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3c118; /* likely: a class, its layout is in types.h */

// 0x14008b990 class_141c3c118__vf28 (114 bytes)
// likely: that there is no result (heuristic)
void class_141c3c118__vf28(struct class_141c3c118 *this)
{
    void *v1;

    if (this->vt->vf42(this) /* likely */ != 0) {
        v1 = (void *)this->vt->vf42(this) /* likely */;
        VCALL(v1, 28)(v1) /* likely */; return;
    }
    do {
    } while ((uint32_t)this->vt->vf27(this, 0xffffffff) /* likely */ != 0);
    do {
    } while (this->vt->vf22(this, 0xffffffffffffffff) /* likely */ != 0);
    return;
}
