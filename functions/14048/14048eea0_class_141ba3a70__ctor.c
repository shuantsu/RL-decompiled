/* class_141ba3a70::class_141ba3a70 @ 0x14048eea0
 * name: class_141ba3a70::class_141ba3a70 (vtable); C name class_141ba3a70__ctor
 * 59 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048eecc sub_14049a160
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba3a70 g_141ba3a70 stored
 * constructor candidate of class_141ba3a70 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141ba3a70__ctor(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba3a70; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x14_32, f0x18_32 */

// 0x14048eea0 class_141ba3a70__ctor (59 bytes)
// likely: the result (heuristic)
struct class_141ba3a70 *class_141ba3a70__ctor(struct class_141ba3a70 *this, uint32_t a2, uint32_t a3)
{
    this->f0x8_32 = 0;
    this->vt = (void *)&g_141ba3a70;
    this->f0x10_32 = a2;
    this->f0x14_32 = a3;
    this->f0x18_32 = 0xffffffff;
    sub_14049a160(this);
    return this;
}
