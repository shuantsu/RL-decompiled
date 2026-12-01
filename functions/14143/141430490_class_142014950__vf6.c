/* class_142014950::vf6 @ 0x141430490
 * name: class_142014950::vf6 (vtable); C name class_142014950__vf6
 * 154 bytes, 10 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414304e1 sub_14141d3c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142014950 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x142014950 vtable_142014950 [code]
 * interface:
 *   signature: void class_142014950__vf6(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014950; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x18_64, f0x40_32, f0x40_64, f0x48_64, f0x58_64, f0xc8_32 */

// 0x141430490 class_142014950__vf6 (154 bytes)
void class_142014950__vf6(struct class_142014950 *this, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = this->f0xc8_32;
    if (this->f0x18_64 <= v1 + 1) {
        if (v1 < this->f0x18_64) {
            this->f0x18_64 = v1;
        }
        return;
    }
    v2 = this->f0x18_32 - v1;
    *(uint32_u *)shadow_0 = v1;
    *(uint32_u *)&shadow_0[4] = v2;
    if (a2 != 0) {
        *(uint32_u *)&shadow_0[4] = v2 | 0x20000000;
    }
    v3 = this->f0x40_64 >> 4;
    if (v3 >= this->f0x48_64) {
        sub_14141d3c0((void *)this + 56, v3);
    }
    *(uint64_u *)(*(uint64_u *)(this->f0x58_64 + (v3 << 3)) + ((uint64_t)(this->f0x40_32 & 0xf) << 3)) = *(uint64_u *)shadow_0;
    this->f0x40_64 = this->f0x40_64 + 1;
    this->f0xc8_32 = this->f0x18_32;
    return;
}
