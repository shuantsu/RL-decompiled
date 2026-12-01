/* class_14208ac80::vf71 @ 0x14183d180
 * name: class_14208ac80::vf71 (vtable); C name class_14208ac80__vf71
 * 31 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14183d190 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14208ac80 (slot 71, introduced)
 * vtable slots:
 *   slot 71 of 0x14208ac80 vtable_14208ac80 [code]
 * interface:
 *   signature: i64@rax class_14208ac80__vf71(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208ac80; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x14183d180 class_14208ac80__vf71 (31 bytes)
// likely: the result (heuristic)
uint64_t class_14208ac80__vf71(struct class_14208ac80 *this, uint64_t a2)
{
    void *v1;

    v1 = (void *)this->f0x28_64;
    VCALL(v1, 60)(v1) /* likely */;
    return a2;
}
