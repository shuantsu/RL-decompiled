/* class_142091e00::vf1 @ 0x141865d00
 * name: class_142091e00::vf1 (vtable); C name class_142091e00__vf1
 * 74 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141865d1a sub_141864e50
 *   0x141865d25 (indirect)
 *   0x141865d2f sub_141864be0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142091e00 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x142091e00 vtable_142091e00 [code]
 * interface:
 *   signature: i32@rax class_142091e00__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142091e00; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x40_32, f0x4c_32, f0x70_8 */

struct s_141864be0_0; /* likely: accessed elsewhere (types.h) */

// 0x141865d00 class_142091e00__vf1 (74 bytes)
// likely: the result (heuristic)
int32_t class_142091e00__vf1(struct class_142091e00 *this)
{
    if (this->f0x70_8 != 0) {
        this->f0x70_8 = 0;
        sub_141864e50(this->f0x10_64, this);
        this->vt->vf10_DumpTempAllocsToFile(this) /* likely */;
    }
    sub_141864be0(this->f0x10_64, this);
    this->f0x20_64 = this->f0x18_64;
    this->f0x40_32 = 0;
    this->f0x4c_32 = 0;
    return 0;
}
