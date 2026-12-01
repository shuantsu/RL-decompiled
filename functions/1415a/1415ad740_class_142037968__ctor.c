/* class_142037968::class_142037968 @ 0x1415ad740
 * name: class_142037968::class_142037968 (vtable); C name class_142037968__ctor
 * 100 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ad749 class_142037830::class_142037830
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142037968 g_142037968 stored
 * constructor candidate of class_142037968 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142037968__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142037968; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_8 */

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

// 0x1415ad740 class_142037968__ctor (100 bytes)
// likely: the result (heuristic)
struct class_142037968 *class_142037968__ctor(struct class_142037968 *this, struct s_1416134c0_1 *a2)
{
    class_142037830__ctor((struct class_142037830 *)this, a2);
    this->vt = (void *)&g_142037968;
    this->f0xb8_64 = 0x3ff0000000000000;
    this->f0xb0_64 = 0x3ff0000000000000;
    this->f0xa8_64 = 0;
    this->f0xa0_64 = 0;
    this->f0x98_64 = 0;
    this->f0x90_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_8 = 0;
    return this;
}
