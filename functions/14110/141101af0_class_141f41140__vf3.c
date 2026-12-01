/* class_141f41140::vf3 @ 0x141101af0
 * name: class_141f41140::vf3 (vtable); C name class_141f41140__vf3
 * 59 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141101b15 memset (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f41140 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141f41140 vtable_141f41140 [code]
 * interface:
 *   signature: i32@rax class_141f41140__vf3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41140; /* likely: a class, its layout is in types.h; fields used here: f0x10_16, f0x68_64, f0x70_32, f0x80_64 */

// 0x141101af0 class_141f41140__vf3 (59 bytes)
// likely: the result (heuristic)
int32_t class_141f41140__vf3(struct class_141f41140 *this)
{
    uint64_t v1;

    v1 = this->f0x80_64;
    if (v1 != 0) {
        memset(v1, 0, (this->f0x10_16 * this->f0x70_32) << 2) /* likely */;
    }
    this->f0x68_64 = 0;
    return 1;
}
