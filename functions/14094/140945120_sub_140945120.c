/* sub_140945120 @ 0x140945120
 * 253 bytes, 11 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140945144 sub_14038f7b0
 *   0x140945150 sub_14038f7b0
 *   0x14094515c sub_14038f7b0
 *   0x140945168 sub_14038f7b0
 *   0x140945174 sub_140314130
 *   0x14094519f (indirect)
 *   0x1409451bc (indirect)
 *   0x1409451df (indirect)
 *   0x1409451f8 (indirect)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140945120(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r9, r12, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_14038f7b0_1; /* likely: accessed elsewhere (types.h) */

struct s_14038f7b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140314130_0; /* likely: accessed elsewhere (types.h) */

struct s_140945120_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945120_32) == 84, "");

// 0x140945120 sub_140945120 (253 bytes)
// likely: the result (heuristic)
struct s_14038f7b0_0 *sub_140945120(struct s_14038f7b0_0 *a1, struct s_14038f7b0_1 *a2)
{
    struct s_140945120_32 *v1;
    void *v2, *v5;
    int32_t v3, v4, v6, v7;

    v1 = (struct s_140945120_32 *)sub_140314130(sub_14038f7b0(sub_14038f7b0(sub_14038f7b0(sub_14038f7b0(a1, a2), (void *)a2 + 16), (void *)a2 + 40), (void *)a2 + 72), (void *)a2 + 56);
    if (v1->f0x50_32 == 0) {
        VCALL(v1, 1)(v1, (void *)a2 + 32, 4) /* likely */;
    } else {
        v2 = (void *)a2 + 35;
        v3 = 3;
        do {
            VCALL(v1, 1)(v1, v2, 1) /* likely */;
            v4 = v3 - 1;
            v2 = v2 - 1;
            v3 = v4;
        } while (v3 > -1);
    }
    if (v1->f0x50_32 == 0) {
        VCALL(v1, 1)(v1, (void *)a2 + 88, 4) /* likely */;
    } else {
        v5 = (void *)a2 + 91;
        v6 = 3;
        do {
            VCALL(v1, 1)(v1, v5, 1) /* likely */;
            v7 = v6 - 1;
            v5 = v5 - 1;
            v6 = v7;
        } while (v6 > -1);
    }
    return a1;
}
