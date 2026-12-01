/* class_141f3f330::vf2 @ 0x1410d9d00
 * name: class_141f3f330::vf2 (vtable); C name class_141f3f330__vf2
 * 78 bytes, 4 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d9d0d sub_1410d9da0
 *   0x1410d9d2f sub_1410dba80
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f3f330 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141f3f330 vtable_141f3f330 [code]
 * interface:
 *   signature: i32@rax class_141f3f330__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3f330; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64, f0x1a4_32 */

// 0x1410d9d00 class_141f3f330__vf2 (78 bytes)
// likely: the result (heuristic)
int32_t class_141f3f330__vf2(struct class_141f3f330 *this)
{
    uint64_t v1;
    uint32_t v2;

    sub_1410d9da0(this);
    if (this->f0x1a4_32 != 0) {
        v1 = 0;
        do {
            sub_1410dba80(this->f0xf8_64 + v1 * 24);
            v2 = (uint32_t)v1 + 1;
            v1 = v2;
        } while (v2 < this->f0x1a4_32);
    }
    return 1;
}
