/* class_141c84c28::vf88 @ 0x140704840
 * name: class_141c84c28::vf88 (vtable); C name class_141c84c28__vf88
 * 225 bytes, 8 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407048c5 sub_140713f80
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c84c28 (slot 88, overrides class_141c84828::vf88; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 88 of 0x141c84c28 vtable_141c84c28 [code]
 *   slot 88 of 0x141ec1c30 vtable_141ec1c30 [code]
 * interface:
 *   signature: i32@rax class_141c84c28__vf88(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c84c28; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32 */

// 0x140704840 class_141c84c28__vf88 (225 bytes)
// likely: the result (heuristic)
int32_t class_141c84c28__vf88(struct class_141c84c28 *this, int32_t a2, float a3)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v4, v8, v9, v11;
    uint32_t v5, v6;
    int64_t v7;
    uint128_t v10;
    uint8_t local_38[16];

    if (a2 < 0) {
        return 0xffffffff;
    }
    v1 = this->f0x108_32;
    if (a2 >= v1) {
        return 0xffffffff;
    }
    v2 = (void *)this->f0x100_64;
    v3 = (int64_t)a2 * 28 + (uint64_t)v2;
    v4 = *(uint64_u *)(v3 + 16);
    v5 = *(uint32_u *)(v3 + 24);
    *(uint128_u *)local_38 = *(uint128_u *)v3;
    *(float_u *)local_38 = a3;
    if (v1 < 1) {
        v6 = 0;
    } else {
        v6 = 0;
        v7 = 0;
        while (a3 > *(float_u *)v2) {
            v6 = v6 + 1;
            v7 = v7 + 1;
            if (v7 >= v1) break;
            v2 = v2 + 28;
        }
    }
    sub_140713f80((void *)this + 256, v6, 1);
    v8 = (int64_t)(int32_t)v6 * 28;
    v9 = v8 + this->f0x100_64;
    *(uint128_u *)v9 = 0;
    *(uint64_u *)(v9 + 16) = 0;
    v10 = *(uint128_u *)local_38;
    *(uint32_u *)(v9 + 24) = 0;
    v11 = this->f0x100_64 + v8;
    *(uint128_u *)v11 = v10;
    *(uint64_u *)(v11 + 16) = v4;
    *(uint32_u *)(v11 + 24) = v5;
    return v6;
}
