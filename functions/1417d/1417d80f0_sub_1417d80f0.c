/* sub_1417d80f0 @ 0x1417d80f0
 * 171 bytes, 11 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d80f9 sub_140b0d9c0
 *   0x1417d815d sub_140b0deb0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1417d80f0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b0d880_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1417d80f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64; /* pointer */
    uint64_t f0x1e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d80f0_0) == 496, "");

// 0x1417d80f0 sub_1417d80f0 (171 bytes)
// likely: the result (heuristic)
int32_t sub_1417d80f0(struct s_1417d80f0_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = sub_140b0d9c0(a1);
    if ((uint32_t)v1 != 0) {
        return v1 * 3;
    }
    if ((uint32_t)((a1->f0x1e8_64 - a1->f0x1e0_64) >> 7) >= 0x10000) {
        return 1;
    }
    if ((uint32_t)((a1->f0x1e8_64 - a1->f0x1e0_64) >> 7) == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        if ((uint32_t)sub_140b0deb0(((uint64_t)v2 << 7) + a1->f0x1e0_64) != 0) break;
        v3 = v2 + 1;
        if (v3 >= (uint32_t)((a1->f0x1e8_64 - a1->f0x1e0_64) >> 7)) {
            return 0;
        }
        v2 = v3;
    }
    return 2;
}
