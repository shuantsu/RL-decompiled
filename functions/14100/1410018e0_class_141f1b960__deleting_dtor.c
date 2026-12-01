/* class_141f1b960::~class_141f1b960 (deleting) @ 0x1410018e0
 * name: class_141f1b960::~class_141f1b960 (deleting) (vtable); C name class_141f1b960__deleting_dtor
 * 93 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141001910 sub_140fa4d30
 *   0x141001918 class_141f172f8::~class_141f172f8
 *   0x14100192a sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1b960 g_141f1b960 stored
 * class: class_141f1b960 (slot 2 * destructor of class_141f1b960 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 2 of 0x141f1b960 vtable_141f1b960 [code]
 * interface:
 *   signature: i64@rax class_141f1b960__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_141002930 at 0x141002a80, through class_141f1b960::vf2 (vf2_deleting_dtor)
 */
struct class_141f1b960; /* likely: a class, its layout is in types.h */

// 0x1410018e0 class_141f1b960__deleting_dtor (93 bytes)
// likely: the result (heuristic)
struct class_141f1b960 *class_141f1b960__deleting_dtor(struct class_141f1b960 *this, uint8_t a2)
{
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    this->vt = (void *)&g_141f1b960;
    shadow_0 = 0x20000000000000;
    sub_140fa4d30(this, &shadow_0, 1);
    class_141f172f8__dtor((struct class_141f172f8 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
