/* class_142015520::class_142015520 @ 0x1414592e0
 * name: class_142015520::class_142015520 (vtable); C name class_142015520__ctor
 * 73 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145931b sub_141459570
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142015520 g_142015520 stored
 * constructor candidate of class_142015520 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142015520__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142015520; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_16 */

struct s_141459570_1; /* likely: accessed elsewhere (types.h) */

// 0x1414592e0 class_142015520__ctor (73 bytes)
// likely: the result (heuristic)
struct class_142015520 *class_142015520__ctor(struct class_142015520 *this, struct s_141459570_1 *a2)
{
    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_142015520;
    this->f0x8_32 = 1;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_16 = 0;
    if (a2 != NULL) {
        sub_141459570(this, a2);
    }
    return this;
}
