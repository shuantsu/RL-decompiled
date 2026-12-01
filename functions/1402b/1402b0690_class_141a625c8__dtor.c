/* class_141a625c8::~class_141a625c8 @ 0x1402b0690
 * name: class_141a625c8::~class_141a625c8 (vtable); C name class_141a625c8__dtor
 * 426 bytes, 28 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402b06c1 sub_1402c4290
 *   0x1402b06f5 sub_1402c4290
 *   0x1402b0723 sub_1402c4290
 *   0x1402b0751 sub_1402c4290
 *   0x1402b077f sub_1402c4290
 *   0x1402b07aa sub_1402c4290
 *   0x1402b07cc sub_1402c4290
 *   0x1402b07ee sub_1402c4290
 *   0x1402b0810 sub_1402c4290
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a62598 g_141a62598 addr|stored
 *   0x141a625c8 g_141a625c8 stored
 * destructor of class_141a625c8 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141a625c8__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a625c8; /* likely: a class, its layout is in types.h; fields used here: f0xc_64, f0x18_64, f0x20_8, f0x2c_64, f0x38_64, f0x40_8, f0x4c_64, f0x58_64, f0x60_8, f0x6c_64, f0x78_64, f0x80_8, f0x8c_64, f0x98_64, f0xa0_8, f0xac_64, … (27 in all) */

// 0x1402b0690 class_141a625c8__dtor (426 bytes)
// likely: that there is no result (heuristic)
void class_141a625c8__dtor(struct class_141a625c8 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    this->vt = (void *)&g_141a625c8;
    v1 = this->f0x118_64;
    if (v1 != 0 && this->f0x120_8 != 0) {
        sub_1402c4290(v1);
    }
    this->f0x120_8 = 1;
    this->f0x118_64 = 0;
    this->f0x10c_64 = 0;
    v2 = this->f0xf8_64;
    if (v2 != 0 && this->f0x100_8 != 0) {
        sub_1402c4290(v2);
    }
    this->f0x100_8 = 1;
    this->f0xf8_64 = 0;
    this->f0xec_64 = 0;
    v3 = this->f0xd8_64;
    if (v3 != 0 && this->f0xe0_8 != 0) {
        sub_1402c4290(v3);
    }
    this->f0xe0_8 = 1;
    this->f0xd8_64 = 0;
    this->f0xcc_64 = 0;
    v4 = this->f0xb8_64;
    if (v4 != 0 && this->f0xc0_8 != 0) {
        sub_1402c4290(v4);
    }
    this->f0xc0_8 = 1;
    this->f0xb8_64 = 0;
    this->f0xac_64 = 0;
    v5 = this->f0x98_64;
    if (v5 != 0 && this->f0xa0_8 != 0) {
        sub_1402c4290(v5);
    }
    this->f0xa0_8 = 1;
    this->f0x98_64 = 0;
    this->f0x8c_64 = 0;
    v6 = this->f0x78_64;
    if (v6 != 0 && this->f0x80_8 != 0) {
        sub_1402c4290(v6);
    }
    this->f0x80_8 = 1;
    this->f0x78_64 = 0;
    this->f0x6c_64 = 0;
    v7 = this->f0x58_64;
    if (v7 != 0 && this->f0x60_8 != 0) {
        sub_1402c4290(v7);
    }
    this->f0x60_8 = 1;
    this->f0x58_64 = 0;
    this->f0x4c_64 = 0;
    v8 = this->f0x38_64;
    if (v8 != 0 && this->f0x40_8 != 0) {
        sub_1402c4290(v8);
    }
    this->f0x40_8 = 1;
    this->f0x38_64 = 0;
    this->f0x2c_64 = 0;
    v9 = this->f0x18_64;
    if (v9 != 0 && this->f0x20_8 != 0) {
        sub_1402c4290(v9);
    }
    this->f0x20_8 = 1;
    this->f0x18_64 = 0;
    this->f0xc_64 = 0;
    this->vt = (void *)&g_141a62598;
    return;
}
