/* class_14200c410::vf12 @ 0x141376930
 * name: class_14200c410::vf12 (vtable); C name class_14200c410__vf12
 * 78 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141376940 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200c410 (slot 12, overrides sub_141376980) [likely]
 * vtable slots:
 *   slot 12 of 0x14200c410 vtable_14200c410 [code]
 * interface:
 *   signature: i32@rax class_14200c410__vf12(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c410; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_32, f0x24_32, f0x28_32 */

// 0x141376930 class_14200c410__vf12 (78 bytes)
// likely: the result (heuristic)
int32_t class_14200c410__vf12(struct class_14200c410 *this)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;
    int32_t v4;

    v1 = (void *)this->f0x10_64;
    v2 = VCALL(v1, 12)(v1) /* likely */;
    v3 = this->f0x20_32;
    if (v3 == 1) {
        return this->f0x28_32 - this->f0x24_32 + (uint32_t)v2;
    }
    if (v3 != 2) {
        return v2;
    }
    v4 = (uint32_t)v2 - this->f0x24_32;
    return v4 > -1 ? v4 : 0;
}
