/* class_1420107d0::vf9 @ 0x1413cc690
 * name: class_1420107d0::vf9 (vtable); C name class_1420107d0__vf9
 * 145 bytes, 7 blocks, 42 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420107d0 (slot 9, introduced; also inherited by 13 classes)
 * vtable slots:
 *   slot 9 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 9 of 0x142010a78 vtable_142010a78 [code]
 *   slot 9 of 0x142010d80 vtable_142010d80 [code]
 *   slot 9 of 0x142011168 vtable_142011168 [code]
 *   slot 9 of 0x142011a40 vtable_142011a40 [code]
 *   slot 9 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 9 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 9 of 0x14201ade0 vtable_14201ade0 [code]
 *   slot 9 of 0x142052058 vtable_142052058 [code]
 *   slot 9 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 9 of 0x142052d08 vtable_142052d08 [code]
 *   slot 9 of 0x142053880 vtable_142053880 [code]
 *   slot 9 of 0x142053f30 vtable_142053f30 [code]
 *   slot 9 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: i64@rax class_1420107d0__vf9(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a tail call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x48_64, f0x58_64 */

struct s_1413cc690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cc690_32) == 12, "");

// 0x1413cc690 class_1420107d0__vf9 (145 bytes)
// likely: the result (heuristic)
uint64_t class_1420107d0__vf9(struct class_1420107d0 *this, void *a2, uint64_t a3)
{
    uint64_t rax; // = rax at entry
    uint64_t v1, v2;
    uint16_t v3;
    void *v4, *v5, *v6;

    v1 = this->f0x48_64;
    if (v1 != 0) {
        v2 = v1 & 0xfffffffffffff000;
        v3 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v2 + 32) + ((uint64_t)(uint32_t)((int64_t)(v1 - v2 - 56) / 56) << 3) + 40) + 10) >> 11;
        if (((uint8_t)v3 & 1) != 0) {
            v4 = (void *)this->f0x58_64;
            v5 = v4 + 32;
            *(uint128_u *)a2 = *(uint128_u *)v5;
            *(uint128_u *)(a2 + 16) = *(uint128_u *)(v4 + 48);
            *(uint128_u *)(a2 + 32) = *(uint128_u *)(v4 + 64);
            return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        }
        rax = v3;
    }
    if ((uint8_t)a3 != 0) {
        v6 = (void *)this->f0x38_64;
        if (v6 != NULL) {
            return VCALL(v6, 9)(v6, a2, a3) /* likely */;
        }
    }
    return (rax & 0xffffffffffffff00) | 0;
}
