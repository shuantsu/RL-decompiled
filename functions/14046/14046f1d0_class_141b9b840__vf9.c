/* class_141b9b840::vf9 @ 0x14046f1d0
 * name: class_141b9b840::vf9 (vtable); C name class_141b9b840__vf9
 * 49 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14046f1ea (indirect)
 * tail calls:
 *   sub_1403a7810
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b9b840 (slot 9, overrides sub_1403a7810) [likely]
 * vtable slots:
 *   slot 9 of 0x141b9b840 vtable_141b9b840 [code]
 * interface:
 *   signature: i64@rax class_141b9b840__vf9(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9b840; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

// 0x14046f1d0 class_141b9b840__vf9 (49 bytes)
// likely: the result (heuristic)
uint64_t class_141b9b840__vf9(struct class_141b9b840 *this)
{
    void *v1;

    v1 = (void *)this->f0x60_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
        this->f0x60_64 = 0;
    }
    return sub_1403a7810(this);
}
