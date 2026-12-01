/* class_141c83e20::vf86 @ 0x14071cc40
 * name: class_141c83e20::vf86 (vtable); C name class_141c83e20__vf86
 * 273 bytes, 11 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071cca7 sub_14071a6c0
 *   0x14071cce5 sub_140714010
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c83e20 (slot 86, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 86 of 0x141c83e20 vtable_141c83e20 [code]
 * interface:
 *   signature: i32@rax class_141c83e20__vf86(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c83e20; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32 */

// 0x14071cc40 class_141c83e20__vf86 (273 bytes)
// likely: the result (heuristic)
int32_t class_141c83e20__vf86(struct class_141c83e20 *this, int32_t a2, float a3, uint32_t a4)
{
    uint64_t v1, v9, v10, v11;
    void *v2, *v3, *v7;
    uint32_t v4, v6;
    int32_t v5;
    int64_t v8;
    uint8_t local_38[16];

    if (a2 < 0) {
        return a2;
    }
    if (a2 >= (int32_t)this->f0xd0_32) {
        return a2;
    }
    v1 = a2;
    v2 = (void *)this->f0xc8_64;
    if (a4 == 0) {
        *(float_u *)(v2 + v1 * 20) = a3;
        return a2;
    }
    v3 = v2 + v1 * 20;
    v4 = *(uint32_u *)(v3 + 16);
    *(uint128_u *)local_38 = *(uint128_u *)v3;
    sub_14071a6c0((void *)this + 200, (uint32_t)a2, 1, 1);
    v5 = this->f0xd0_32;
    *(float_u *)local_38 = a3;
    if (v5 < 1) {
        v6 = 0;
    } else {
        v7 = (void *)this->f0xc8_64;
        v6 = 0;
        v8 = 0;
        while (a3 > *(float_u *)v7) {
            v6 = v6 + 1;
            v8 = v8 + 1;
            if (v8 >= v5) break;
            v7 = v7 + 20;
        }
    }
    sub_140714010((void *)this + 200, v6, 1);
    v9 = (int64_t)(int32_t)v6 * 20;
    v10 = this->f0xc8_64 + v9;
    *(uint128_u *)v10 = 0;
    *(uint32_u *)(v10 + 16) = 0;
    v11 = this->f0xc8_64 + v9;
    *(uint128_u *)v11 = *(uint128_u *)local_38;
    *(uint32_u *)(v11 + 16) = v4;
    return v6;
}
