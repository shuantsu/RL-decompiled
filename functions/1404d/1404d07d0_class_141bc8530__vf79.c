/* class_141bc8530::vf79 @ 0x1404d07d0
 * name: class_141bc8530::vf79 (vtable); C name class_141bc8530__vf79
 * 86 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d0800 (indirect)
 *   0x1404d0818 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141bc8530 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bc8530 vtable_141bc8530 [code]
 * interface:
 *   signature: i64@rax class_141bc8530__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bc8530; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0xe0_64 */

// 0x1404d07d0 class_141bc8530__vf79 (86 bytes)
// likely: the result (heuristic)
uint64_t class_141bc8530__vf79(struct class_141bc8530 *this, void *a2)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)this->f0x78_64;
    local_18 = u128(0x3f8000003f800000, 0x3f800000);
    VCALL(v1, 87)(v1, this->f0xe0_64, &local_18) /* likely */;
    return VCALL(a2, 9)(a2, this->f0xe0_64, &local_18) /* likely */;
}
