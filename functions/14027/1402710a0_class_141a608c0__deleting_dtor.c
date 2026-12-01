/* class_141a608c0::~class_141a608c0 (deleting) @ 0x1402710a0
 * name: class_141a608c0::~class_141a608c0 (deleting) (vtable); C name class_141a608c0__deleting_dtor
 * 190 bytes, 12 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402710d2 sub_1402c4290
 *   0x1402710f7 sub_1402c4290
 *   0x140271119 sub_1402c4290
 *   0x140271141 sub_1417096b8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a608a0 g_141a608a0 stored
 *   0x141a608c0 g_141a608c0 stored
 * class: class_141a608c0 (slot 0 * destructor of class_141a608c0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141a608c0 vtable_141a608c0 [code]
 * interface:
 *   signature: i64@rax class_141a608c0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a608c0; /* likely: a class, its layout is in types.h; fields used here: f0xc_64, f0x18_64, f0x20_8, f0x3c_64, f0x48_64, f0x50_8, f0x5c_64, f0x68_64, f0x70_8 */

// 0x1402710a0 class_141a608c0__deleting_dtor (190 bytes)
// likely: the result (heuristic)
struct class_141a608c0 *class_141a608c0__deleting_dtor(struct class_141a608c0 *this, uint8_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141a608c0;
    v1 = this->f0x68_64;
    if (v1 != 0 && this->f0x70_8 != 0) {
        sub_1402c4290(v1);
    }
    this->f0x70_8 = 1;
    this->f0x68_64 = 0;
    this->f0x5c_64 = 0;
    v2 = this->f0x48_64;
    if (v2 != 0 && this->f0x50_8 != 0) {
        sub_1402c4290(v2);
    }
    this->f0x50_8 = 1;
    this->f0x48_64 = 0;
    this->f0x3c_64 = 0;
    v3 = this->f0x18_64;
    if (v3 != 0 && this->f0x20_8 != 0) {
        sub_1402c4290(v3);
    }
    this->f0x20_8 = 1;
    this->f0x18_64 = 0;
    this->f0xc_64 = 0;
    this->vt = (void *)&g_141a608a0;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
