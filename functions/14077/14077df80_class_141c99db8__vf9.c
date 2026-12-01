/* class_141c99db8::vf9 @ 0x14077df80
 * name: class_141c99db8::vf9 (vtable); C name class_141c99db8__vf9
 * 56 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14077df89 class_141b7eaa0::vf9
 * tail calls:
 *   sub_1407fcac0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c99db8 (slot 9, overrides class_141b7eaa0::vf9) [likely]
 * vtable slots:
 *   slot 9 of 0x141c99db8 vtable_141c99db8 [code]
 * interface:
 *   signature: i32@rax class_141c99db8__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c99db8; /* likely: a class, its layout is in types.h; fields used here: f0x2b8_32 */

// 0x14077df80 class_141c99db8__vf9 (56 bytes)
// likely: the result (heuristic)
int32_t class_141c99db8__vf9(struct class_141c99db8 *this)
{
    uint32_t v1;

    class_141b7eaa0__vf9((struct class_141b7eaa0 *)this);
    v1 = this->f0x2b8_32;
    if (((uint8_t)v1 & 1) == 0) {
        return v1;
    }
    this->f0x2b8_32 = v1 & 0xfffffffe;
    return sub_1407fcac0((void *)this + 680);
}
