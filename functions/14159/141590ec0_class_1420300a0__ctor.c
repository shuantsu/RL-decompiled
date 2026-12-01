/* class_1420300a0::class_1420300a0 @ 0x141590ec0
 * name: class_1420300a0::class_1420300a0 (vtable); C name class_1420300a0__ctor
 * 41 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141590ec9 class_14202fc78::class_14202fc78
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420300a0 g_1420300a0 stored
 * constructor candidate of class_1420300a0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420300a0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420300a0; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct s_1415abc90_1; /* likely: accessed elsewhere (types.h) */

// 0x141590ec0 class_1420300a0__ctor (41 bytes)
// likely: the result (heuristic)
struct class_1420300a0 *class_1420300a0__ctor(struct class_1420300a0 *this, struct s_1415abc90_1 *a2)
{
    class_14202fc78__ctor((struct class_14202fc78 *)this, a2);
    this->vt = (void *)&g_1420300a0;
    this->f0x70_64 = 0;
    return this;
}
