/* class_14200cf98::vf10 @ 0x141388bc0
 * name: class_14200cf98::vf10 (vtable); C name class_14200cf98__vf10
 * 37 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141388bd0 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200cf98 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: i8@rax class_14200cf98__vf10(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

// 0x141388bc0 class_14200cf98__vf10 (37 bytes)
// likely: the result (heuristic)
int8_t class_14200cf98__vf10(struct class_14200cf98 *this)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)this->f0x50_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = VCALL(v1, 59)(v1) /* likely */;
    return v2;
}
