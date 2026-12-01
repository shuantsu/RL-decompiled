/* class_14202a2d8::class_14202a2d8 @ 0x14154c390
 * name: class_14202a2d8::class_14202a2d8 (vtable); C name class_14202a2d8__ctor
 * 105 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154c3a7 class_142051c98::class_142051c98
 *   0x14154c3c4 sub_14163b090
 *   0x14154c3d3 sub_14157ac90
 *   0x14154c3e6 sub_141577e30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142026940 g_142026940 arg
 *   0x14202a2d8 g_14202a2d8 stored
 * constructor candidate of class_14202a2d8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14202a2d8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051eb8; /* likely: a class, its layout is in types.h; fields used here: f0x1e0_64 */

struct class_14202a2d8; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64 */

struct class_142025148; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct class_142051d18; /* likely: a class, its layout is in types.h */

struct class_1420251b0; /* likely: a class, its layout is in types.h */

// 0x14154c390 class_14202a2d8__ctor (105 bytes)
// likely: the result (heuristic)
struct class_14202a2d8 *class_14202a2d8__ctor(struct class_14202a2d8 *this, struct class_142051eb8 *a2)
{
    class_142051c98__ctor((struct class_142051c98 *)this, a2, &g_142026940);
    this->vt = (void *)&g_14202a2d8;
    sub_14157ac90((void *)this + 136, sub_14163b090(*(uint64_u *)(a2->f0x1e0_64 + 200)));
    sub_141577e30((void *)this + 168, this->f0xc0_64, 0);
    return this;
}
