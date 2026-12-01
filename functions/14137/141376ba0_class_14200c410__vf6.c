/* class_14200c410::vf6 @ 0x141376ba0
 * name: class_14200c410::vf6 (vtable); C name class_14200c410__vf6
 * 67 bytes, 4 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141376bb4 (indirect)
 *   0x141376bcb (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200c410 (slot 6, overrides sub_141376bf0) [likely]
 * vtable slots:
 *   slot 6 of 0x14200c410 vtable_14200c410 [code]
 * interface:
 *   signature: i64@rax class_14200c410__vf6(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c410; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_32, f0x24_32 */

// 0x141376ba0 class_14200c410__vf6 (67 bytes)
// likely: the result (heuristic)
uint64_t class_14200c410__vf6(struct class_14200c410 *this)
{
    void *v1, *v3;
    uint64_t v2, v4;
    int32_t v5;

    v1 = (void *)this->f0x10_64;
    v2 = VCALL(v1, 6)(v1) /* likely */;
    if ((uint32_t)v2 != -1) {
        if (this->f0x20_32 == 2) {
            v3 = (void *)this->f0x10_64;
            v4 = VCALL(v3, 4)(v3) /* likely */;
            v5 = (uint32_t)v4 + this->f0x24_32;
            v2 = v5 > (int32_t)v2 ? (uint32_t)v5 : (uint32_t)v2;
        }
    }
    return v2;
}
