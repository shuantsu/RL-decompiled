/* class_141bbc640::vf79 @ 0x1404ca5c0
 * name: class_141bbc640::vf79 (vtable); C name class_141bbc640__vf79
 * 133 bytes, 1 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ca5ee (indirect)
 *   0x1404ca601 (indirect)
 *   0x1404ca611 sub_1404fb520
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bbc640 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bbc640 vtable_141bbc640 [code]
 * interface:
 *   signature: i64@rax class_141bbc640__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bbc640; /* likely: a class, its layout is in types.h; fields used here: f0xf8_32, f0xfc_32 */

// 0x1404ca5c0 class_141bbc640__vf79 (133 bytes)
// likely: the result (heuristic)
uint64_t class_141bbc640__vf79(struct class_141bbc640 *this, void *a2)
{
    void *v1;
    uint64_t v2, v3, v4;

    v1 = *(ptr_u *)a2;
    v2 = VTCALL(v1, 12)(a2, this->f0xfc_32) /* likely */;
    v3 = VCALL(a2, 12)(a2, this->f0xf8_32) /* likely */;
    v4 = sub_1404fb520((void *)this + 192, a2);
    return VTCALL(v1, 66)(a2, (uint32_t)v4, (uint32_t)v3, (uint32_t)v2) /* likely */;
}
