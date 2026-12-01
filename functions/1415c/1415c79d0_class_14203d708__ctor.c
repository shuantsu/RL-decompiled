/* class_14203d708::class_14203d708 @ 0x1415c79d0
 * name: class_14203d708::class_14203d708 (vtable); C name class_14203d708__ctor
 * 102 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c79dd class_142027670::class_142027670
 *   0x1415c79f8 memset (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14203d708 g_14203d708 stored
 * constructor candidate of class_14203d708 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14203d708__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14203d708; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x68_64, f0x90_64, f0xb8_64, f0xc0_64 */

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

// 0x1415c79d0 class_14203d708__ctor (102 bytes)
// likely: the result (heuristic)
struct class_14203d708 *class_14203d708__ctor(struct class_14203d708 *this, struct s_1416134c0_1 *a2)
{
    class_142027670__ctor((struct class_142027670 *)this, a2);
    this->vt = (void *)&g_14203d708;
    memset((void *)this + 64, 0, 128) /* likely */;
    this->f0x40_64 = 0x3ff0000000000000;
    this->f0x68_64 = 0x3ff0000000000000;
    this->f0x90_64 = 0x3ff0000000000000;
    this->f0xb8_64 = 0x3ff0000000000000;
    this->f0xc0_64 = 0;
    return this;
}
