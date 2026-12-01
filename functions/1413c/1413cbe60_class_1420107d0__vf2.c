/* class_1420107d0::vf2 @ 0x1413cbe60
 * name: class_1420107d0::vf2 (vtable); C name class_1420107d0__vf2
 * 86 bytes, 5 blocks, 23 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422b5a40 g_1422b5a40 addr
 * class: class_1420107d0 (slot 2, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 2 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 2 of 0x14201ade0 vtable_14201ade0 [code]
 * interface:
 *   signature: i64@rax class_1420107d0__vf2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420107d0::vf48 at 0x1413cbbfe, through class_1420107d0::vf2
 * virtual caller (likely): class_1420107d0::vf46 at 0x1413cc7be, through class_1420107d0::vf2
 * virtual caller (likely): class_1420107d0::vf61 at 0x1413cca08, through class_1420107d0::vf2
 * virtual caller (likely): class_1420107d0::vf61 at 0x1413cca26, through class_1420107d0::vf2
 * virtual caller (likely): class_1420107d0::vf47 at 0x1413ce200, through class_1420107d0::vf2
 * virtual caller (likely): class_1420107d0::vf33 at 0x1413cf406, through class_1420107d0::vf2
 * virtual caller (likely): class_1420107d0::vf45 at 0x1413cfe47, through class_1420107d0::vf2
 * virtual caller (likely): class_1420107d0::vf21 at 0x1413d01be, through class_1420107d0::vf2
 * virtual callers: 4 more (xrefs --function)
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x60_64 */

// 0x1413cbe60 class_1420107d0__vf2 (86 bytes)
// likely: the result (heuristic)
uint64_t class_1420107d0__vf2(struct class_1420107d0 *this)
{
    uint64_t v1, v2, v3;

    v1 = this->f0x60_64;
    if (v1 == 0) {
        v2 = this->f0x48_64;
        if (v2 != 0) {
            v3 = v2 & 0xfffffffffffff000;
            return *(uint64_u *)(*(uint64_u *)(v3 + 32) + ((uint64_t)(uint32_t)((int64_t)(v2 - v3 - 56) / 56) << 3) + 40) + 16;
        }
        v1 = (uint64_t)&g_1422b5a40;
    }
    return v1;
}
