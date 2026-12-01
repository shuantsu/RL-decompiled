/* sub_1414727e0 @ 0x1414727e0
 * 224 bytes, 8 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141472875 sub_141474d00
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142016120 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1414727e0(i64 a0@rcx, i16 a1@rdx, i16 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016120; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x38_64, f0x40_64, f0x50_64, f0x60_64, f0x78_64 */

// 0x1414727e0 sub_1414727e0 (224 bytes)
// likely: the result (heuristic)
uint64_t sub_1414727e0(struct class_142016120 *this, uint16_t a2, uint16_t a3)
{
    uint64_t v1, v2, v4, v5, v7;
    uint32_t v3;
    void *v6;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    v1 = this->f0x60_64 - 1;
    if (*(uint32_u *)(*(uint64_u *)(this->f0x78_64 + (v1 >> 6 << 3)) + ((uint64_t)((uint32_t)v1 & 0x3f) << 3) + 4) != 0) {
        v2 = this->f0x38_64 - 1;
        v3 = *(uint32_u *)(*(uint64_u *)(this->f0x50_64 + (v2 >> 6 << 3)) + ((uint64_t)((uint32_t)v2 & 0x3f) << 2));
        *(uint32_u *)shadow_0 = v3;
        if (a2 == (uint16_t)(*(int16_u *)shadow_0 >> 1)) {
            if (a3 == (uint16_t)(v3 >> 16)) {
                return v3 >> 16;
            }
        }
    }
    v4 = this->f0x38_64 >> 6;
    *(uint16_u *)shadow_0 = a2 << 1;
    *(uint16_u *)&shadow_0[2] = a3;
    if (v4 >= this->f0x40_64) {
        sub_141474d00((void *)this + 48, v4);
    }
    *(uint32_u *)(*(uint64_u *)(this->f0x50_64 + (v4 << 3)) + ((uint64_t)(this->f0x38_32 & 0x3f) << 2)) = *(uint32_u *)shadow_0;
    this->f0x38_64 = this->f0x38_64 + 1;
    v5 = this->f0x60_64 - 1;
    v6 = *(ptr_u *)(this->f0x78_64 + (v5 >> 6 << 3));
    v7 = (uint64_t)v6 + ((uint64_t)((uint32_t)v5 & 0x3f) << 3) + 4;
    *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
    return (uint64_t)v6;
}
