/* sub_1414dff80 @ 0x1414dff80
 * 154 bytes, 10 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414dffdd sub_14151fee0
 *   0x1414dfffa memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414dff80(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414d6ad0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1414dff80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dff80_0) == 24, "");

// 0x1414dff80 sub_1414dff80 (154 bytes)
// likely: that there is no result (heuristic)
void sub_1414dff80(struct s_1414dff80_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5;

    if (a3 == 0) {
        return;
    }
    v1 = a1->f0x8_64;
    v2 = v1 + a3;
    if (v2 >= v1) {
        if (v2 > a1->f0x10_64) {
            v3 = (v2 >> 2) + v2;
            sub_14151fee0(a1, a1, v3);
        }
    } else if (v2 < a1->f0x10_64 >> 1) {
        v4 = v2;
        sub_14151fee0(a1, a1, v4);
    }
    v5 = (v1 << 4) + a1->f0x0_64;
    a1->f0x8_64 = v2;
    memcpy(v5, a2, a3 << 4) /* likely */;
    return;
}
