/* class_141bd7100::~class_141bd7100 (deleting) @ 0x1404f94f0
 * name: class_141bd7100::~class_141bd7100 (deleting) (vtable); C name class_141bd7100__deleting_dtor
 * 156 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f9506 sub_1404f6e00
 *   0x1404f9512 sub_1404f6e00
 *   0x1404f951e sub_1404f6e90
 *   0x1404f953a sub_140324820
 *   0x1404f9566 sub_140468a00
 *   0x1404f9579 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b984c0 g_141b984c0 stored
 *   0x141bd5a80 g_141bd5a80 stored
 * class: class_141bd7100 (slot 7 * destructor of class_141bd7100 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 7 of 0x141bd7100 vtable_141bd7100 [code]
 * interface:
 *   signature: i64@rax class_141bd7100__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd7100; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0x120_64, f0x128_64 */

// 0x1404f94f0 class_141bd7100__deleting_dtor (156 bytes)
// likely: the result (heuristic)
struct class_141bd7100 *class_141bd7100__deleting_dtor(struct class_141bd7100 *this, uint8_t a2)
{
    uint64_t v1;

    sub_1404f6e00((void *)this + 336);
    sub_1404f6e00((void *)this + 320);
    sub_1404f6e90((void *)this + 304);
    this->f0x128_64 = 0;
    v1 = this->f0x120_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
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
