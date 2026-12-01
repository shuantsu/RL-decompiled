/* class_141f23f78::class_141f23f78 @ 0x1410a9230
 * name: class_141f23f78::class_141f23f78 (vtable); C name class_141f23f78__ctor
 * 62 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a9239 class_141f23bc0::class_141f23bc0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f23f78 g_141f23f78 stored
 * constructor candidate of class_141f23f78 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f23f78__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23f78; /* likely: a class, its layout is in types.h; fields used here: f0x448_32, f0x450_64, f0x458_64, f0x460_64 */

// 0x1410a9230 class_141f23f78__ctor (62 bytes)
// likely: the result (heuristic)
struct class_141f23f78 *class_141f23f78__ctor(struct class_141f23f78 *this, uint64_t a2)
{
    class_141f23bc0__ctor((struct class_141f23bc0 *)this, a2);
    this->vt = (void *)&g_141f23f78;
    this->f0x448_32 = 0;
    this->f0x450_64 = 0;
    this->f0x458_64 = 0;
    this->f0x460_64 = 0;
    return this;
}
