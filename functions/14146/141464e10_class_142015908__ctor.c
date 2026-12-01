/* class_142015908::class_142015908 @ 0x141464e10
 * name: class_142015908::class_142015908 (vtable); C name class_142015908__ctor
 * 146 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141464e48 sub_141466400
 *   0x141464e8b sub_14135f680
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x1420157d0 g_1420157d0 stored
 *   0x1420157d8 g_1420157d8 stored
 *   0x1420157f0 g_1420157f0 stored
 *   0x142015908 g_142015908 stored
 * constructor candidate of class_142015908 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142015908__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142015908; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x30_8, f0x34_32, f0x38_64, f0x40_32, f0x48_64, f0x50_64 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x141464e10 class_142015908__ctor (146 bytes)
// likely: the result (heuristic)
struct class_142015908 *class_142015908__ctor(struct class_142015908 *this, struct s_14135f680_0 *a2)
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
    this->vt = (void *)&g_142015908;
    this->f0x38_64 = (uint64_t)&g_141dfa7f0;
    this->f0x38_64 = (uint64_t)&g_1420157d0;
    this->f0x48_64 = (uint64_t)&g_1420157d8;
    this->f0x40_32 = 1;
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    this->f0x50_64 = (uint64_t)a2;
    return this;
}
