/* class_141e194c0::class_141e194c0 @ 0x140d13980
 * name: class_141e194c0::class_141e194c0 (vtable); C name class_141e194c0__ctor
 * 117 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d139ac QueryPerformanceCounter (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e191f8 g_141e191f8 stored
 *   0x141e194c0 g_141e194c0 stored
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 * constructor candidate of class_141e194c0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141e194c0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e194c0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64 */

// 0x140d13980 class_141e194c0__ctor (117 bytes)
// likely: the result (heuristic)
struct class_141e194c0 *class_141e194c0__ctor(struct class_141e194c0 *this, void *a2)
{
    double v1;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)this;
    this->f0x8_64 = 0;
    this->vt = (void *)&g_141e191f8;
    QueryPerformanceCounter(&shadow_0) /* likely */;
    v1 = (double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    this->vt = (void *)&g_141e194c0;
    this->f0x18_64 = (uint64_t)a2;
    this->f0x20_64 = 0;
    this->f0x10_f64 = v1;
    return this;
}
