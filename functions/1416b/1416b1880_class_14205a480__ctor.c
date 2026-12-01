/* class_14205a480::class_14205a480 @ 0x1416b1880
 * name: class_14205a480::class_14205a480 (vtable); C name class_14205a480__ctor
 * 111 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b1890 class_142012460::class_142012460
 *   0x1416b18a6 sub_1413741b0
 *   0x1416b18b2 sub_1413741b0
 *   0x1416b18be sub_1413741b0
 *   0x1416b18ca sub_1413741b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14205a480 g_14205a480 stored
 * constructor candidate of class_14205a480 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14205a480__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205a480; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x70_64, f0x78_64 */

// 0x1416b1880 class_14205a480__ctor (111 bytes)
// likely: the result (heuristic)
struct class_14205a480 *class_14205a480__ctor(struct class_14205a480 *this, uint64_t a2)
{
    class_142012460__ctor((struct class_142012460 *)this);
    this->vt = (void *)&g_14205a480;
    sub_1413741b0((void *)this + 136);
    sub_1413741b0((void *)this + 144);
    sub_1413741b0((void *)this + 152);
    sub_1413741b0((void *)this + 176);
    this->f0x68_64 = a2;
    this->f0x78_64 = 0;
    this->f0x60_64 = 0;
    this->f0x70_64 = 0;
    return this;
}
