/* class_141c895d0::vf88 @ 0x1407053e0
 * name: class_141c895d0::vf88 (vtable); C name class_141c895d0__vf88
 * 206 bytes, 8 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14070545f sub_140714280
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c895d0 (slot 88, overrides class_141c887c8::vf88) [likely]
 * vtable slots:
 *   slot 88 of 0x141c895d0 vtable_141c895d0 [code]
 * interface:
 *   signature: i32@rax class_141c895d0__vf88(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c895d0; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_32 */

// 0x1407053e0 class_141c895d0__vf88 (206 bytes)
// likely: the result (heuristic)
int32_t class_141c895d0__vf88(struct class_141c895d0 *this, int32_t a2, float a3)
{
    int32_t v1;
    void *v2, *v3;
    uint64_t v4, v7, v8, v9;
    uint32_t v5;
    int64_t v6;
    uint8_t local_38[16];

    if (a2 < 0) {
        return 0xffffffff;
    }
    v1 = this->f0xf0_32;
    if (a2 >= v1) {
        return 0xffffffff;
    }
    v2 = (void *)this->f0xe8_64;
    v3 = v2 + (int64_t)a2 * 24;
    v4 = *(uint64_u *)(v3 + 16);
    *(uint128_u *)local_38 = *(uint128_u *)v3;
    *(float_u *)local_38 = a3;
    if (v1 < 1) {
        v5 = 0;
    } else {
        v5 = 0;
        v6 = 0;
        while (a3 > *(float_u *)v2) {
            v5 = v5 + 1;
            v6 = v6 + 1;
            if (v6 >= v1) break;
            v2 = v2 + 24;
        }
    }
    sub_140714280((void *)this + 232, v5, 1);
    v7 = (int64_t)(int32_t)v5 * 24;
    v8 = this->f0xe8_64 + v7;
    *(uint128_u *)v8 = 0;
    *(uint64_u *)(v8 + 16) = 0;
    v9 = this->f0xe8_64 + v7;
    *(uint128_u *)v9 = *(uint128_u *)local_38;
    *(uint64_u *)(v9 + 16) = v4;
    return v5;
}
