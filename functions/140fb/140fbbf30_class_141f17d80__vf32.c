/* class_141f17d80::vf32 @ 0x140fbbf30
 * name: class_141f17d80::vf32 (vtable); C name class_141f17d80__vf32
 * 40 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbbf39 sub_140fbca30
 * tail calls:
 *   sub_1410043c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f17d80 (slot 32, overrides sub_1410043c0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 32 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 32 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: i64@rax class_141f17d80__vf32(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h */

// 0x140fbbf30 class_141f17d80__vf32 (40 bytes)
// likely: the result (heuristic)
struct class_141f17d80 *class_141f17d80__vf32(struct class_141f17d80 *this)
{
    if ((uint8_t)sub_140fbca30(this) == 0) {
        return sub_1410043c0(this);
    }
    return this;
}
