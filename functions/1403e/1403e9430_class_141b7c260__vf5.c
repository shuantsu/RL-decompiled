/* class_141b7c260::vf5 @ 0x1403e9430
 * name: class_141b7c260::vf5 (vtable); C name class_141b7c260__vf5
 * 33 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e9440 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b7c260 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141b7c260 vtable_141b7c260 [code]
 * interface:
 *   signature: i8@rax class_141b7c260__vf5(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7c260; /* likely: a class, its layout is in types.h; fields used here: f0x58_64 */

// 0x1403e9430 class_141b7c260__vf5 (33 bytes)
// likely: the result (heuristic)
int8_t class_141b7c260__vf5(struct class_141b7c260 *this)
{
    void *v1;

    v1 = (void *)this->f0x58_64;
    if (v1 == NULL) {
        return 0;
    }
    VCALL(v1, 2)(v1) /* likely */;
    return 1;
}
