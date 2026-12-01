/* class_14207a490::vf61 @ 0x1417c7c40
 * name: class_14207a490::vf61 (vtable); C name class_14207a490__vf61
 * 34 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c7c53 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207a490 (slot 61, introduced)
 * vtable slots:
 *   slot 61 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i64@rax class_14207a490__vf61(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x628_64 */

// 0x1417c7c40 class_14207a490__vf61 (34 bytes)
// likely: the result (heuristic)
uint64_t class_14207a490__vf61(struct class_14207a490 *this, uint64_t a2)
{
    void *v1;

    v1 = (void *)this->f0x628_64;
    VCALL(v1, 107)(v1) /* likely */;
    return a2;
}
