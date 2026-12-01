/* sub_1410d03a0 @ 0x1410d03a0
 * 102 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d03e2 sub_1410d0310
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410d03a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410d00f0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1410d03a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d03a0_1) == 20, "");

struct s_1410d03a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d03a0_0) == 14, "");

// 0x1410d03a0 sub_1410d03a0 (102 bytes)
// likely: that there is no result (heuristic)
void sub_1410d03a0(struct s_1410d03a0_0 *a1, struct s_1410d03a0_1 *a2)
{
    uint16_t v1;
    uint32_t v2, v3;

    v1 = a2->f0x12_16;
    if (a1->f0xc_16 != 0) {
        v2 = 0;
        do {
            if ((a1->f0x8_32 >> (v2 & 0x1f)) & 1) {
                sub_1410d0310(((uint64_t)v2 << 5) + a1->f0x0_64, a2->f0x0_64, v1, a2->f0x10_16);
            }
            v3 = v2 + 1;
            v2 = v3;
        } while (v2 < a1->f0xc_16);
    }
    return;
}
