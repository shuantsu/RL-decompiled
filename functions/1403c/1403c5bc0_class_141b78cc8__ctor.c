/* class_141b78cc8::class_141b78cc8 @ 0x1403c5bc0
 * name: class_141b78cc8::class_141b78cc8 (vtable); C name class_141b78cc8__ctor
 * 97 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c5bf7 GetStdHandle (import)
 *   0x1403c5c00 GetFileType (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b78cc8 g_141b78cc8 stored
 * constructor candidate of class_141b78cc8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b78cc8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b78cc8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64, f0x20_32, f0x28_64 */

// 0x1403c5bc0 class_141b78cc8__ctor (97 bytes)
// likely: the result (heuristic)
struct class_141b78cc8 *class_141b78cc8__ctor(struct class_141b78cc8 *this, uint64_t a2)
{
    uint64_t v1, v2;

    this->f0x20_32 = this->f0x20_32 & 0xfffffffe;
    this->vt = (void *)&g_141b78cc8;
    this->f0x8_64 = 1;
    this->f0x10_32 = 1;
    this->f0x28_64 = a2;
    this->f0x18_64 = 0xffffffffffffffff;
    v1 = GetStdHandle(0xfffffff5) /* likely */;
    v2 = GetFileType(v1) /* likely */;
    this->f0x20_32 = ((uint32_t)-(int32_t)((uint32_t)v2 != 0) & 2) | (this->f0x20_32 & 0xfffffffd);
    return this;
}
