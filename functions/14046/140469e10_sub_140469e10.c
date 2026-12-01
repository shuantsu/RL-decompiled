/* sub_140469e10 @ 0x140469e10
 * 303 bytes, 18 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140469e5f (indirect)
 *   0x140469e75 (indirect)
 *   0x140469e7f sub_14038f7b0
 *   0x140469eaf (indirect)
 *   0x140469ec8 (indirect)
 *   0x140469eff (indirect)
 *   0x140469f29 (indirect)
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140469e10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140469e10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140469e10_0) == 84, "");

// 0x140469e10 sub_140469e10 (303 bytes)
// likely: the result (heuristic)
struct s_140469e10_0 *sub_140469e10(struct s_140469e10_0 *a1, void *a2)
{
    void *v1, *v4, *v7;
    int32_t v2, v3, v5, v6, v8, v9;

    if (a1->f0x18_32 != 0) {
        *(uint128_u *)a2 = 0;
        *(uint128_u *)(a2 + 16) = 0;
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2, 4) /* likely */;
    } else {
        v1 = a2 + 3;
        v2 = 3;
        do {
            VCALL(a1, 1)(a1, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    sub_14038f7b0(a1, a2 + 8);
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2 + 24, 4) /* likely */;
    } else {
        v4 = a2 + 27;
        v5 = 3;
        do {
            VCALL(a1, 1)(a1, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2 + 28, 4) /* likely */;
        return a1;
    }
    v7 = a2 + 31;
    v8 = 3;
    do {
        VCALL(a1, 1)(a1, v7, 1) /* likely */;
        v9 = v8 - 1;
        v7 = v7 - 1;
        v8 = v9;
    } while (v8 > -1);
    return a1;
}
