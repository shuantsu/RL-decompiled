/* class_141bc01c0::vf79 @ 0x1404cb600
 * name: class_141bc01c0::vf79 (vtable); C name class_141bc01c0__vf79
 * 69 bytes, 4 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404cb616 sub_1404fb520
 *   0x1404cb62b (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bc01c0 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bc01c0 vtable_141bc01c0 [code]
 * interface:
 *   signature: i64@rax class_141bc01c0__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bc01c0; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64 */

// 0x1404cb600 class_141bc01c0__vf79 (69 bytes)
// likely: the result (heuristic)
uint64_t class_141bc01c0__vf79(struct class_141bc01c0 *this, void *a2)
{
    uint64_t v1;

    if (this->f0xc0_64 == 0) {
        VCALL(a2, 37)(a2, 0, 0, 0, /*out rax*/ &v1) /* likely */;
    } else {
        sub_1404fb520((void *)this + 192, a2, /*out rax*/ &v1);
    }
    return VCALL(a2, 50)(a2, (uint32_t)v1) /* likely */;
}
