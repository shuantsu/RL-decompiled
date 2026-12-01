/* sub_1402e6280 @ 0x1402e6280
 * 114 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402e62ac sub_1402d7bd0
 *   0x1402e62c8 sub_140324c10
 *   0x1402e62db memset (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1402e6280(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5360_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_1402e6280_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e6280_0) == 16, "");

// 0x1402e6280 sub_1402e6280 (114 bytes)
// likely: the result (heuristic)
int32_t sub_1402e6280(struct s_1402e6280_0 *a1, int32_t a2)
{
    int32_t v1, v2, v3, v4;
    uint64_t v5;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32;
    v3 = v1 + a2;
    a1->f0x8_32 = v3;
    if (v3 > v2) {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 1);
        a1->f0xc_32 = v4;
        v5 = a1->f0x0_64;
        if (v5 != 0 || v4 >= 1) {
            a1->f0x0_64 = sub_140324c10(v5, (uint32_t)v4, 8) /* likely */;
        }
    }
    memset(v1 + a1->f0x0_64, 0, (int64_t)a2) /* likely */;
    return v1;
}
