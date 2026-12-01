/* class_141be70b0::~class_141be70b0 (deleting) @ 0x140532830
 * name: class_141be70b0::~class_141be70b0 (deleting) (vtable); C name class_141be70b0__deleting_dtor
 * 106 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14053285e sub_140324820
 *   0x14053286f sub_1402d3ad0
 *   0x140532882 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141be70b0 g_141be70b0 stored
 * class: class_141be70b0 (slot 0 * destructor of class_141be70b0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141be70b0 vtable_141be70b0 [code]
 * interface:
 *   signature: i64@rax class_141be70b0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be70b0; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_32 */

// 0x140532830 class_141be70b0__deleting_dtor (106 bytes)
// likely: the result (heuristic)
struct class_141be70b0 *class_141be70b0__deleting_dtor(struct class_141be70b0 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141be70b0;
    this->f0x50_32 = 0;
    v1 = this->f0x48_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x48_64 = 0;
    }
    sub_1402d3ad0((void *)this + 8);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
