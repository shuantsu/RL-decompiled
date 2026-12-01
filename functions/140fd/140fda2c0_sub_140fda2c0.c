/* sub_140fda2c0 @ 0x140fda2c0
 * 151 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fda327 memset (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fda2c0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fceb30_1 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140fda2c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fda2c0_0) == 20, "");

// 0x140fda2c0 sub_140fda2c0 (151 bytes)
// likely: that there is no result (heuristic)
void sub_140fda2c0(struct s_140fda2c0_0 *a1)
{
    uint8_t v1;
    uint16_t v2, v3, v4;
    uint64_t v5, v6;

    v1 = a1->f0x8_8;
    v2 = a1->f0x10_16;
    v3 = a1->f0x12_16;
    v4 = v3 >= v2 ? v2 : v3;
    if (v2 == v4) {
        return;
    }
    if (v1 != 0) {
        v5 = 0;
        v6 = v1;
        do {
            memset(a1->f0x0_64 + ((a1->f0x10_16 * v5 + v4) << 2), 0, (uint64_t)(v2 - (uint32_t)v4) << 2) /* likely */;
            v5 = v5 + 1;
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    a1->f0x12_16 = a1->f0x10_16;
    return;
}
