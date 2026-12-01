/* class_142012c08::class_142012c08 @ 0x1413faa50
 * name: class_142012c08::class_142012c08 (vtable); C name class_142012c08__ctor
 * 76 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413faa5c class_142015fe0::class_142015fe0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142012c08 g_142012c08 stored
 * constructor candidate of class_142012c08 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142012c08__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012c08; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_32, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64 */

struct s_141470b60_1; /* likely: accessed elsewhere (types.h) */

// 0x1413faa50 class_142012c08__ctor (76 bytes)
// likely: the result (heuristic)
struct class_142012c08 *class_142012c08__ctor(struct class_142012c08 *this, struct s_141470b60_1 *a2, uint64_t a3)
{
    class_142015fe0__ctor((struct class_142015fe0 *)this, a2, a3, 0);
    this->vt = (void *)&g_142012c08;
    this->f0x48_64 = (uint64_t)&this->f0x58_64;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0x10000;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    return this;
}
