/* class_142014a58::vf6 @ 0x141438630
 * name: class_142014a58::vf6 (vtable); C name class_142014a58__vf6
 * 140 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141438683 sub_1414398f0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142014a58 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x142014a58 vtable_142014a58 [code]
 * interface:
 *   signature: void class_142014a58__vf6(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014a58; /* likely: a class, its layout is in types.h; fields used here: f0x28_32, f0x28_64, f0x30_64, f0x40_64, f0x50_32, f0x50_64, f0xc0_32 */

// 0x141438630 class_142014a58__vf6 (140 bytes)
// likely: that there is no result (heuristic)
void class_142014a58__vf6(struct class_142014a58 *this)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = this->f0xc0_32;
    v2 = this->f0x50_32;
    if (v2 >= v1 + 2) {
        v3 = this->f0x28_64 >> 4;
        *(uint32_u *)shadow_0 = v1;
        *(uint32_u *)&shadow_0[4] = v2 - 1;
        if (v3 >= this->f0x30_64) {
            sub_1414398f0((void *)this + 32, v3);
        }
        *(uint64_u *)(*(uint64_u *)(this->f0x40_64 + (v3 << 3)) + ((uint64_t)(this->f0x28_32 & 0xf) << 3)) = *(uint64_u *)shadow_0;
        this->f0x28_64 = this->f0x28_64 + 1;
        this->f0xc0_32 = this->f0x50_32;
    } else if (v1 < this->f0x50_64) {
        this->f0x50_64 = v1;
        return;
    }
    return;
}
