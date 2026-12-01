/* sub_141964540 @ 0x141964540
 * 91 bytes, 4 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141964564 sub_1419678a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141964540(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141964540_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141964540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[11];
    uint8_t f0x5c_8;
    uint32_t f0x5d_32;
    uint32_t f0x61_32;
    uint32_t f0x65_32;
    uint32_t f0x69_32;
    uint32_t f0x6d_32;
    uint32_t f0x71_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141964540_0) == 117, "");

struct s_141964540_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141964540_2) == 12, "");

struct s_141964540_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141964540_1) == 12, "");

// 0x141964540 sub_141964540 (91 bytes)
// likely: that there is no result (heuristic)
void sub_141964540(struct s_141964540_0 *a1, struct s_141964540_1 *a2, struct s_141964540_2 *a3)
{
    if (a1->f0x5c_8 == 0 || a1->f0x50_8 == 0) {
        sub_1419678a0(a1);
    }
    a2->f0x0_32 = a1->f0x5d_32;
    a2->f0x4_32 = a1->f0x61_32;
    a2->f0x8_32 = a1->f0x65_32;
    a3->f0x0_32 = a1->f0x69_32;
    a3->f0x4_32 = a1->f0x6d_32;
    a3->f0x8_32 = a1->f0x71_32;
    return;
}
