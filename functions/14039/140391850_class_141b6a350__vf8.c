/* class_141b6a350::vf8 @ 0x140391850
 * name: class_141b6a350::vf8 (vtable); C name class_141b6a350__vf8
 * 100 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039185f sub_1403919f0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b6a350 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x141b6a350 vtable_141b6a350 [code]
 * interface:
 *   signature: void class_141b6a350__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b6a350; /* likely: a class, its layout is in types.h; fields used here: f0x98_64, f0xa0_32 */

// 0x140391850 class_141b6a350__vf8 (100 bytes)
// likely: that there is no result (heuristic)
void class_141b6a350__vf8(struct class_141b6a350 *this)
{
    int32_t v1, v2, v3, v5, v6;
    uint64_t v4;

    sub_1403919f0((void *)this + 88, 0);
    v1 = this->f0xa0_32;
    if (v1 != 0) {
        if (v1 >= 1) {
            v2 = v1;
            v3 = 0;
            do {
                v4 = this->f0x98_64;
                v5 = v3 + 1;
                *(uint32_u *)(((v4 == 0 ? (uint64_t)this + 144 : 0) | v4) + ((((int64_t)v2 - 1) & v3) << 2)) = 0xffffffff;
                v6 = this->f0xa0_32;
                v2 = v6;
                v3 = v5;
            } while (v3 < v2);
        }
    }
    return;
}
