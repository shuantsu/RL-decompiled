/* class_141ec1f88::vf82 @ 0x140ebc7c0
 * name: class_141ec1f88::vf82 (vtable); C name class_141ec1f88__vf82
 * 122 bytes, 4 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ebc7ee sub_140565840
 *   0x140ebc81e sub_14036d810
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ec1f88 (slot 82, overrides sub_1402d86d0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 82 of 0x141ec1f88 vtable_141ec1f88 [code]
 *   slot 82 of 0x141ec29b0 vtable_141ec29b0 [code]
 * interface:
 *   signature: i32@rax class_141ec1f88__vf82(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8 (unused), i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec1f88; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xe0_32 */

// 0x140ebc7c0 class_141ec1f88__vf82 (122 bytes)
// likely: the result (heuristic)
int32_t class_141ec1f88__vf82(struct class_141ec1f88 *this, uint128_t a2, uint64_t a3, uint8_t a4)
{
    int32_t v1;
    uint32_t v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = (uint32_t)sub_140565840((void *)this + 200, a2, &shadow_0);
    if (v1 != -1) {
        *(uint8_t *)((int64_t)v1 * 28 + this->f0xc8_64 + 24) = a4;
        sub_14036d810((void *)this + 200, this->f0xe0_32);
        v2 = v1;
    } else {
        v2 = v1;
    }
    return v2;
}
