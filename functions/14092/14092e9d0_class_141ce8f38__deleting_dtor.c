/* class_141ce8f38::~class_141ce8f38 (deleting) @ 0x14092e9d0
 * name: class_141ce8f38::~class_141ce8f38 (deleting) (vtable); C name class_141ce8f38__deleting_dtor
 * 106 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14092e9fe sub_140324820
 *   0x14092ea0f sub_1402d3ad0
 *   0x14092ea22 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ce8f38 g_141ce8f38 stored
 * class: class_141ce8f38 (slot 1 * destructor of class_141ce8f38 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 1 of 0x141ce8f38 vtable_141ce8f38 [code]
 * interface:
 *   signature: i64@rax class_141ce8f38__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce8f38; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32 */

// 0x14092e9d0 class_141ce8f38__deleting_dtor (106 bytes)
// likely: the result (heuristic)
struct class_141ce8f38 *class_141ce8f38__deleting_dtor(struct class_141ce8f38 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141ce8f38;
    this->f0x68_32 = 0;
    v1 = this->f0x60_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x60_64 = 0;
    }
    sub_1402d3ad0((void *)this + 32);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
