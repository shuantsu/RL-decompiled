/* sub_141903320 @ 0x141903320
 * 44 bytes, 1 blocks, 14 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141903320(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141903320_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141903320_1) == 25, "");

struct s_141903320_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141903320_2) == 12, "");

struct s_141903320_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141903320_3) == 12, "");

// 0x141903320 sub_141903320 (44 bytes)
// likely: that there is no result (heuristic)
void sub_141903320(uint64_t a1, struct s_141903320_1 *a2, struct s_141903320_2 *a3, struct s_141903320_3 *a4)
{
    a2->f0x18_8 = 1;
    a2->f0x0_32 = a3->f0x0_32;
    a2->f0x4_32 = a3->f0x4_32;
    a2->f0x8_32 = a3->f0x8_32;
    a2->f0xc_32 = a4->f0x0_32;
    a2->f0x10_32 = a4->f0x4_32;
    a2->f0x14_32 = a4->f0x8_32;
    return;
}
