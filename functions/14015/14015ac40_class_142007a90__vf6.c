/* class_142007a90::vf6 @ 0x14015ac40
 * name: class_142007a90::vf6 (vtable); C name class_142007a90__vf6
 * 51 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14015ac55 sub_14015aa40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142007a90 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x142007a90 vtable_142007a90 [code]
 * interface:
 *   signature: i8@rax class_142007a90__vf6(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142007a90; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x50_64 */

// 0x14015ac40 class_142007a90__vf6 (51 bytes)
// likely: the result (heuristic)
int8_t class_142007a90__vf6(struct class_142007a90 *this)
{
    uint64_t v1, v2;

    v1 = this->f0x50_64;
    if (v1 == this->f0x18_64) {
        sub_14015aa40(this);
        v1 = this->f0x50_64;
    }
    v2 = this->f0x20_64;
    this->f0x50_64 = v1 + 1;
    return *(uint8_t *)(v2 + v1);
}
