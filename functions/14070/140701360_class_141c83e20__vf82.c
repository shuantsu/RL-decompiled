/* class_141c83e20::vf82 @ 0x140701360
 * name: class_141c83e20::vf82 (vtable); C name class_141c83e20__vf82
 * 178 bytes, 5 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407013c2 sub_140714010
 *   0x1407013eb sub_140707e40
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c83e20 (slot 82, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 82 of 0x141c83e20 vtable_141c83e20 [code]
 * interface:
 *   signature: i32@rax class_141c83e20__vf82(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c83e20; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32 */

// 0x140701360 class_141c83e20__vf82 (178 bytes)
// likely: the result (heuristic)
int32_t class_141c83e20__vf82(struct class_141c83e20 *this, float a2)
{
    int32_t v1;
    uint32_t v2;
    void *v3;
    int64_t v4;
    uint64_t v5, v6, v7;
    uint8_t local_28[16];

    v1 = this->f0xd0_32;
    *(float_u *)local_28 = a2;
    *(uint64_u *)&local_28[8] = 0;
    *(uint32_u *)&local_28[4] = 0;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0xc8_64;
        v2 = 0;
        v4 = 0;
        while (a2 > *(float_u *)v3) {
            v2 = v2 + 1;
            v4 = v4 + 1;
            if (v4 >= v1) break;
            v3 = v3 + 20;
        }
    }
    sub_140714010((void *)this + 200, v2, 1);
    v5 = (int64_t)(int32_t)v2 * 20;
    v6 = this->f0xc8_64 + v5;
    *(uint128_u *)v6 = *(uint128_u *)local_28;
    *(uint32_u *)(v6 + 16) = __undef32();
    v7 = sub_140707e40(this, v2);
    *(uint32_u *)(this->f0xc8_64 + v5 + 16) = v7;
    return v2;
}
