/* sub_141471e10 @ 0x141471e10
 * 126 bytes, 9 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141471e49 (indirect)
 *   0x141471e73 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i32@rax sub_141471e10(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414710c0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141471e10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141471e10_0) == 40, "");

// 0x141471e10 sub_141471e10 (126 bytes)
// likely: the result (heuristic)
int32_t sub_141471e10(struct s_141471e10_0 *a1)
{
    uint64_t v1, v3, v5;
    void *v2, *v4, *v6;

    v1 = a1->f0x10_64;
    if (v1 != 0) {
        v2 = (void *)(a1->f0x20_64 + ((v1 - 1) << 3));
        do {
            a1->f0x10_64 = a1->f0x10_64 - 1;
            v3 = *(uint64_u *)v2;
            if (v3 != 0) {
                v4 = *(ptr_u *)&g_14251f348;
                VCALL(v4, 12)(v4, v3) /* likely */;
            }
            v2 = v2 - 8;
        } while (a1->f0x10_64 != 0);
        a1->f0x10_64 = a1->f0x10_64 - 1;
        v5 = a1->f0x20_64;
        if (v5 != 0) {
            v6 = *(ptr_u *)&g_14251f348;
            VCALL(v6, 12)(v6, v5) /* likely */;
        }
    }
    a1->f0x18_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x20_64 = 0;
    return 0;
}
