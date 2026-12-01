/* class_1420107d0::vf6 @ 0x1413cc1e0
 * name: class_1420107d0::vf6 (vtable); C name class_1420107d0__vf6
 * 166 bytes, 7 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cc207 sub_1413c6f30
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420107d0 (slot 6, introduced; also inherited by 13 classes)
 * vtable slots:
 *   slot 6 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 6 of 0x142010a78 vtable_142010a78 [code]
 *   slot 6 of 0x142010d80 vtable_142010d80 [code]
 *   slot 6 of 0x142011168 vtable_142011168 [code]
 *   slot 6 of 0x142011a40 vtable_142011a40 [code]
 *   slot 6 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 6 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 6 of 0x14201ade0 vtable_14201ade0 [code]
 *   slot 6 of 0x142052058 vtable_142052058 [code]
 *   slot 6 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 6 of 0x142052d08 vtable_142052d08 [code]
 *   slot 6 of 0x142053880 vtable_142053880 [code]
 *   slot 6 of 0x142053f30 vtable_142053f30 [code]
 *   slot 6 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: i64@rax class_1420107d0__vf6(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a tail call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x48_64 */

struct s_1413cc1e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cc1e0_32) == 16, "");

// 0x1413cc1e0 class_1420107d0__vf6 (166 bytes)
// likely: the result (heuristic)
uint64_t class_1420107d0__vf6(struct class_1420107d0 *this, void *a2, uint8_t a3)
{
    struct s_1413cc1e0_32 *rax; // = rax at entry
    uint64_t v1;
    void *v2, *v3, *v7;
    uint128_t v4, v5, v6;

    v1 = this->f0x48_64;
    if (v1 != 0) {
        rax = (struct s_1413cc1e0_32 *)sub_1413c6f30(v1, 6);
        if (rax != NULL) {
            v2 = (void *)rax->f0x8_64;
            v3 = v2 + 16;
            v4 = *(uint128_u *)(v2 + 32);
            v5 = *(uint128_u *)(v2 + 48);
            v6 = *(uint128_u *)(v2 + 64);
            *(uint128_u *)a2 = *(uint128_u *)v3;
            *(uint128_u *)(a2 + 16) = v4;
            *(uint128_u *)(a2 + 32) = v5;
            *(uint128_u *)(a2 + 48) = v6;
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
    }
    if (a3 != 0) {
        v7 = (void *)this->f0x38_64;
        if (v7 != NULL) {
            return VCALL(v7, 6)(v7, a2, a3) /* likely */;
        }
    }
    return ((uint64_t)rax & 0xffffffffffffff00) | 0;
}
