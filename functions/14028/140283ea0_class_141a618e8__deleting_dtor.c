/* class_141a618e8::~class_141a618e8 (deleting) @ 0x140283ea0
 * name: class_141a618e8::~class_141a618e8 (deleting) (vtable); C name class_141a618e8__deleting_dtor
 * 180 bytes, 12 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140283ed2 sub_1402c4290
 *   0x140283ef7 sub_1402c4290
 *   0x140283f19 sub_1402c4290
 *   0x140283f37 sub_1417096b8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a618e8 g_141a618e8 stored
 * class: class_141a618e8 (slot 0 * destructor of class_141a618e8 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141a618e8 vtable_141a618e8 [code]
 * interface:
 *   signature: i64@rax class_141a618e8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a618e8; /* likely: a class, its layout is in types.h; fields used here: f0xc_64, f0x18_64, f0x20_8, f0x2c_64, f0x38_64, f0x40_8, f0x4c_64, f0x58_64, f0x60_8 */

// 0x140283ea0 class_141a618e8__deleting_dtor (180 bytes)
// likely: the result (heuristic)
struct class_141a618e8 *class_141a618e8__deleting_dtor(struct class_141a618e8 *this, uint8_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141a618e8;
    v1 = this->f0x58_64;
    if (v1 != 0 && this->f0x60_8 != 0) {
        sub_1402c4290(v1);
    }
    this->f0x60_8 = 1;
    this->f0x58_64 = 0;
    this->f0x4c_64 = 0;
    v2 = this->f0x38_64;
    if (v2 != 0 && this->f0x40_8 != 0) {
        sub_1402c4290(v2);
    }
    this->f0x40_8 = 1;
    this->f0x38_64 = 0;
    this->f0x2c_64 = 0;
    v3 = this->f0x18_64;
    if (v3 != 0 && this->f0x20_8 != 0) {
        sub_1402c4290(v3);
    }
    this->f0x20_8 = 1;
    this->f0x18_64 = 0;
    this->f0xc_64 = 0;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
