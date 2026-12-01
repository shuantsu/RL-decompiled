/* sub_1410d1cf0 @ 0x1410d1cf0
 * 136 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d1d45 sub_1410d1d80
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410d1cf0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410d1cf0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1410d1cf0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d1cf0_0) == 20, "");

struct s_1410d1cf0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d1cf0_1) == 20, "");

// 0x1410d1cf0 sub_1410d1cf0 (136 bytes)
// likely: that there is no result (heuristic)
void sub_1410d1cf0(struct s_1410d1cf0_0 *a1, struct s_1410d1cf0_1 *a2)
{
    uint16_t v1;
    uint32_t v2;
    uint64_t v3, v4;

    if (a1->f0x10_32 != 0) {
        v1 = a2->f0x12_16;
        v2 = a2->f0x8_32 & 0xff;
        if (v2 != 0) {
            v3 = 0;
            v4 = v2;
            do {
                sub_1410d1d80(a1, a2->f0x0_64 + ((a2->f0x10_16 * v3) << 2), v1);
                v3 = v3 + 1;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
    }
    a1->f0x4_32 = a1->f0x0_32;
    a1->f0xc_32 = a1->f0x8_32;
    return;
}
