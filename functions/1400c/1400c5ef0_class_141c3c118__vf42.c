/* class_141c3c118::vf42 @ 0x1400c5ef0
 * name: class_141c3c118::vf42 (vtable); C name class_141c3c118__vf42
 * 63 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400c5f05 (indirect)
 *   0x1400c5f1f (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c3c118 (slot 42, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 42 of 0x141c3c118 vtable_141c3c118 [code]
 *   slot 42 of 0x141c3c318 vtable_141c3c318 [code]
 * interface:
 *   signature: i64@rax class_141c3c118__vf42(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c3c118::vf19 at 0x14008b23f, through class_141c3c118::vf42
 * virtual caller (likely): class_141c3c118::vf19 at 0x14008b250, through class_141c3c118::vf42
 * virtual caller (likely): class_141c3c118::vf18 at 0x14008b2a3, through class_141c3c118::vf42
 * virtual caller (likely): class_141c3c118::vf18 at 0x14008b2b4, through class_141c3c118::vf42
 * virtual caller (likely): class_141c3c118::vf22 at 0x14008b46f, through class_141c3c118::vf42
 * virtual caller (likely): class_141c3c118::vf22 at 0x14008b480, through class_141c3c118::vf42
 * virtual caller (likely): class_141c3c118::vf26 at 0x14008b71b, through class_141c3c118::vf42
 * virtual caller (likely): class_141c3c118::vf26 at 0x14008b72c, through class_141c3c118::vf42
 * virtual callers: 23 more (xrefs --function)
 */
struct class_141c3c118; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x1400c5ef0 class_141c3c118__vf42 (63 bytes)
// likely: the result (heuristic)
uint64_t class_141c3c118__vf42(struct class_141c3c118 *this)
{
    uint64_t v1;
    void *v2;

    v1 = this->f0x18_64;
    if (v1 == 0) {
        v1 = this->vt->vf45(this) /* likely */;
        v2 = (void *)this->f0x18_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1) /* likely */;
        }
        this->f0x18_64 = v1;
    }
    return v1;
}
