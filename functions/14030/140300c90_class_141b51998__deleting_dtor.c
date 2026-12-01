/* class_141b51998::~class_141b51998 (deleting) @ 0x140300c90
 * name: class_141b51998::~class_141b51998 (deleting) (vtable); C name class_141b51998__deleting_dtor
 * 136 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140300cbc CloseHandle (import)
 *   0x140300cdc sub_140324820
 *   0x140300d00 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141b51998 g_141b51998 stored
 * class: class_141b51998 (slot 0 * destructor of class_141b51998 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141b51998 vtable_141b51998 [code]
 * interface:
 *   signature: i64@rax class_141b51998__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b51998; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xa0_64, f0xa8_64 */

// 0x140300c90 class_141b51998__deleting_dtor (136 bytes)
// likely: the result (heuristic)
struct class_141b51998 *class_141b51998__deleting_dtor(struct class_141b51998 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141b51998;
    v1 = this->f0x90_64;
    if (v1 != 0) {
        CloseHandle(v1) /* likely */;
        this->f0x90_64 = 0;
    }
    this->f0xa8_64 = 0;
    v2 = this->f0xa0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xa0_64 = 0;
    }
    this->vt = (void *)&g_141a681c8;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
