/* class_141a61258::~class_141a61258 (deleting) @ 0x140283db0
 * name: class_141a61258::~class_141a61258 (deleting) (vtable); C name class_141a61258__deleting_dtor
 * 180 bytes, 12 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140283de2 sub_1402c4290
 *   0x140283e07 sub_1402c4290
 *   0x140283e29 sub_1402c4290
 *   0x140283e47 sub_1417096b8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a61258 g_141a61258 stored
 * class: class_141a61258 (slot 0 * destructor of class_141a61258 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141a61258 vtable_141a61258 [code]
 * interface:
 *   signature: i64@rax class_141a61258__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61258; /* likely: a class, its layout is in types.h; fields used here: f0xc_64, f0x18_64, f0x20_8, f0x34_64, f0x40_64, f0x48_8, f0x54_64, f0x60_64, f0x68_8 */

// 0x140283db0 class_141a61258__deleting_dtor (180 bytes)
// likely: the result (heuristic)
struct class_141a61258 *class_141a61258__deleting_dtor(struct class_141a61258 *this, uint8_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141a61258;
    v1 = this->f0x60_64;
    if (v1 != 0 && this->f0x68_8 != 0) {
        sub_1402c4290(v1);
    }
    this->f0x68_8 = 1;
    this->f0x60_64 = 0;
    this->f0x54_64 = 0;
    v2 = this->f0x40_64;
    if (v2 != 0 && this->f0x48_8 != 0) {
        sub_1402c4290(v2);
    }
    this->f0x48_8 = 1;
    this->f0x40_64 = 0;
    this->f0x34_64 = 0;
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
