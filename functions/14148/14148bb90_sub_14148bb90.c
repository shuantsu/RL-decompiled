/* sub_14148bb90 @ 0x14148bb90
 * 196 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148bc05 sub_141457960
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14148bb90(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141457040_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14148bb90_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[72];
            uint8_t f0x48_8;
            uint8_t _pad_0x49[7];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[8];
            uint64_t f0x60_64; /* pointer */
            uint8_t _pad_0x68[48];
            uint64_t f0x98_64;
            uint8_t _pad_0xa0[16];
            uint64_t f0xb0_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148bb90_0) == 184, "");

// 0x14148bb90 sub_14148bb90 (196 bytes)
// likely: that there is no result (heuristic)
void sub_14148bb90(struct s_14148bb90_0 *a1)
{
    uint64_t v1, v2, v4, v5;
    uint32_t v3;
    uint8_t local_18[8];

    if (a1->f0x98_64 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (uint64_t)(uint8_t)v1 * 28 + *(uint64_u *)(a1->f0xb0_64 + (v1 >> 8 << 3));
        v3 = *(uint32_u *)(v2 + 16);
        if (v3 == -1) goto continue_b6;
        v4 = a1->f0x48_64 >> 8;
        *(uint32_u *)local_18 = *(uint32_u *)v2;
        *(uint32_u *)&local_18[4] = *(uint32_u *)(v2 + 4);
        if (v4 >= a1->f0x50_64) {
            sub_141457960((void *)a1 + 64, v4);
        }
        v5 = *(uint64_u *)(a1->f0x60_64 + (v4 << 3)) + (uint64_t)a1->f0x48_8 * 12;
        *(uint64_u *)v5 = *(uint64_u *)local_18;
        *(uint32_u *)(v5 + 8) = v3;
        a1->f0x48_64 = a1->f0x48_64 + 1;
    continue_b6:
        v1 = v1 + 1;
    } while (v1 < a1->f0x98_64);
    return;
}
