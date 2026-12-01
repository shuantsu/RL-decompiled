/* class_141c84c28::vf86 @ 0x14071ca00
 * name: class_141c84c28::vf86 (vtable); C name class_141c84c28__vf86
 * 309 bytes, 11 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071ca75 sub_14071a580
 *   0x14071cab3 sub_140713f80
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c84c28 (slot 86, overrides class_141c84828::vf86; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 86 of 0x141c84c28 vtable_141c84c28 [code]
 *   slot 86 of 0x141ec1c30 vtable_141ec1c30 [code]
 * interface:
 *   signature: i32@rax class_141c84c28__vf86(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c84c28; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32 */

// 0x14071ca00 class_141c84c28__vf86 (309 bytes)
// likely: the result (heuristic)
int32_t class_141c84c28__vf86(struct class_141c84c28 *this, int32_t a2, float a3, uint32_t a4)
{
    uint64_t v1, v3, v8, v9, v11;
    uint32_t v2, v5;
    int32_t v4;
    void *v6;
    int64_t v7;
    uint128_t v10;
    uint8_t local_48[16];

    if (a2 < 0) {
        return a2;
    }
    if (a2 >= (int32_t)this->f0x108_32) {
        return a2;
    }
    v1 = (int64_t)a2 * 28 + this->f0x100_64;
    if (a4 == 0) {
        *(float_u *)v1 = a3;
        return a2;
    }
    v2 = *(uint32_u *)(v1 + 24);
    v3 = *(uint64_u *)(v1 + 16);
    *(uint128_u *)local_48 = *(uint128_u *)v1;
    sub_14071a580((void *)this + 256, (uint32_t)a2, 1, 1);
    v4 = this->f0x108_32;
    *(float_u *)local_48 = a3;
    if (v4 < 1) {
        v5 = 0;
    } else {
        v6 = (void *)this->f0x100_64;
        v5 = 0;
        v7 = 0;
        while (a3 > *(float_u *)v6) {
            v5 = v5 + 1;
            v7 = v7 + 1;
            if (v7 >= v4) break;
            v6 = v6 + 28;
        }
    }
    sub_140713f80((void *)this + 256, v5, 1);
    v8 = (int64_t)(int32_t)v5 * 28;
    v9 = v8 + this->f0x100_64;
    *(uint128_u *)v9 = 0;
    *(uint64_u *)(v9 + 16) = 0;
    v10 = *(uint128_u *)local_48;
    *(uint32_u *)(v9 + 24) = 0;
    v11 = v8 + this->f0x100_64;
    *(uint128_u *)v11 = v10;
    *(uint64_u *)(v11 + 16) = v3;
    *(uint32_u *)(v11 + 24) = v2;
    return v5;
}
