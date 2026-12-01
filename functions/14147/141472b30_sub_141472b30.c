/* sub_141472b30 @ 0x141472b30
 * 382 bytes, 9 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141472bea sub_1414727e0
 *   0x141472c1a sub_141474d00
 *   0x141472c5f sub_141474d00
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142016120 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141472b30(i64 a0@rcx, i16 a1@rdx, i16 a2@r8, i16 a3@r9, i16 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 2 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016120; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x38_64, f0x40_64, f0x50_64, f0x60_64, f0x78_64 */

// 0x141472b30 sub_141472b30 (382 bytes)
// likely: that there is no result (heuristic)
void sub_141472b30(struct class_142016120 *this, int16_t a2, int16_t a3, int16_t a4, uint16_t a5)
{
    int16_t v1;
    uint64_t v2, v3, v9, v12, v13, v14, v15;
    uint32_t v4, v5, v6, v7, v10;
    int32_t v8;
    void *v11;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    v1 = a5;
    v2 = this->f0x60_64 - 1;
    if (*(uint32_u *)(*(uint64_u *)(this->f0x78_64 + (v2 >> 6 << 3)) + ((uint64_t)((uint32_t)v2 & 0x3f) << 3) + 4) != 0) {
        v3 = this->f0x38_64 - 1;
        v4 = a4;
        v5 = *(uint32_u *)(*(uint64_u *)(this->f0x50_64 + (v3 >> 6 << 3)) + ((uint64_t)((uint32_t)v3 & 0x3f) << 2));
        *(uint32_u *)shadow_0 = v5;
        v6 = (a2 - v4) * (v1 - (int32_t)*(int16_u *)&shadow_0[2]);
        v7 = (a3 - (int32_t)v1) * (v4 - ((int16_t)v5 >> 1));
        v8 = v6 - v7;
        if ((int32_t)(v8 > -1 ? (uint32_t)v8 : v7 - v6) <= 5) {
            sub_1414727e0(this, (uint16_t)a4, (uint16_t)v1);
            return;
        }
    }
    *(uint16_u *)&shadow_0[2] = a3;
    v9 = this->f0x38_64 >> 6;
    *(uint16_u *)shadow_0 = (a2 << 1) | 1;
    if (v9 >= this->f0x40_64) {
        sub_141474d00((void *)this + 48, v9);
    }
    v10 = *(uint32_u *)shadow_0;
    v11 = (void *)this->f0x50_64;
    v12 = this->f0x38_32 & 0x3f;
    *(uint16_u *)shadow_0 = (a4 << 1) | 1;
    *(uint16_u *)&shadow_0[2] = v1;
    *(uint32_u *)(*(uint64_u *)(v11 + (v9 << 3)) + (v12 << 2)) = v10;
    this->f0x38_64 = this->f0x38_64 + 1;
    v13 = this->f0x38_64 >> 6;
    if (v13 >= this->f0x40_64) {
        sub_141474d00((void *)this + 48, v13);
    }
    *(uint32_u *)(*(uint64_u *)(this->f0x50_64 + (v13 << 3)) + ((uint64_t)(this->f0x38_32 & 0x3f) << 2)) = *(uint32_u *)shadow_0;
    this->f0x38_64 = this->f0x38_64 + 1;
    v14 = this->f0x60_64 - 1;
    v15 = *(uint64_u *)(this->f0x78_64 + (v14 >> 6 << 3)) + ((uint64_t)((uint32_t)v14 & 0x3f) << 3) + 4;
    *(uint32_u *)v15 = *(uint32_u *)v15 + 2;
    return;
}
