/* sub_1417e4ea0 @ 0x1417e4ea0
 * 70 bytes, 3 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1417e4ea0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417e4ea0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64; /* pointer */
    uint64_t f0x110_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e4ea0_0) == 280, "");

struct class_1420953d8; /* likely: a class, its layout is in types.h; fields used here: f0x3d0_32 */

struct s_1417e4ea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[976];
    uint32_t f0x3d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e4ea0_32) == 980, "");

// 0x1417e4ea0 sub_1417e4ea0 (70 bytes)
// likely: that there is no result (heuristic)
void sub_1417e4ea0(struct s_1417e4ea0_0 *a1, struct class_1420953d8 *a2)
{
    uint32_t v1;
    struct s_1417e4ea0_32 *v2;

    v1 = a2->f0x3d0_32;
    if (v1 != (uint32_t)((a1->f0x110_64 - a1->f0x108_64) >> 3) - 1) {
        v2 = *(ptr_u *)(a1->f0x110_64 - 8);
        v2->f0x3d0_32 = v1;
        *(ptr_u *)(a1->f0x108_64 + ((uint64_t)v1 << 3)) = v2;
    }
    a1->f0x110_64 = a1->f0x110_64 - 8;
    return;
}
