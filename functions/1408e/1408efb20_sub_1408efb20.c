/* sub_1408efb20 @ 0x1408efb20
 * 229 bytes, 15 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408efb6f (indirect)
 *   0x1408efb8b (indirect)
 *   0x1408efbc0 (indirect)
 *   0x1408efbdc (indirect)
 * structure: 6 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1408efb20(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1408efb20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408efb20_0) == 84, "");

// 0x1408efb20 sub_1408efb20 (229 bytes)
// likely: the result; parameter a2 (heuristic)
struct s_1408efb20_0 *sub_1408efb20(struct s_1408efb20_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v6, v7, v8;
    int32_t v4, v5, v9, v10;

    v1 = a2;
    v2 = 3;
    do {
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, v1, 4) /* likely */;
        } else {
            v3 = v1 + 3;
            v4 = 3;
            do {
                VCALL(a1, 1)(a1, v3, 1) /* likely */;
                v5 = v4 - 1;
                v3 = v3 - 1;
                v4 = v5;
            } while (v4 > -1);
        }
        v1 = v1 + 4;
        v2 = v2 - 1;
    } while (v2 != 0);
    v6 = a2 + 12;
    v7 = 3;
    do {
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, v6, 4) /* likely */;
        } else {
            v8 = v6 + 3;
            v9 = 3;
            do {
                VCALL(a1, 1)(a1, v8, 1) /* likely */;
                v10 = v9 - 1;
                v8 = v8 - 1;
                v9 = v10;
            } while (v9 > -1);
        }
        v6 = v6 + 4;
        v7 = v7 - 1;
    } while (v7 != 0);
    return a1;
}
