/* sub_141471fa0 @ 0x141471fa0
 * 289 bytes, 8 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141471ff1 sub_141474600
 *   0x141471ffe sub_141474470
 *   0x14147200a sub_141474940
 *   0x141472035 sub_1414710c0
 *   0x141472044 sub_1414746a0
 *   0x141472081 sub_141474600
 *   0x14147208e sub_141474600
 *   0x14147209a sub_141474470
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142016120 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141471fa0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016120; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64, f0xd0_64, f0xe0_32, f0xe0_64, f0xf8_64 */

// 0x141471fa0 sub_141471fa0 (289 bytes)
// likely: that there is no result (heuristic)
void sub_141471fa0(struct class_142016120 *this)
{
    uint64_t v1, v4, v6, v8;
    uint32_t v2, v7;
    void *v3, *v5;

    if (this->f0xb8_64 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = (void *)this + 16;
            v4 = *(uint64_u *)(this->f0xd0_64 + (v1 >> 6 << 3)) + ((uint64_t)((uint32_t)v1 & 0x3f) << 3);
            sub_141474600(v3, *(uint16_u *)v4);
            sub_141474470(v3, *(uint16_u *)(v4 + 2));
            sub_141474940(v3, *(uint32_u *)(v4 + 4));
            v1 = v2 + 1;
            v2 = v1;
        } while (v1 < this->f0xb8_64);
    }
    sub_1414710c0((void *)this + 216, 0, this->f0xe0_64, sub_141474d90);
    v5 = (void *)this + 16;
    sub_1414746a0(v5, this->f0xe0_32);
    if (this->f0xe0_64 != 0) {
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(uint64_u *)(this->f0xf8_64 + (v6 >> 6 << 3)) + ((uint64_t)((uint32_t)v6 & 0x3f) << 3);
            sub_141474600(v5, *(uint16_u *)v8);
            sub_141474600(v5, *(uint16_u *)(v8 + 2));
            sub_141474470(v5, (uint16_t)*(uint32_u *)(v8 + 4));
            v6 = v7 + 1;
            v7 = v6;
        } while (v6 < this->f0xe0_64);
    }
    return;
}
