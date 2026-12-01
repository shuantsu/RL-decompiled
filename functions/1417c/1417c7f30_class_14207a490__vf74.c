/* class_14207a490::vf74 @ 0x1417c7f30
 * name: class_14207a490::vf74 (vtable); C name class_14207a490__vf74
 * 120 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c7f4f (indirect)
 *   0x1417c7f66 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207a490 (slot 74, introduced)
 * vtable slots:
 *   slot 74 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i64@rax class_14207a490__vf74(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x490_64 */

// 0x1417c7f30 class_14207a490__vf74 (120 bytes)
// likely: the result (heuristic)
uint64_t class_14207a490__vf74(struct class_14207a490 *this)
{
    void *v1;
    bool v2;
    uint64_t v3;

    v1 = (void *)this->f0x490_64;
    v2 = v1 == NULL;
    if (v2) {
        return 0;
    }
    this->f0x490_64 = VCALL(v1, 3)(v1) /* likely */;
    if (v2) {
        return 0;
    }
    v3 = VCALL(v1, 2)(v1) /* likely */;
    return v3 == 0 ? 0 : v3 + 24;
}
