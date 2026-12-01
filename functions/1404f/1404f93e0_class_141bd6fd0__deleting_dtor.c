/* class_141bd6fd0::~class_141bd6fd0 (deleting) @ 0x1404f93e0
 * name: class_141bd6fd0::~class_141bd6fd0 (deleting) (vtable); C name class_141bd6fd0__deleting_dtor
 * 186 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f9409 sub_140324820
 *   0x1404f9428 sub_140324820
 *   0x1404f9447 sub_140324820
 *   0x1404f946f sub_140468a00
 *   0x1404f9482 sub_1417096b8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b984c0 g_141b984c0 stored
 *   0x141bd5a80 g_141bd5a80 stored
 * class: class_141bd6fd0 (slot 7 * destructor of class_141bd6fd0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 7 of 0x141bd6fd0 vtable_141bd6fd0 [code]
 * interface:
 *   signature: i64@rax class_141bd6fd0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6fd0; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0x120_64, f0x128_64, f0x130_64, f0x138_64, f0x140_64, f0x148_64 */

// 0x1404f93e0 class_141bd6fd0__deleting_dtor (186 bytes)
// likely: the result (heuristic)
struct class_141bd6fd0 *class_141bd6fd0__deleting_dtor(struct class_141bd6fd0 *this, uint8_t a2)
{
    uint64_t v1, v2, v3;

    this->f0x148_64 = 0;
    v1 = this->f0x140_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x140_64 = 0;
    }
    this->f0x138_64 = 0;
    v2 = this->f0x130_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x130_64 = 0;
    }
    this->f0x128_64 = 0;
    v3 = this->f0x120_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x120_64 = 0;
    }
    this->f0xf0_64 = (uint64_t)&g_141bd5a80;
    this->vt = (void *)&g_141b984c0;
    sub_140468a00((void *)this + 16);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
