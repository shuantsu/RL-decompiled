/* class_142015888::class_142015888 @ 0x1414649c0
 * name: class_142015888::class_142015888 (vtable); C name class_142015888__ctor
 * 138 bytes, 1 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414649f5 sub_141466400
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142015770 g_142015770 stored
 *   0x142015778 g_142015778 stored
 *   0x1420157f0 g_1420157f0 stored
 *   0x142015888 g_142015888 stored
 * constructor candidate of class_142015888 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142015888__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142015888; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x30_8, f0x34_32, f0x38_64, f0x40_32, f0x48_64, f0x50_64, f0x58_64, f0x60_64 */

// 0x1414649c0 class_142015888__ctor (138 bytes)
// likely: the result (heuristic)
struct class_142015888 *class_142015888__ctor(struct class_142015888 *this)
{
    this->f0x8_32 = 1;
    this->vt = (void *)&g_1420157f0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x30_8 = 1;
    this->f0x34_32 = 0;
    sub_141466400(this, 0);
    this->f0x30_8 = 1;
    this->vt = (void *)&g_142015888;
    this->f0x38_64 = (uint64_t)&g_141dfa7f0;
    this->f0x38_64 = (uint64_t)&g_142015770;
    this->f0x48_64 = (uint64_t)&g_142015778;
    this->f0x40_32 = 1;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    return this;
}
