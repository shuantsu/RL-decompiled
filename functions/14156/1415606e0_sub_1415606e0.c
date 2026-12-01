/* sub_1415606e0 @ 0x1415606e0
 * 198 bytes, 14 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141560718 sub_14154ab40
 *   0x14156073c sub_141622590
 *   0x141560753 sub_141549d70
 *   0x141560790 sub_141650600
 *   0x14156079b sub_141650390
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415606e0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415606e0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_1415606e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415606e0_0) == 96, "");

// 0x1415606e0 sub_1415606e0 (198 bytes)
// likely: that there is no result (heuristic)
void sub_1415606e0(struct s_1415606e0_0 *a1)
{
    uint64_t v1, v4;
    uint32_t v2, v5;
    int64_t v3;
    uint32_t local_28;
    uint64_t local_20;

    v1 = a1->f0x10_64;
    local_28 = 0;
    local_20 = 0;
    if (a1->f0x8_64 > v1) {
        v2 = 0;
    } else {
        v2 = 0;
        do {
            v3 = sub_14154ab40((void *)a1 + 88, (void *)a1 + 8);
            if (v3 < 0) goto continue_b6;
            v4 = a1->f0x58_64 + 32 + v3 * 56;
            if (v4 == 0) goto continue_b6;
            sub_141622590(&local_28, v4 + 8);
            v5 = local_28;
            if (((uint8_t)v5 & 0x1f) != 0) {
                v2 = v5;
                break;
            }
            sub_141549d70((void *)a1 + 88, (void *)a1 + 8);
            v2 = local_28;
        continue_b6:
            a1->f0x8_64 = a1->f0x8_64 + 1;
        } while (a1->f0x8_64 <= a1->f0x10_64);
    }
    if ((uint8_t)(v2 & 0x1f) >= 10) {
        if (((uint8_t)(v2 >> 9) & 1) != 0) {
            sub_141650600(&local_28);
            return;
        }
        sub_141650390(&local_28);
    }
    return;
}
