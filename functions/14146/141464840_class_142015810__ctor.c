/* class_142015810::class_142015810 @ 0x141464840
 * name: class_142015810::class_142015810 (vtable); C name class_142015810__ctor
 * 110 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141464880 sub_141466400
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420157f0 g_1420157f0 stored
 *   0x142015810 g_142015810 stored
 * constructor candidate of class_142015810 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142015810__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142015810; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x30_8, f0x34_32, f0x38_64, f0x40_64 */

// 0x141464840 class_142015810__ctor (110 bytes)
// likely: the result (heuristic)
struct class_142015810 *class_142015810__ctor(struct class_142015810 *this, uint64_t a2, uint64_t a3)
{
    this->f0x8_32 = 1;
    this->vt = (void *)&g_1420157f0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x30_8 = 1;
    this->f0x34_32 = 0;
    sub_141466400(this, 0);
    this->f0x38_64 = a2;
    this->vt = (void *)&g_142015810;
    this->f0x40_64 = a3;
    this->f0x30_8 = 1;
    return this;
}
