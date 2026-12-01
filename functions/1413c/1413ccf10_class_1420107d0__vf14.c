/* class_1420107d0::vf14 @ 0x1413ccf10
 * name: class_1420107d0::vf14 (vtable); C name class_1420107d0__vf14
 * 82 bytes, 4 blocks, 24 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420107d0 (slot 14, introduced; also inherited by 9 classes)
 * vtable slots:
 *   slot 14 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 14 of 0x142010a78 vtable_142010a78 [code]
 *   slot 14 of 0x142010d80 vtable_142010d80 [code]
 *   slot 14 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 14 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 14 of 0x14201ade0 vtable_14201ade0 [code]
 *   slot 14 of 0x142052058 vtable_142052058 [code]
 *   slot 14 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 14 of 0x142053f30 vtable_142053f30 [code]
 *   slot 14 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: i8@rax class_1420107d0__vf14(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

struct s_1413ccf10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ccf10_32) == 12, "");

// 0x1413ccf10 class_1420107d0__vf14 (82 bytes)
// likely: the result (heuristic)
int8_t class_1420107d0__vf14(struct class_1420107d0 *this)
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = this->f0x48_64;
    if (v1 != 0) {
        v2 = v1 & 0xfffffffffffff000;
        v3 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v2 + 32) + ((uint64_t)(uint32_t)((int64_t)(v1 - v2 - 56) / 56) << 3) + 40) + 10) >> 9;
        if ((v3 & 1) != 0) {
            return 1;
        }
    }
    return 0;
}
