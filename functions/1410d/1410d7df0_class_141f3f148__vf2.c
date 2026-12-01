/* class_141f3f148::vf2 @ 0x1410d7df0
 * name: class_141f3f148::vf2 (vtable); C name class_141f3f148__vf2
 * 91 bytes, 6 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d7e27 sub_1410d8e20
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f3f148 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141f3f148 vtable_141f3f148 [code]
 * interface:
 *   signature: i32@rax class_141f3f148__vf2(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3f148; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xb8_32 */

// 0x1410d7df0 class_141f3f148__vf2 (91 bytes)
// likely: the result (heuristic)
int32_t class_141f3f148__vf2(struct class_141f3f148 *this)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (this->f0x8_64 == 0) {
        return 1;
    }
    v1 = this->f0xb8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            sub_1410d8e20(this->f0x8_64 + v2);
            v2 = v2 + 56;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return 1;
}
