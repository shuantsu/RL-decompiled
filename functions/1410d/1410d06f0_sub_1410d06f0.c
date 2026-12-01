/* sub_1410d06f0 @ 0x1410d06f0
 * 368 bytes, 20 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d0765 sub_1410d0860
 *   0x1410d07a5 sub_1410d0ad0
 *   0x1410d07e5 sub_1410d1260
 *   0x1410d0825 sub_1410d17e0
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410d06f0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a88a10_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1410d06f0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d06f0_0) == 28, "");

struct s_1410d06f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d06f0_1) == 20, "");

// 0x1410d06f0 sub_1410d06f0 (368 bytes)
// likely: that there is no result (heuristic)
void sub_1410d06f0(struct s_1410d06f0_0 *a1, struct s_1410d06f0_1 *a2)
{
    uint32_t v1, v3, v7, v11, v15;
    uint16_t v2, v6, v10, v14;
    uint64_t v4, v5, v8, v9, v12, v13, v16, v17;

    v1 = a1->f0x0_32;
    if (v1 == 1) {
        v2 = a2->f0x12_16;
        v3 = a2->f0x8_32 & 0xff;
        if (v3 != 0) {
            v4 = 0;
            v5 = v3;
            do {
                sub_1410d17e0(a1, a2->f0x0_64 + ((a2->f0x10_16 * v4) << 2), v2);
                v4 = v4 + 1;
                v5 = v5 - 1;
            } while (v5 != 0);
        }
    } else if (v1 == 2) {
        v6 = a2->f0x12_16;
        v7 = a2->f0x8_32 & 0xff;
        if (v7 != 0) {
            v8 = 0;
            v9 = v7;
            do {
                sub_1410d1260(a1, a2->f0x0_64 + ((a2->f0x10_16 * v8) << 2), v6);
                v8 = v8 + 1;
                v9 = v9 - 1;
            } while (v9 != 0);
        }
    } else if (v1 == 3) {
        v10 = a2->f0x12_16;
        v11 = a2->f0x8_32 & 0xff;
        if (v11 != 0) {
            v12 = 0;
            v13 = v11;
            do {
                sub_1410d0ad0(a1, a2->f0x0_64 + ((a2->f0x10_16 * v12) << 2), v10);
                v12 = v12 + 1;
                v13 = v13 - 1;
            } while (v13 != 0);
        }
    } else if (v1 == 4) {
        v14 = a2->f0x12_16;
        v15 = a2->f0x8_32 & 0xff;
        if (v15 != 0) {
            v16 = 0;
            v17 = v15;
            do {
                sub_1410d0860(a1, a2->f0x0_64 + ((a2->f0x10_16 * v16) << 2), v14);
                v16 = v16 + 1;
                v17 = v17 - 1;
            } while (v17 != 0);
        }
    }
    a1->f0x8_32 = a1->f0x4_32;
    a1->f0x10_32 = a1->f0xc_32;
    a1->f0x18_32 = a1->f0x14_32;
    return;
}
