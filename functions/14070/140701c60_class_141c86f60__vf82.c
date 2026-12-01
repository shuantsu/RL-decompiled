/* class_141c86f60::vf82 @ 0x140701c60
 * name: class_141c86f60::vf82 (vtable); C name class_141c86f60__vf82
 * 113 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140701c8e sub_140565840
 *   0x140701cb5 sub_14036d810
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c86f60 (slot 82, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 82 of 0x141c86f60 vtable_141c86f60 [code]
 * interface:
 *   signature: i32@rax class_141c86f60__vf82(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8 (unused), i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c86f60; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xe0_32 */

// 0x140701c60 class_141c86f60__vf82 (113 bytes)
// likely: the result (heuristic)
int32_t class_141c86f60__vf82(struct class_141c86f60 *this, uint128_t a2, uint64_t a3, uint8_t a4)
{
    int64_t v1;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = 0x3f800000;
    v1 = sub_140565840((void *)this + 200, a2, &shadow_3);
    *(uint8_t *)((int64_t)(int32_t)v1 * 28 + this->f0xc8_64 + 24) = a4;
    sub_14036d810((void *)this + 200, this->f0xe0_32);
    return v1;
}
