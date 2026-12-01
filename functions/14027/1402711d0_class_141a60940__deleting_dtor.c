/* class_141a60940::~class_141a60940 (deleting) @ 0x1402711d0
 * name: class_141a60940::~class_141a60940 (deleting) (vtable); C name class_141a60940__deleting_dtor
 * 102 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402711f3 sub_1402c4290
 *   0x14027121e sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a608a0 g_141a608a0 stored
 * class: class_141a60940 (slot 0 * destructor of class_141a60940 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141a60940 vtable_141a60940 [code]
 * interface:
 *   signature: i64@rax class_141a60940__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60940; /* likely: a class, its layout is in types.h; fields used here: f0xc_64, f0x18_64, f0x20_8 */

// 0x1402711d0 class_141a60940__deleting_dtor (102 bytes)
// likely: the result (heuristic)
struct class_141a60940 *class_141a60940__deleting_dtor(struct class_141a60940 *this, uint8_t a2)
{
    uint64_t v1;

    v1 = this->f0x18_64;
    if (v1 != 0 && this->f0x20_8 != 0) {
        sub_1402c4290(v1);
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
