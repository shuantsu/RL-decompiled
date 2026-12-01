/* class_14209dfa8::class_14209dfa8 @ 0x1418df250
 * name: class_14209dfa8::class_14209dfa8 (vtable); C name class_14209dfa8__ctor
 * 112 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a009d0, unwind sub_141a009dc
 * calls:
 *   0x1418df283 class_142089fa8::class_142089fa8
 *   0x1418df2ac sub_1418e0f00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14209de38 g_14209de38 stored
 *   0x14209dfa8 g_14209dfa8 stored
 *   0x14209e120 g_14209e120 stored
 * constructor candidate of class_14209dfa8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14209dfa8__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209dfa8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

// 0x1418df250 class_14209dfa8__ctor (112 bytes)
// likely: the result (heuristic)
struct class_14209dfa8 *class_14209dfa8__ctor(struct class_14209dfa8 *this)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->vt = (void *)&g_14209de38;
    class_142089fa8__ctor((struct class_142089fa8 *)&this->f0x18_64);
    this->vt = (void *)&g_14209dfa8;
    this->f0x18_64 = (uint64_t)&g_14209e120;
    sub_1418e0f00((void *)this + 24, 1, 1, 0);
    return this;
}
