/* sub_14171c090 @ 0x14171c090
 * 366 bytes, 21 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171c11d sub_140004660
 *   0x14171c163 memcpy (import)
 *   0x14171c18a sub_140004380
 *   0x14171c1ee sub_1417111e0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206c540 "Buffer error in compressed datastream"
 *   0x14206c568 "Data error in compressed datastream"
 *   0x14206c590 "Incomplete compressed datastream"
 * interface:
 *   signature: i64@rax sub_14171c090(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14171c090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[4];
    uint64_t f0x170_64;
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[4];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[48];
    uint64_t f0x1b8_64;
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171c090_0) == 452, "");

// 0x14171c090 sub_14171c090 (366 bytes)
// likely: the result (heuristic)
uint64_t sub_14171c090(struct s_14171c090_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v5, v6;
    uint32_t v3;
    int32_t v4;

    v1 = a5;
    a1->f0x160_64 = a2;
    a1->f0x168_32 = 0;
    v2 = 0;
    do {
        if (a1->f0x168_32 == 0 && a3 != 0) {
            if (a3 > 0xffffffff) {
                a1->f0x168_32 = 0xffffffff;
                a3 = a3 + 0xffffffff00000001;
            } else {
                a1->f0x168_32 = a3;
                a3 = 0;
            }
        }
        a1->f0x170_64 = a1->f0x1b8_64;
        a1->f0x178_32 = a1->f0x1c0_32;
        v3 = (uint32_t)sub_140004660((void *)a1 + 352, 0);
        v4 = a1->f0x1c0_32 - a1->f0x178_32;
        if (v3 > 1 || v4 < 1) continue;
        if (a4 != 0 && v1 > v2) {
            v5 = v1 - v2;
            memcpy(v2 + a4, a1->f0x1b8_64, (uint64_t)v4 >= v5 ? v5 : (uint64_t)v4) /* likely */;
        }
        v2 = v2 + v4;
    } while (v3 == 0);
    a1->f0x168_32 = 0;
    sub_140004380((void *)a1 + 352);
    if (v3 == 1) {
        return v2;
    }
    v6 = a1->f0x180_64;
    if (v6 == 0) {
        if (v3 == -5) {
            v6 = (uint64_t)"Buffer error in compressed datastream";
        } else {
            v6 = v3 == -3 ? (uint64_t)"Data error in compressed datastream" : (uint64_t)"Incomplete compressed datastream";
        }
    }
    sub_1417111e0(a1, v6);
    return 0;
}
