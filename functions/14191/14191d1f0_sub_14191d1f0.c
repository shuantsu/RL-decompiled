/* sub_14191d1f0 @ 0x14191d1f0
 * 143 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14191d252 sub_141753d10
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a2590 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14191d1f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x4f8_64, f0x500_64, f0x508_64 */

// 0x14191d1f0 sub_14191d1f0 (143 bytes)
// likely: that there is no result (heuristic)
void sub_14191d1f0(struct class_1420a2590 *this, uint64_t a2)
{
    uint32_t v1, v2, v4;
    void *v3;
    uint64_t v5, v6;
    uint8_t local_18[16];

    v1 = (uint32_t)((this->f0x500_64 - this->f0x4f8_64) >> 4);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x4f8_64;
        v2 = 0;
        for (;;) {
            if (*(uint64_u *)(v3 + ((uint64_t)v2 << 4)) == a2) break;
            v4 = v2 + 1;
            if (v4 >= v1) {
                v2 = v4;
                break;
            }
            v2 = v4;
        }
    }
    if (v2 == v1) {
        v5 = this->f0x500_64;
        *(uint64_u *)local_18 = a2;
        *(uint32_u *)&local_18[8] = 0;
        if (this->f0x508_64 <= v5) {
            sub_141753d10((void *)this + 1272, (uint32_t)(((int64_t)(v5 - this->f0x4f8_64) >> 4 << 1) + 2));
        }
        *(uint128_u *)this->f0x500_64 = *(uint128_u *)local_18;
        this->f0x500_64 = this->f0x500_64 + 16;
    }
    v6 = this->f0x4f8_64 + ((uint64_t)v2 << 4) + 8;
    *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
    return;
}
