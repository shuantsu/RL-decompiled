/* class_141d66d68::vf80 @ 0x140ba7520
 * name: class_141d66d68::vf80 (vtable); C name class_141d66d68__vf80
 * 34 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba7533 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d66d68 (slot 80, overrides class_141b91990::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141d66d68 vtable_141d66d68 [code]
 * interface:
 *   signature: i64@rax class_141d66d68__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d66d68; /* likely: a class, its layout is in types.h; fields used here: f0xb1f8_64 */

// 0x140ba7520 class_141d66d68__vf80 (34 bytes)
// likely: the result (heuristic)
uint64_t class_141d66d68__vf80(struct class_141d66d68 *this, uint64_t a2)
{
    void *v1;

    v1 = (void *)this->f0xb1f8_64;
    VCALL(v1, 80)(v1) /* likely */;
    return a2;
}
