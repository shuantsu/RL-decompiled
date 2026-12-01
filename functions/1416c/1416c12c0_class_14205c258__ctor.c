/* class_14205c258::class_14205c258 @ 0x1416c12c0
 * name: class_14205c258::class_14205c258 (vtable); C name class_14205c258__ctor
 * 78 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c12ea sub_1413741b0
 *   0x1416c12f6 sub_141374610
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14205c258 g_14205c258 stored
 * constructor candidate of class_14205c258 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14205c258__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c258; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

// 0x1416c12c0 class_14205c258__ctor (78 bytes)
// likely: the result (heuristic)
struct class_14205c258 *class_14205c258__ctor(struct class_14205c258 *this, void *a2)
{
    void *v1;

    this->f0x8_32 = 1;
    this->vt = (void *)&g_14205c258;
    v1 = (void *)this + 24;
    sub_1413741b0(v1);
    sub_141374610(v1, a2);
    return this;
}
