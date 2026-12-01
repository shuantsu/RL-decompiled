/* class_141c83e20::vf88 @ 0x140704a50
 * name: class_141c83e20::vf88 (vtable); C name class_141c83e20__vf88
 * 203 bytes, 8 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140704acf sub_140714010
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c83e20 (slot 88, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 88 of 0x141c83e20 vtable_141c83e20 [code]
 * interface:
 *   signature: i32@rax class_141c83e20__vf88(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c83e20; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32 */

// 0x140704a50 class_141c83e20__vf88 (203 bytes)
// likely: the result (heuristic)
int32_t class_141c83e20__vf88(struct class_141c83e20 *this, int32_t a2, float a3)
{
    int32_t v1;
    void *v2, *v3;
    uint32_t v4, v5;
    int64_t v6;
    uint64_t v7, v8, v9;
    uint8_t local_28[16];

    if (a2 < 0) {
        return 0xffffffff;
    }
    v1 = this->f0xd0_32;
    if (a2 >= v1) {
        return 0xffffffff;
    }
    v2 = (void *)this->f0xc8_64;
    v3 = v2 + (int64_t)a2 * 20;
    v4 = *(uint32_u *)(v3 + 16);
    *(uint128_u *)local_28 = *(uint128_u *)v3;
    *(float_u *)local_28 = a3;
    if (v1 < 1) {
        v5 = 0;
    } else {
        v5 = 0;
        v6 = 0;
        while (a3 > *(float_u *)v2) {
            v5 = v5 + 1;
            v6 = v6 + 1;
            if (v6 >= v1) break;
            v2 = v2 + 20;
        }
    }
    sub_140714010((void *)this + 200, v5, 1);
    v7 = (int64_t)(int32_t)v5 * 20;
    v8 = this->f0xc8_64 + v7;
    *(uint128_u *)v8 = 0;
    *(uint32_u *)(v8 + 16) = 0;
    v9 = this->f0xc8_64 + v7;
    *(uint128_u *)v9 = *(uint128_u *)local_28;
    *(uint32_u *)(v9 + 16) = v4;
    return v5;
}
