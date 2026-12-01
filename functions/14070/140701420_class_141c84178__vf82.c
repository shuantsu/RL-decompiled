/* class_141c84178::vf82 @ 0x140701420
 * name: class_141c84178::vf82 (vtable); C name class_141c84178__vf82
 * 133 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140701476 sub_1407140b0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c84178 (slot 82, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 82 of 0x141c84178 vtable_141c84178 [code]
 * interface:
 *   signature: i32@rax class_141c84178__vf82(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c84178; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32 */

// 0x140701420 class_141c84178__vf82 (133 bytes)
// likely: the result (heuristic)
int32_t class_141c84178__vf82(struct class_141c84178 *this, float a2)
{
    int32_t v1;
    uint32_t v2;
    void *v3;
    int64_t v4;
    uint64_t v5;
    uint8_t local_18[8];

    v1 = this->f0xd0_32;
    *(float_u *)local_18 = a2;
    *(uint32_u *)&local_18[4] = 0;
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
            v3 = v3 + 12;
        }
    }
    sub_1407140b0((void *)this + 200, v2, 1);
    v5 = this->f0xc8_64 + (int64_t)(int32_t)v2 * 12;
    *(uint64_u *)v5 = *(uint64_u *)local_18;
    *(uint32_u *)(v5 + 8) = 0;
    return v2;
}
