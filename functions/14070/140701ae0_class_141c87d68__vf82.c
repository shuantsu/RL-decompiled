/* class_141c87d68::vf82 @ 0x140701ae0
 * name: class_141c87d68::vf82 (vtable); C name class_141c87d68__vf82
 * 237 bytes, 9 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140701b48 sub_1402d7bd0
 *   0x140701b6e sub_140324c10
 *   0x140701ba1 memmove (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c87d68 (slot 82, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 82 of 0x141c87d68 vtable_141c87d68 [code]
 * interface:
 *   signature: i32@rax class_141c87d68__vf82(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c87d68; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_32, f0xf4_32 */

// 0x140701ae0 class_141c87d68__vf82 (237 bytes)
// likely: the result (heuristic)
int32_t class_141c87d68__vf82(struct class_141c87d68 *this, float a2)
{
    int32_t v1, v6, v7, v8;
    uint64_t v2, v9, v10, v11;
    void *v3;
    int64_t v4;
    uint32_t v5;
    uint8_t local_18[16];

    v1 = this->f0xf0_32;
    *(float_u *)local_18 = a2;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0xe8_64;
        v2 = 0;
        v4 = 0;
        while (a2 > *(float_u *)v3) {
            v2 = (uint32_t)v2 + 1;
            v4 = v4 + 1;
            if (v4 >= v1) break;
            v3 = v3 + 16;
        }
    }
    v5 = this->f0xf0_32;
    v6 = this->f0xf4_32;
    v7 = v5 + 1;
    this->f0xf0_32 = v7;
    if (v7 > v6) {
        v8 = (uint32_t)sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 16);
        this->f0xf4_32 = v8;
        v9 = this->f0xe8_64;
        if (v9 != 0 || v8 >= 1) {
            this->f0xe8_64 = sub_140324c10(v9, (uint32_t)(v8 << 4), 8) /* likely */;
        }
    }
    v10 = this->f0xe8_64;
    v11 = (int64_t)(int32_t)v2 << 4;
    memmove(((int64_t)(int32_t)(v2 + 1) << 4) + v10, v10 + v11, (int64_t)(int32_t)(v5 - (uint32_t)v2) << 4, v10) /* likely */;
    *(uint128_u *)(this->f0xe8_64 + v11) = *(uint128_u *)local_18;
    return v2;
}
