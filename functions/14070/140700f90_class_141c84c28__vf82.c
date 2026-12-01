/* class_141c84c28::vf82 @ 0x140700f90
 * name: class_141c84c28::vf82 (vtable); C name class_141c84c28__vf82
 * 295 bytes, 9 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140701017 sub_1402d7bd0
 *   0x14070103b sub_140324c10
 *   0x14070106f memmove (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c84c28 (slot 82, overrides sub_1402d86d0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 82 of 0x141c84c28 vtable_141c84c28 [code]
 *   slot 82 of 0x141ec1c30 vtable_141ec1c30 [code]
 * interface:
 *   signature: i32@rax class_141c84c28__vf82(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c84c28; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32, f0x10c_32 */

// 0x140700f90 class_141c84c28__vf82 (295 bytes)
// likely: the result (heuristic)
int32_t class_141c84c28__vf82(struct class_141c84c28 *this, float a2)
{
    int32_t v1, v6, v7, v8;
    uint64_t v2, v9, v10, v11, v12;
    void *v3;
    int64_t v4;
    uint32_t v5;
    uint8_t local_38[16];

    *(uint64_u *)&local_38[4] = 0;
    *(uint32_u *)&local_38[12] = 0;
    *(float_u *)local_38 = a2;
    v1 = this->f0x108_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x100_64;
        v2 = 0;
        v4 = 0;
        while (a2 > *(float_u *)v3) {
            v2 = (uint32_t)v2 + 1;
            v4 = v4 + 1;
            if (v4 >= v1) break;
            v3 = v3 + 28;
        }
    }
    v5 = this->f0x108_32;
    v6 = this->f0x10c_32;
    v7 = v5 + 1;
    this->f0x108_32 = v7;
    if (v7 > v6) {
        v8 = (uint32_t)sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 28);
        this->f0x10c_32 = v8;
        v9 = this->f0x100_64;
        if (v9 != 0 || v8 >= 1) {
            this->f0x100_64 = sub_140324c10(v9, (uint32_t)(v8 * 28), 8) /* likely */;
        }
    }
    v10 = this->f0x100_64;
    v11 = (int64_t)(int32_t)v2 * 28;
    memmove((int64_t)(int32_t)(v2 + 1) * 28 + v10, v11 + v10, (int64_t)(int32_t)(v5 - (uint32_t)v2) * 28, v10) /* likely */;
    v12 = v11 + this->f0x100_64;
    *(uint128_u *)v12 = *(uint128_u *)local_38;
    *(uint64_u *)(v12 + 16) = 0x3f80000000000000;
    *(uint32_u *)(v12 + 24) = __undef32() & 0xfffffffc;
    return v2;
}
