/* sub_1416e9b50 @ 0x1416e9b50
 * 136 bytes, 8 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e9b88 sub_1416d9e10
 *   0x1416e9b90 ordinal_3 (import)
 *   0x1416e9ba6 sub_1416d9e10
 *   0x1416e9bb0 sub_1416da070
 *   0x1416e9bbc (indirect)
 *   0x1416e9bc6 sub_1416da070
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416e9b50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416e9b50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416d9e10_0 * */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[512];
    uint64_t f0x260_64;
    uint8_t _pad_0x268[17];
    uint8_t f0x279_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e9b50_0) == 634, "");

struct s_1416d9e10_0; /* likely: accessed elsewhere (types.h) */

// 0x1416e9b50 sub_1416e9b50 (136 bytes)
// likely: the result (heuristic)
int32_t sub_1416e9b50(struct s_1416e9b50_0 *a1, uint64_t a2)
{
    uint64_t v1;

    if (a1 == NULL) {
        ((fn_t)*(uint64_u *)&g_141a4be08)(a2) /* likely */;
        return 0;
    }
    if (a1->f0x50_64 != 0) {
        if (a2 == a1->f0x260_64) {
            if (a1->f0x279_8 != 0) {
                a1->f0x279_8 = 0;
                sub_1416d9e10(a1->f0x0_64, a2);
                ((fn_t)*(uint64_u *)&g_141a4be08)(a2) /* likely */;
                return 0;
            }
        }
        sub_1416d9e10(a1->f0x0_64, a2);
        sub_1416da070(a1->f0x0_64, 1);
        v1 = ((fn_t)a1->f0x50_64)(a1->f0x58_64, a2) /* likely */;
        sub_1416da070(a1->f0x0_64, 0);
        return v1;
    }
    sub_1416d9e10(a1->f0x0_64, a2);
    ((fn_t)*(uint64_u *)&g_141a4be08)(a2) /* likely */;
    return 0;
}
