/* class_142029dc8::class_142029dc8 @ 0x14154e770
 * name: class_142029dc8::class_142029dc8 (vtable); C name class_142029dc8__ctor
 * 59 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154e779 class_142027670::class_142027670 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142029dc8 g_142029dc8 stored
 * constructor candidate of class_142029dc8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142029dc8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142029dc8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64 */

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

// 0x14154e770 class_142029dc8__ctor (59 bytes)
// likely: the result (heuristic)
struct class_142029dc8 *class_142029dc8__ctor(struct class_142029dc8 *this, struct s_1416134c0_1 *a2)
{
    class_142027670__ctor_2((struct class_142027670 *)this, a2);
    this->vt = (void *)&g_142029dc8;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    return this;
}
