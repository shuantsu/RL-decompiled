/* class_141d839f0::~class_141d839f0 (deleting) @ 0x140bdfc50
 * name: class_141d839f0::~class_141d839f0 (deleting) (vtable); C name class_141d839f0__deleting_dtor
 * 88 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bdfc7a sub_140324820
 *   0x140bdfc95 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d839f0 g_141d839f0 stored
 * class: class_141d839f0 (slot 0 * destructor of class_141d839f0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141d839f0 vtable_141d839f0 [code]
 * interface:
 *   signature: i64@rax class_141d839f0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d839f0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

// 0x140bdfc50 class_141d839f0__deleting_dtor (88 bytes)
// likely: the result (heuristic)
struct class_141d839f0 *class_141d839f0__deleting_dtor(struct class_141d839f0 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141d839f0;
    this->f0x18_64 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x10_64 = 0;
    }
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
