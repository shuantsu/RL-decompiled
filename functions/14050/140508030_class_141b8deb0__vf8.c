/* class_141b8deb0::vf8 @ 0x140508030
 * name: class_141b8deb0::vf8 (vtable); C name class_141b8deb0__vf8
 * 72 bytes, 5 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140508039 sub_1403b2430
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b8deb0 (slot 8, overrides sub_1403b2430) [likely]
 * vtable slots:
 *   slot 8 of 0x141b8deb0 vtable_141b8deb0 [code]
 * interface:
 *   signature: i32@rax class_141b8deb0__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8deb0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_32, f0xb0_64, f0xb8_64 */

// 0x140508030 class_141b8deb0__vf8 (72 bytes)
// likely: the result (heuristic)
int32_t class_141b8deb0__vf8(struct class_141b8deb0 *this)
{
    uint64_t v1;
    uint32_t v2, v3, v4;

    sub_1403b2430(this);
    v1 = this->f0xb8_64;
    if (v1 != 0) {
        this->f0xb0_64 = v1;
        this->f0xb8_64 = 0;
    }
    v2 = this->f0xa0_32;
    if ((v2 >> 8) & 1) {
        v3 = v2 | 0x80;
        this->f0xa0_32 = v3;
        v4 = v3;
    } else {
        v4 = v2;
    }
    return v4;
}
