/* class_141c84828::vf88 @ 0x140704d30
 * name: class_141c84828::vf88 (vtable); C name class_141c84828__vf88
 * 240 bytes, 4 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140704da3 sub_140565840
 *   0x140704de3 sub_14036d810
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c84828 (slot 88, overrides sub_1402d86d0; also inherited by 13 classes) [likely]
 * vtable slots:
 *   slot 88 of 0x141c84828 vtable_141c84828 [code]
 *   slot 88 of 0x141c84fc8 vtable_141c84fc8 [code]
 *   slot 88 of 0x141c85320 vtable_141c85320 [code]
 *   slot 88 of 0x141c85678 vtable_141c85678 [code]
 *   slot 88 of 0x141c859d0 vtable_141c859d0 [code]
 *   slot 88 of 0x141c85d28 vtable_141c85d28 [code]
 *   slot 88 of 0x141c868b0 vtable_141c868b0 [code]
 *   slot 88 of 0x141c86c08 vtable_141c86c08 [code]
 *   slot 88 of 0x141c86f60 vtable_141c86f60 [code]
 *   slot 88 of 0x141e36220 vtable_141e36220 [code]
 *   slot 88 of 0x141ec1f88 vtable_141ec1f88 [code]
 *   slot 88 of 0x141ec29b0 vtable_141ec29b0 [code]
 *   slot 88 of 0x141ec3590 vtable_141ec3590 [code]
 *   slot 88 of 0x141ec3990 vtable_141ec3990 [code]
 * interface:
 *   signature: i32@rax class_141c84828__vf88(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm0, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c84828; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32, f0xe0_32 */

// 0x140704d30 class_141c84828__vf88 (240 bytes)
// likely: the result (heuristic)
int32_t class_141c84828__vf88(struct class_141c84828 *this, int32_t a2, uint128_t a3)
{
    uint64_t v1, v2, v6, v7;
    uint32_t v3;
    uint128_t v4;
    int64_t v5;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 < 0 || a2 >= (int32_t)this->f0xd0_32) {
        return 0xffffffff;
    }
    v1 = (int64_t)a2 * 28 + this->f0xc8_64;
    v2 = *(uint64_u *)(v1 + 16);
    v3 = *(uint32_u *)(v1 + 24);
    v4 = *(uint128_u *)v1;
    shadow_1 = 0;
    v5 = sub_140565840((void *)this + 200, a3, &shadow_1);
    v6 = (int64_t)(int32_t)v5 * 28;
    v7 = this->f0xc8_64 + v6;
    *(uint128_u *)v7 = v4;
    *(uint64_u *)(v7 + 16) = v2;
    *(uint32_u *)(v7 + 24) = v3;
    *(uint32_u *)(v6 + this->f0xc8_64) = a3;
    sub_14036d810((void *)this + 200, this->f0xe0_32);
    return v5;
}
