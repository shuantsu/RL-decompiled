/* sub_141106170 @ 0x141106170
 * 96 bytes, 7 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110618f sub_1410dfdc0
 *   0x1411061b4 sub_1410da800
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141106170(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410da670_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_141106170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[36];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141106170_0) == 88, "");

// 0x141106170 sub_141106170 (96 bytes)
// likely: that there is no result (heuristic)
void sub_141106170(struct s_141106170_0 *a1, uint8_t a2)
{
    uint32_t v1, v2;

    if (a1->f0x50_64 == 0) {
        return;
    }
    sub_1410dfdc0(a1, a1->f0x28_32);
    if (a1->f0x20_32 != 0) {
        v1 = 0;
        do {
            sub_1410da800((uint64_t)v1 * 176 + a1->f0x50_64, a1->f0x28_32, a2);
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < a1->f0x20_32);
    }
    return;
}
