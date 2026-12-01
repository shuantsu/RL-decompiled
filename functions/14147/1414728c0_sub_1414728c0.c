/* sub_1414728c0 @ 0x1414728c0
 * 192 bytes, 7 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414728e3 sub_141475490
 *   0x14147290c sub_141474c70
 *   0x14147294f sub_141474d00
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142016120 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1414728c0(i64 a0@rcx, i16 a1@rdx, i16 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016120; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x38_64, f0x40_64, f0x50_64, f0x60_32, f0x60_64, f0x68_64, f0x78_64 */

// 0x1414728c0 sub_1414728c0 (192 bytes)
// likely: that there is no result (heuristic)
void sub_1414728c0(struct class_142016120 *this, uint16_t a2, uint16_t a3)
{
    uint64_t v1, v3, v4, v5;
    void *v2;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    if (this->f0x60_64 != 0) {
        sub_141475490(this);
    }
    v1 = this->f0x60_64 >> 6;
    *(uint32_u *)shadow_0 = this->f0x38_32;
    *(uint32_u *)&shadow_0[4] = 1;
    if (v1 >= this->f0x68_64) {
        sub_141474c70((void *)this + 88, v1);
    }
    v2 = (void *)this->f0x78_64;
    v3 = this->f0x60_32 & 0x3f;
    v4 = *(uint64_u *)shadow_0;
    *(uint16_u *)shadow_1 = a2 << 1;
    *(uint16_u *)&shadow_1[2] = a3;
    *(uint64_u *)(*(uint64_u *)(v2 + (v1 << 3)) + (v3 << 3)) = v4;
    this->f0x60_64 = this->f0x60_64 + 1;
    v5 = this->f0x38_64 >> 6;
    if (v5 >= this->f0x40_64) {
        sub_141474d00((void *)this + 48, v5);
    }
    *(uint32_u *)(*(uint64_u *)(this->f0x50_64 + (v5 << 3)) + ((uint64_t)(this->f0x38_32 & 0x3f) << 2)) = *(uint32_u *)shadow_1;
    this->f0x38_64 = this->f0x38_64 + 1;
    return;
}
