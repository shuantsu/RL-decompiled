/* class_141be8238::class_141be8238 @ 0x140530970
 * name: class_141be8238::class_141be8238 (vtable); C name class_141be8238__ctor
 * 116 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14053098f class_141be4af0::class_141be4af0
 *   0x1405309ad sub_1402d2e70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141be8238 g_141be8238 stored
 * constructor candidate of class_141be8238 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141be8238__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be8238; /* likely: a class, its layout is in types.h; fields used here: f0xf8_32, f0xfc_32, f0x100_32 */

struct class_141be70c0; /* likely: a class, its layout is in types.h; fields used here: f0x25c_32, f0x260_32, f0x264_32 */

// 0x140530970 class_141be8238__ctor (116 bytes)
// likely: the result (heuristic)
struct class_141be8238 *class_141be8238__ctor(struct class_141be8238 *this, struct class_141be70c0 *a2)
{
    class_141be4af0__ctor((struct class_141be4af0 *)this, a2, 0);
    this->vt = (void *)&g_141be8238;
    sub_1402d2e70((void *)this + 232, (void *)a2 + 600);
    this->f0xf8_32 = a2->f0x264_32;
    this->f0xfc_32 = a2->f0x25c_32;
    this->f0x100_32 = a2->f0x260_32;
    return this;
}
