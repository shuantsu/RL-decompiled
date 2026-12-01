/* class_142027bc0::class_142027bc0 @ 0x14154c090
 * name: class_142027bc0::class_142027bc0 (vtable); C name class_142027bc0__ctor
 * 77 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154c099 class_142051c98::class_142051c98
 *   0x14154c0cf sub_141576c80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142027bc0 g_142027bc0 stored
 * constructor candidate of class_142027bc0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142027bc0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142027bc0; /* likely: a class, its layout is in types.h; fields used here: f0x68_32, f0x78_32, f0xf0_32, f0xf8_64, f0x100_64 */

struct class_142051eb8; /* likely: a class, its layout is in types.h */

struct s_141612e30_2; /* likely: accessed elsewhere (types.h) */

// 0x14154c090 class_142027bc0__ctor (77 bytes)
// likely: the result (heuristic)
struct class_142027bc0 *class_142027bc0__ctor(struct class_142027bc0 *this, struct class_142051eb8 *a2, struct s_141612e30_2 *a3)
{
    class_142051c98__ctor((struct class_142051c98 *)this, a2, a3);
    this->vt = (void *)&g_142027bc0;
    this->f0xf0_32 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_64 = 0;
    this->f0x78_32 = 9;
    this->f0x68_32 = 136;
    sub_141576c80(this);
    return this;
}
