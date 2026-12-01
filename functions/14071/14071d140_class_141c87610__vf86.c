/* class_141c87610::vf86 @ 0x14071d140
 * name: class_141c87610::vf86 (vtable); C name class_141c87610__vf86
 * 399 bytes, 14 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071d1f0 memmove (import)
 *   0x14071d204 sub_1402d7bd0
 *   0x14071d226 sub_140324c10
 *   0x14071d239 sub_140702010
 *   0x14071d2a2 sub_140702950
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c87610 (slot 86, overrides sub_1402d86d0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 86 of 0x141c87610 vtable_141c87610 [code]
 *   slot 86 of 0x141c87a10 vtable_141c87a10 [code]
 * interface:
 *   signature: i32@rax class_141c87610__vf86(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c87610; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32, f0xd4_32, f0xe0_32 */

// 0x14071d140 class_141c87610__vf86 (399 bytes)
// likely: the result (heuristic)
int32_t class_141c87610__vf86(struct class_141c87610 *this, int32_t a2, uint128_t a3, uint32_t a4)
{
    uint64_t v1, v4, v13, v14;
    int32_t v2, v11, v12;
    void *v3, *v5;
    uint8_t v6;
    uint128_t v7, v8, v9, v10;
    uint128_t local_68;

    v1 = a2;
    if (a2 < 0) {
        return v1;
    }
    v2 = this->f0xd0_32;
    if (a2 >= v2) {
        return v1;
    }
    v3 = (void *)this->f0xc8_64;
    v4 = v1 * 88;
    if (a4 == 0) {
        *(uint32_u *)(v3 + v4) = a3;
    } else {
        v5 = v3 + v4;
        v6 = *(uint8_t *)(v5 + 84);
        v7 = *(uint128_u *)(v5 + 20);
        v8 = *(uint128_u *)(v5 + 36);
        v9 = *(uint128_u *)(v5 + 52);
        v10 = *(uint128_u *)(v5 + 68);
        local_68 = *(uint128_u *)(v5 + 4);
        v11 = ~a2 + v2;
        if (v11 != 0) {
            memmove(v5, v3 + (int64_t)(a2 + 1) * 88, (int64_t)v11 * 88, v3) /* likely */;
        }
        this->f0xd0_32 = this->f0xd0_32 - 1;
        v12 = (uint32_t)sub_1402d7bd0(this->f0xd0_32, this->f0xd4_32, 88);
        if ((uint32_t)v12 != this->f0xd4_32) {
            this->f0xd4_32 = v12;
            v13 = this->f0xc8_64;
            if (v13 != 0 || v12 >= 1) {
                this->f0xc8_64 = sub_140324c10(v13, (uint32_t)(v12 * 88), 8) /* likely */;
            }
        }
        v1 = (int32_t)sub_140702010((void *)this + 200, a3, &local_68);
        v14 = v1 * 88;
        *(uint8_t *)(v14 + this->f0xc8_64 + 84) = v6;
        *(uint128_u *)(v14 + this->f0xc8_64 + 20) = v7;
        *(uint128_u *)(v14 + this->f0xc8_64 + 36) = v8;
        *(uint128_u *)(this->f0xc8_64 + v4 + 52) = v9;
        *(uint128_u *)(this->f0xc8_64 + v4 + 68) = v10;
    }
    sub_140702950((void *)this + 200, this->f0xe0_32);
    return v1;
}
