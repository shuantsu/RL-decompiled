/* sub_1410683b0 @ 0x1410683b0
 * 38 bytes, 1 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1410683b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i16 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410681d0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1410683b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410683b0_2) == 24, "");

struct s_1410683b0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410683b0_0) == 22, "");

struct s_1410683b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410683b0_1) == 32, "");

// 0x1410683b0 sub_1410683b0 (38 bytes)
// likely: that there is no result (heuristic)
void sub_1410683b0(struct s_1410683b0_0 *a1, struct s_1410683b0_1 *a2, struct s_1410683b0_2 *a3, uint16_t a4)
{
    a1->f0x0_32 = a3->f0x10_32;
    a1->f0x4_32 = 0;
    a1->f0x8_32 = a3->f0x14_32;
    a1->f0xc_32 = a2->f0x18_32;
    a1->f0x10_32 = a2->f0x1c_32;
    a1->f0x14_16 = a4;
    return;
}
