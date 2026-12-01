/* class_141b7eaa0::vf74 @ 0x1408810d0
 * name: class_141b7eaa0::vf74 (vtable); C name class_141b7eaa0__vf74
 * 142 bytes, 8 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408810dc sub_140371a60
 *   0x140881124 sub_140371750
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b7eaa0 (slot 74, overrides sub_140371a60; also inherited by 263 classes) [likely]
 * vtable slots:
 *   slot 74 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 74 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 74 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 74 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 74 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 74 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 74 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 74 of 0x141b99500 vtable_141b99500 [code]
 *   slot 74 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 74 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 74 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 74 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 74 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 74 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 74 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 74 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: i32@rax class_141b7eaa0__vf74(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_32 */

// 0x1408810d0 class_141b7eaa0__vf74 (142 bytes)
// likely: the result (heuristic)
int32_t class_141b7eaa0__vf74(struct class_141b7eaa0 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v5;
    int32_t v2;
    int64_t v4;
    uint32_t v6;

    v1 = sub_140371a60(this, a2, a3, a4);
    v2 = this->f0xf0_32 - 1;
    if (v2 < 0) {
        return v1;
    }
    v3 = (int64_t)v2 * 40;
    v4 = v2;
    do {
        v5 = this->f0xe8_64 + v3;
        if ((*(uint8_t *)v5 & 4) == 0) goto continue_140881139;
        v6 = *(uint32_u *)(v5 + 32);
        if (v6 != (uint32_t)sub_140371750(this)) {
            *(uint32_u *)(this->f0xe8_64 + v3 + 12) = 0;
        }
    continue_140881139:
        v4 = v4 - 1;
        v3 = v3 - 40;
    } while (v4 > -1);
    return (uint64_t)(uint32_t)v1;
}
