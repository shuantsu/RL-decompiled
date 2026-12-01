/* class_142083118::class_142083118 @ 0x14181f830
 * name: class_142083118::class_142083118 (vtable); C name class_142083118__ctor
 * 120 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14181f891 (indirect)
 *   0x14181f897 sub_1417cfc60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142083118 g_142083118 stored
 * constructor candidate of class_142083118 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142083118__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142083118; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x30_32, f0x3c_32, f0x40_16, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64 */

// 0x14181f830 class_142083118__ctor (120 bytes)
// likely: the result (heuristic)
struct class_142083118 *class_142083118__ctor(struct class_142083118 *this, void *a2)
{
    this->f0x10_64 = (uint64_t)a2;
    this->vt = (void *)&g_142083118;
    this->f0x30_32 = 0xffffffff;
    this->f0x8_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x3c_32 = 0;
    this->f0x40_16 = 0;
    this->f0x48_64 = 0;
    this->f0x78_64 = 0;
    this->f0x70_64 = 0x3f800000;
    this->f0x50_64 = 0x3f800000;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0x3f800000;
    this->f0x68_64 = 0;
    this->f0x28_32 = (uint32_t)sub_1417cfc60(VCALL(a2, 1)(a2) /* likely */);
    return this;
}
