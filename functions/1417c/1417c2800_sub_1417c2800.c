/* sub_1417c2800 @ 0x1417c2800
 * 36 bytes, 1 blocks, 13 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1417c2800(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417c2800_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c2800_0) == 24, "");

struct s_1417c2800_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c2800_1) == 80, "");

// 0x1417c2800 sub_1417c2800 (36 bytes)
// likely: that there is no result (heuristic)
void sub_1417c2800(struct s_1417c2800_0 *a1, struct s_1417c2800_1 *a2)
{
    a2->f0x28_32 = a1->f0x0_32;
    a2->f0x2c_32 = a1->f0x4_32;
    a2->f0x30_32 = a1->f0x8_32;
    a2->f0x34_32 = a1->f0xc_32;
    a2->f0x48_32 = a1->f0x10_32;
    a2->f0x4c_32 = a1->f0x14_32;
    return;
}
