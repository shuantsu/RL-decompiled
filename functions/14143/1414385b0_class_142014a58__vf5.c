/* class_142014a58::vf5 @ 0x1414385b0
 * name: class_142014a58::vf5 (vtable); C name class_142014a58__vf5
 * 117 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414385f5 sub_14141d3c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142014a58 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x142014a58 vtable_142014a58 [code]
 * interface:
 *   signature: void class_142014a58__vf5(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014a58; /* likely: a class, its layout is in types.h; fields used here: f0x50_32, f0x50_64, f0x58_64, f0x68_64, f0xc0_32 */

// 0x1414385b0 class_142014a58__vf5 (117 bytes)
// likely: that there is no result (heuristic)
void class_142014a58__vf5(struct class_142014a58 *this)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = this->f0xc0_32;
    v2 = this->f0x50_64 >> 4;
    v3 = *(uint64_u *)(this->f0x68_64 + ((uint64_t)v1 >> 4 << 3)) + ((uint64_t)(v1 & 0xf) << 3);
    if (v2 >= this->f0x58_64) {
        sub_14141d3c0((void *)this + 72, v2);
    }
    *(uint64_u *)(*(uint64_u *)(this->f0x68_64 + (v2 << 3)) + ((uint64_t)(this->f0x50_32 & 0xf) << 3)) = *(uint64_u *)v3;
    this->f0x50_64 = this->f0x50_64 + 1;
    return;
}
