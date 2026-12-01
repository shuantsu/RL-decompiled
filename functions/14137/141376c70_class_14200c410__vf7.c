/* class_14200c410::vf7 @ 0x141376c70
 * name: class_14200c410::vf7 (vtable); C name class_14200c410__vf7
 * 75 bytes, 4 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141376c84 (indirect)
 *   0x141376c9d (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200c410 (slot 7, overrides sub_141376cc0) [likely]
 * vtable slots:
 *   slot 7 of 0x14200c410 vtable_14200c410 [code]
 * interface:
 *   signature: i64@rax class_14200c410__vf7(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c410; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_32, f0x24_32 */

// 0x141376c70 class_14200c410__vf7 (75 bytes)
// likely: the result (heuristic)
uint64_t class_14200c410__vf7(struct class_14200c410 *this)
{
    void *v1, *v3;
    int64_t v2, v5;
    uint64_t v4;

    v1 = (void *)this->f0x10_64;
    v2 = VCALL(v1, 7)(v1) /* likely */;
    if (v2 != -1 && this->f0x20_32 == 2) {
        v3 = (void *)this->f0x10_64;
        v4 = VCALL(v3, 5)(v3) /* likely */;
        v5 = v4 + this->f0x24_32;
        v2 = v5 > v2 ? v5 : v2;
    }
    return v2;
}
