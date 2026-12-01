/* class_141c864b0::vf88 @ 0x140705230
 * name: class_141c864b0::vf88 (vtable); C name class_141c864b0__vf88
 * 253 bytes, 5 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14070529e sub_140565840
 *   0x1407052db sub_14036d810
 *   0x140705317 sub_140702220
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c864b0 (slot 88, overrides class_141c84828::vf88) [likely]
 * vtable slots:
 *   slot 88 of 0x141c864b0 vtable_141c864b0 [code]
 * interface:
 *   signature: i32@rax class_141c864b0__vf88(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm0, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c864b0; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32, f0xe0_32, f0xf0_64 */

// 0x140705230 class_141c864b0__vf88 (253 bytes)
// likely: the result (heuristic)
int32_t class_141c864b0__vf88(struct class_141c864b0 *this, int32_t a2, uint128_t a3)
{
    uint64_t v1, v2, v4, v7, v8, v9;
    void *v3;
    uint128_t v5;
    uint32_t v6;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 < 0 || a2 >= (int32_t)this->f0xd0_32) {
        v1 = a2;
        v2 = 0xffffffff;
    } else {
        v3 = (void *)this->f0xc8_64;
        v1 = a2;
        shadow_1 = 0;
        v4 = v1 * 28 + (uint64_t)v3;
        v5 = *(uint128_u *)v4;
        v6 = *(uint32_u *)(v4 + 24);
        v7 = *(uint64_u *)(v4 + 16);
        v2 = (int32_t)sub_140565840((void *)this + 200, a3, &shadow_1);
        v8 = v2 * 28;
        v9 = this->f0xc8_64 + v8;
        *(uint128_u *)v9 = v5;
        *(uint64_u *)(v9 + 16) = v7;
        *(uint32_u *)(v9 + 24) = v6;
        *(uint32_u *)(v8 + this->f0xc8_64) = a3;
        sub_14036d810((void *)this + 200, this->f0xe0_32);
    }
    sub_140702220((void *)this + 240, a3, this->f0xf0_64 + v1 * 12);
    return v2;
}
