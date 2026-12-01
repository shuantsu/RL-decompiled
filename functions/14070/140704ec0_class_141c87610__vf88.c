/* class_141c87610::vf88 @ 0x140704ec0
 * name: class_141c87610::vf88 (vtable); C name class_141c87610__vf88
 * 331 bytes, 4 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140704f56 sub_140702010
 *   0x140704fa9 sub_140702950
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c87610 (slot 88, overrides sub_1402d86d0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 88 of 0x141c87610 vtable_141c87610 [code]
 *   slot 88 of 0x141c87a10 vtable_141c87a10 [code]
 * interface:
 *   signature: i32@rax class_141c87610__vf88(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c87610; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32, f0xe0_32 */

// 0x140704ec0 class_141c87610__vf88 (331 bytes)
// likely: the result (heuristic)
int32_t class_141c87610__vf88(struct class_141c87610 *this, int32_t a2, uint128_t a3)
{
    uint64_t v1, v7, v9, v10;
    uint128_t v2, v3, v4, v5, v6;
    int64_t v8;
    uint128_t local_88;

    if (a2 < 0 || a2 >= (int32_t)this->f0xd0_32) {
        return 0xffffffff;
    }
    local_88 = 0;
    v1 = (int64_t)a2 * 88 + this->f0xc8_64;
    v2 = *(uint128_u *)v1;
    v3 = *(uint128_u *)(v1 + 16);
    v4 = *(uint128_u *)(v1 + 32);
    v5 = *(uint128_u *)(v1 + 48);
    v6 = *(uint128_u *)(v1 + 64);
    v7 = *(uint64_u *)(v1 + 80);
    v8 = sub_140702010((void *)this + 200, a3, &local_88);
    v9 = (int64_t)(int32_t)v8 * 88;
    v10 = this->f0xc8_64 + v9;
    *(uint128_u *)v10 = v2;
    *(uint128_u *)(v10 + 16) = v3;
    *(uint128_u *)(v10 + 32) = v4;
    *(uint128_u *)(v10 + 48) = v5;
    *(uint128_u *)(v10 + 64) = v6;
    *(uint64_u *)(v10 + 80) = v7;
    *(uint32_u *)(v9 + this->f0xc8_64) = a3;
    sub_140702950((void *)this + 200, this->f0xe0_32);
    return v8;
}
