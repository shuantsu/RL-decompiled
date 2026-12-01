/* sub_1403ed520 @ 0x1403ed520
 * 97 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ed546 sub_140300700
 *   0x1403ed565 sub_140324820
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1403ed520(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1403ed520_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ed520_0) == 16, "");

// 0x1403ed520 sub_1403ed520 (97 bytes)
// likely: the result (heuristic)
uint64_t sub_1403ed520(struct s_1403ed520_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        v2 = (uint32_t)v1;
    } else {
        v3 = 0;
        v4 = (uint32_t)v1;
        do {
            v2 = sub_140300700(a1->f0x0_64 + v3);
            v3 = v3 + 32;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    a1->f0x8_64 = 0;
    v5 = a1->f0x0_64;
    if (v5 != 0) {
        v2 = sub_140324820(v5) /* likely */;
        a1->f0x0_64 = 0;
    }
    return v2;
}
