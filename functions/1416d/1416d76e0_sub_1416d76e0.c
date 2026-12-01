/* sub_1416d76e0 @ 0x1416d76e0
 * 110 bytes, 8 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d76f5 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 * interface:
 *   signature: i64@rax sub_1416d76e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d76e0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1416d76e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1416d76e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d76e0_0) == 16, "");

// 0x1416d76e0 sub_1416d76e0 (110 bytes)
// likely: the result (heuristic)
void *sub_1416d76e0(struct s_1416d76e0_0 *a1, uint64_t a2)
{
    struct s_1416d76e0_0 *v1, *v2, *v3;

    v1 = (struct s_1416d76e0_0 *)((fn_t)*(uint64_u *)&g_1423a8750)(16) /* likely */;
    if (v1 == NULL) {
        return (void *)v1;
    }
    v1->f0x8_64 = 0;
    v1->f0x0_64 = a2;
    if (a1 == NULL) {
        return (void *)v1;
    }
    v2 = (struct s_1416d76e0_0 *)a1->f0x8_64;
    if (v2 == NULL) {
        v2 = a1;
    } else {
        for (;;) {
            v3 = (struct s_1416d76e0_0 *)v2->f0x8_64;
            if (v3 != NULL) {
                v2 = v3;
            } else {
                break;
            }
        }
    }
    v2->f0x8_64 = (uint64_t)v1;
    return (void *)a1;
}
