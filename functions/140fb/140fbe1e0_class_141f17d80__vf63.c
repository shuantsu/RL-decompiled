/* class_141f17d80::vf63 @ 0x140fbe1e0
 * name: class_141f17d80::vf63 (vtable); C name class_141f17d80__vf63
 * 44 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbe1f0 sub_141033cd0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f17d80 (slot 63, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 63 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 63 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: i32@rax class_141f17d80__vf63(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f17d80::vf79 at 0x140fbe8d4, through class_141f17d80::vf63 (vf63__purecall)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

// 0x140fbe1e0 class_141f17d80__vf63 (44 bytes)
// likely: the result (heuristic)
int32_t class_141f17d80__vf63(struct class_141f17d80 *this, void *a2)
{
    uint64_t v1;

    v1 = sub_141033cd0((void *)this + 160, a2);
    this->f0x90_64 = this->f0x90_64 | 0x3000000000000;
    return v1;
}
