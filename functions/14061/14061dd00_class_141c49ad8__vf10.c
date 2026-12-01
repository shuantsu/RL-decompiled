/* class_141c49ad8::vf10 @ 0x14061dd00
 * name: class_141c49ad8::vf10 (vtable); C name class_141c49ad8__vf10
 * 41 bytes, 4 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14061dd13 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c49ad8 (slot 10, overrides sub_14028edf0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 10 of 0x141c49ad8 vtable_141c49ad8 [code]
 *   slot 10 of 0x141c49e10 vtable_141c49e10 [code]
 * interface:
 *   signature: i64@rax class_141c49ad8__vf10(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a679f, through class_141b72ed8::vf10
 */
struct class_141c49ad8; /* likely: a class, its layout is in types.h; fields used here: f0x128_64 */

// 0x14061dd00 class_141c49ad8__vf10 (41 bytes)
// likely: the result (heuristic)
uint64_t class_141c49ad8__vf10(struct class_141c49ad8 *this)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)this->f0x128_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 9)(v1) /* likely */;
        if ((uint32_t)v2 == 0) {
            return v2;
        }
    }
    return 1;
}
