/* class_14200cc20::class_14200cc20 @ 0x1413830f0
 * name: class_14200cc20::class_14200cc20 (vtable); C name class_14200cc20__ctor
 * 218 bytes, 1 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141383100 class_14200cb80::class_14200cb80
 *   0x14138311d sub_1413c6330
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200cbd0 g_14200cbd0 stored
 *   0x14200cc20 g_14200cc20 stored
 * constructor candidate of class_14200cc20 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200cc20__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cc20; /* likely: a class, its layout is in types.h; fields used here: f0xa0_32, f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xbc_32, f0xc0_32, f0xc4_32, f0xc8_32, f0xcc_32 */

// 0x1413830f0 class_14200cc20__ctor (218 bytes)
// likely: the result (heuristic)
struct class_14200cc20 *class_14200cc20__ctor(struct class_14200cc20 *this, struct class_14200cc20 *a2)
{
    class_14200cb80__ctor((struct class_14200cb80 *)this, a2);
    this->vt = (void *)&g_14200cbd0;
    sub_1413c6330((void *)this + 144, (void *)a2 + 144);
    this->vt = (void *)&g_14200cc20;
    this->f0xa0_32 = a2->f0xa0_32;
    this->f0xa4_32 = a2->f0xa4_32;
    this->f0xa8_32 = a2->f0xa8_32;
    this->f0xac_32 = a2->f0xac_32;
    this->f0xb0_32 = a2->f0xb0_32;
    this->f0xb4_32 = a2->f0xb4_32;
    this->f0xc8_32 = a2->f0xc8_32;
    this->f0xb8_32 = a2->f0xb8_32;
    this->f0xbc_32 = a2->f0xbc_32;
    this->f0xc0_32 = a2->f0xc0_32;
    this->f0xc4_32 = a2->f0xc4_32;
    this->f0xcc_32 = a2->f0xcc_32;
    return this;
}
