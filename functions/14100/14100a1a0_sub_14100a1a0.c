/* sub_14100a1a0 @ 0x14100a1a0
 * 140 bytes, 10 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100a206 sub_140fe25a0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c18 g_142517c18 read 8
 * interface:
 *   signature: void sub_14100a1a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141009de0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14100a1a0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100a1a0_0) == 16, "");

struct s_14100a1a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[607];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100a1a0_1) == 620, "");

struct s_140fe25a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14100a1a0 sub_14100a1a0 (140 bytes)
// likely: that there is no result (heuristic)
void sub_14100a1a0(struct s_14100a1a0_0 *a1, struct s_14100a1a0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    void *v2;
    uint32_t v3, v4;

    if (a1->f0x8_64 == 0 || (a2->f0x8_8 & 4) == 0) {
        return;
    }
    if (a1->f0x0_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (void *)(a1->f0x8_64 + v1 * 24);
        v3 = *(uint32_u *)(v2 + 4);
        if (v3 >= a3 && v3 < a4) {
            sub_140fe25a0(*(uint64_u *)&g_142517c18, a2->f0x268_32, v2);
        }
        v4 = (uint32_t)v1 + 1;
        v1 = v4;
    } while (v4 < a1->f0x0_32);
    return;
}
