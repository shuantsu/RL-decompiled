/* class_1420246c0::class_1420246c0 @ 0x141540d30
 * name: class_1420246c0::class_1420246c0 (vtable); C name class_1420246c0__ctor
 * 129 bytes, 1 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141540d48 class_1420245d0::class_1420245d0
 *   0x141540d99 sub_141506b40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420246c0 g_1420246c0 stored
 *   0x142024708 g_142024708 stored
 *   0x1420247b0 g_1420247b0 stored
 * constructor candidate of class_1420246c0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420246c0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141506b40_3; /* likely: accessed elsewhere (types.h) */

struct class_1420246c0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_64, f0xa0_8, f0xa8_64, f0xb0_64, f0xb8_8, f0xc0_64 */

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

// 0x141540d30 class_1420246c0__ctor (129 bytes)
// likely: the result (heuristic)
struct class_1420246c0 *class_1420246c0__ctor(struct class_1420246c0 *this, void *a2, struct s_14152f950_2 *a3, struct s_141506b40_3 *a4)
{
    void *v1;

    class_1420245d0__ctor((struct class_1420245d0 *)this, a2, a3);
    v1 = (void *)this + 136;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_8 = 0;
    this->f0xb8_8 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xc0_64 = 0;
    this->vt = (void *)&g_1420246c0;
    this->class_14201a6b0_base.vt = (void *)&g_142024708;
    *(ptr_u *)v1 = (void *)&g_1420247b0;
    sub_141506b40(v1, this, a2, a4);
    return this;
}
