/* sub_1413b52f0 @ 0x1413b52f0
 * 120 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b5327 sub_1413b3f00
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413b52f0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d32a0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1413b52f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b52f0_0) == 104, "");

// 0x1413b52f0 sub_1413b52f0 (120 bytes)
// likely: the result (heuristic)
int32_t sub_1413b52f0(struct s_1413b52f0_0 *a1)
{
    uint32_t v1, v2, v4, v6, v7;
    int32_t v3;
    int8_t v5;

    v1 = 0;
    v2 = 0;
    do {
        v3 = a1->f0x50_32 - a1->f0x4c_32;
        a1->f0x29_8 = 0;
        if (v3 <= 0) {
            sub_1413b3f00(a1, 1);
        }
        v4 = a1->f0x4c_32;
        v5 = *(uint8_t *)(v4 + a1->f0x60_64);
        a1->f0x4c_32 = v4 + 1;
        v6 = v1 + 7;
        v7 = v2 | (((uint32_t)(uint8_t)v5 & 0x7f) << ((uint8_t)v1 & 0x1f));
        v1 = v6;
        v2 = v7;
    } while (v1 <= 31 && v5 < 0);
    return v7;
}
