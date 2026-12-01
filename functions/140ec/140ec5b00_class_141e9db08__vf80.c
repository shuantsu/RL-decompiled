/* class_141e9db08::vf80 @ 0x140ec5b00
 * name: class_141e9db08::vf80 (vtable); C name class_141e9db08__vf80
 * 87 bytes, 8 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ec5b09 class_141b842f8::vf80
 *   0x140ec5b0e sub_140d9d4d0
 * tail calls:
 *   sub_140da5920
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141e9db08 (slot 80, overrides class_141b842f8::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141e9db08 vtable_141e9db08 [code]
 * interface:
 *   signature: void class_141e9db08__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e9db08; /* likely: a class, its layout is in types.h; fields used here: f0x258_64, f0x260_32, f0x268_64, f0x270_32 */

// 0x140ec5b00 class_141e9db08__vf80 (87 bytes)
// likely: that there is no result (heuristic)
void class_141e9db08__vf80(struct class_141e9db08 *this)
{
    uint64_t v1, v2;

    class_141b842f8__vf80((struct class_141b842f8 *)this);
    if (sub_140d9d4d0() == 0) {
        return;
    }
    if (this->f0x270_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = this->f0x268_64;
    }
    if (this->f0x260_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = this->f0x258_64;
    }
    sub_140da5920(__noarg, v2, v1); return;
}
