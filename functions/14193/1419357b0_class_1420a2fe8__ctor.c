/* class_1420a2fe8::class_1420a2fe8 @ 0x1419357b0
 * name: class_1420a2fe8::class_1420a2fe8 (vtable); C name class_1420a2fe8__ctor
 * 61 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01610
 * calls:
 *   0x1419357ca sub_1418e96b0
 *   0x1419357de sub_1417efc30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a2fe8 g_1420a2fe8 stored
 * constructor candidate of class_1420a2fe8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420a2fe8__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2fe8; /* likely: a class, its layout is in types.h */

// 0x1419357b0 class_1420a2fe8__ctor (61 bytes)
// likely: the result (heuristic)
struct class_1420a2fe8 *class_1420a2fe8__ctor(struct class_1420a2fe8 *this)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    sub_1418e96b0((void *)this + 8);
    this->vt = (void *)&g_1420a2fe8;
    sub_1417efc30((void *)this + 40);
    return this;
}
