/* class_141c844d0::vf82 @ 0x1407014b0
 * name: class_141c844d0::vf82 (vtable); C name class_141c844d0__vf82
 * 349 bytes, 13 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14070150f sub_140324c10
 *   0x140701540 sub_140324c10
 *   0x140701592 sub_1407143e0
 *   0x1407015b7 sub_1402d3fe0
 *   0x1407015c9 sub_1402d3fe0
 *   0x1407015d7 sub_140324820
 *   0x1407015e5 sub_140324820
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c844d0 (slot 82, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 82 of 0x141c844d0 vtable_141c844d0 [code]
 * interface:
 *   signature: i32@rax class_141c844d0__vf82(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c844d0; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0xe0_32 */

// 0x1407014b0 class_141c844d0__vf82 (349 bytes)
// likely: the result (heuristic)
int32_t class_141c844d0__vf82(struct class_141c844d0 *this, float a2)
{
    uint64_t v1, v7;
    int32_t v2;
    uint32_t v3;
    void *v4, *v6;
    int64_t v5;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint64_t local_28;

    *(uint128_u *)local_48 = 0;
    *(uint128_u *)local_38 = 0;
    local_28 = 0;
    local_58 = 0;
    local_50 = 0;
    *(uint64_u *)local_38 = 0;
    local_58 = 0;
    local_50 = 0;
    local_28 = 0;
    v1 = *(uint64_u *)&local_38[8];
    if (v1 != 0) {
        v1 = sub_140324c10(v1, 0, 8) /* likely */;
        *(uint64_u *)&local_38[8] = v1;
    }
    *(float_u *)local_48 = a2;
    v2 = this->f0xe0_32;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = (void *)this->f0xd8_64;
        v3 = 0;
        v5 = 0;
        while (a2 > *(float_u *)v4) {
            v3 = v3 + 1;
            v5 = v5 + 1;
            if (v5 >= v2) break;
            v4 = v4 + 40;
        }
    }
    sub_1407143e0((void *)this + 216, v3, 1);
    v6 = (void *)this->f0xd8_64;
    v7 = (int64_t)(int32_t)v3 * 40;
    *(float_u *)(v6 + v7) = a2;
    sub_1402d3fe0(v6 + 8 + v7, &local_48[8]);
    sub_1402d3fe0(v6 + 24 + v7, &local_38[8]);
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    return v3;
}
