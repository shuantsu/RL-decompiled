/* class_1420107d0::vf44 @ 0x1413cc190
 * name: class_1420107d0::vf44 (vtable); C name class_1420107d0__vf44
 * 73 bytes, 3 blocks, 21 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420107d0 (slot 44, introduced; also inherited by 13 classes)
 * vtable slots:
 *   slot 44 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 44 of 0x142010a78 vtable_142010a78 [code]
 *   slot 44 of 0x142010d80 vtable_142010d80 [code]
 *   slot 44 of 0x142011168 vtable_142011168 [code]
 *   slot 44 of 0x142011a40 vtable_142011a40 [code]
 *   slot 44 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 44 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 44 of 0x14201ade0 vtable_14201ade0 [code]
 *   slot 44 of 0x142052058 vtable_142052058 [code]
 *   slot 44 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 44 of 0x142052d08 vtable_142052d08 [code]
 *   slot 44 of 0x142053880 vtable_142053880 [code]
 *   slot 44 of 0x142053f30 vtable_142053f30 [code]
 *   slot 44 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: i64@rax class_1420107d0__vf44(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h; fields used here: f0x58_64 */

struct s_1413cc190_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cc190_1) == 8, "");

struct s_1413cc190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cc190_32) == 24, "");

// 0x1413cc190 class_1420107d0__vf44 (73 bytes)
// likely: the result (heuristic)
struct s_1413cc190_1 *class_1420107d0__vf44(struct class_1420107d0 *this, struct s_1413cc190_1 *a2)
{
    struct s_1413cc190_32 *v1;
    uint32_t v2;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_1413cc190_32 *)this->f0x58_64;
    if (v1 == NULL) {
        *(uint64_u *)shadow_0 = 0;
        a2->f0x0_32 = *(uint32_u *)shadow_0;
        a2->f0x4_32 = *(uint32_u *)&shadow_0[4];
        return a2;
    }
    v2 = v1->f0x14_32;
    *(uint32_u *)shadow_0 = v1->f0x10_32;
    *(uint32_u *)&shadow_0[4] = v2;
    a2->f0x0_32 = *(uint32_u *)shadow_0;
    a2->f0x4_32 = *(uint32_u *)&shadow_0[4];
    return a2;
}
