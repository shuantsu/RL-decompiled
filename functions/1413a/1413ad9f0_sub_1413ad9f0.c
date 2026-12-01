/* sub_1413ad9f0 @ 0x1413ad9f0
 * 205 bytes, 9 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ada83 sub_1413b0a30
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200f718 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1413ad9f0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f718; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64, f0x50_64, f0x58_64 */

// 0x1413ad9f0 sub_1413ad9f0 (205 bytes)
// likely: the result (heuristic)
uint64_t sub_1413ad9f0(struct class_14200f718 *this, void *a2, uint8_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v10;
    void *v8, *v11;
    uint128_t v9;
    uint8_t local_38[16];
    uint8_t local_28[24];

    v1 = this->f0x40_64;
    *(ptr_u *)local_38 = a2;
    *(uint8_t *)&local_38[8] = a3;
    *(uint32_u *)local_28 = 2;
    *(uint128_u *)&local_28[8] = *(uint128_u *)local_38;
    if (v1 <= 15) {
        v2 = *(uint64_u *)&local_28[16];
        v3 = (uint64_t)&this->f0x40_64 + v1 * 24;
        *(uint128_u *)(v3 + 32) = *(uint128_u *)local_28;
        *(uint64_u *)(v3 + 48) = v2;
        this->f0x40_64 = this->f0x40_64 + 1;
        return v1 * 3;
    }
    v4 = this->f0x50_64;
    v5 = v4 + 1;
    if (v5 >= v4) {
        if (v5 > this->f0x58_64) {
            v6 = (v5 >> 2) + v5;
            sub_1413b0a30((void *)this + 72, __noarg, v6);
        }
    } else if (v5 < this->f0x58_64 >> 1) {
        v7 = v5;
        sub_1413b0a30((void *)this + 72, __noarg, v7);
    }
    v8 = (void *)this->f0x48_64;
    v9 = *(uint128_u *)local_28;
    v10 = *(uint64_u *)&local_28[16];
    this->f0x50_64 = v5;
    v11 = v8 + v5 * 24;
    *(uint128_u *)(v11 - 24) = v9;
    *(uint64_u *)(v11 - 8) = v10;
    this->f0x40_64 = this->f0x40_64 + 1;
    return (uint64_t)v8;
}
