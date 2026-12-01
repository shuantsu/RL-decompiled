/* class_142010a78::vf4 @ 0x1413cbd20
 * name: class_142010a78::vf4 (vtable); C name class_142010a78__vf4
 * 103 bytes, 7 blocks, 28 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422b5a60 g_1422b5a60 addr
 * class: class_142010a78 (slot 4, overrides class_1420107d0::vf4; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 4 of 0x142010a78 vtable_142010a78 [code]
 *   slot 4 of 0x142010d80 vtable_142010d80 [code]
 *   slot 4 of 0x142011168 vtable_142011168 [code]
 *   slot 4 of 0x142011a40 vtable_142011a40 [code]
 *   slot 4 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 4 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 4 of 0x142052058 vtable_142052058 [code]
 *   slot 4 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 4 of 0x142052d08 vtable_142052d08 [code]
 *   slot 4 of 0x142053880 vtable_142053880 [code]
 *   slot 4 of 0x142053f30 vtable_142053f30 [code]
 *   slot 4 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: i64@rax class_142010a78__vf4(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010a78; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x60_64, f0x80_64 */

// 0x1413cbd20 class_142010a78__vf4 (103 bytes)
// likely: the result (heuristic)
uint64_t class_142010a78__vf4(struct class_142010a78 *this)
{
    uint64_t v1, v2, v3, v4;

    v1 = this->f0x80_64;
    if (v1 != 0) {
        v2 = v1 + 48;
    } else {
        v2 = this->f0x60_64;
        if (v2 == 0) {
            v3 = this->f0x48_64;
            if (v3 == 0) {
                return (uint64_t)&g_1422b5a60;
            }
            v4 = v3 & 0xfffffffffffff000;
            return *(uint64_u *)(*(uint64_u *)(v4 + 32) + ((uint64_t)(uint32_t)((int64_t)(v3 - v4 - 56) / 56) << 3) + 40) + 16;
        }
    }
    return v2;
}
