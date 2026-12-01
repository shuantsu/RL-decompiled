/* sub_1405bec30 @ 0x1405bec30
 * 70 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405bec52 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1405bec30(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405bec30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405bec30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[208];
    uint64_t f0xd8_64; /* struct s_1405bec30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405bec30_0) == 224, "");

// 0x1405bec30 sub_1405bec30 (70 bytes)
// likely: the result (heuristic)
void *sub_1405bec30(struct s_1405bec30_0 *a1)
{
    struct s_1405bec30_0 *v1, *v2;
    void *v3;

    v1 = (struct s_1405bec30_0 *)a1->f0xd8_64;
    if (v1 != NULL) {
        for (;;) {
            v2 = (struct s_1405bec30_0 *)v1->f0xd8_64;
            if (v2 != NULL) {
                v1 = v2;
            } else {
                a1 = v1;
                break;
            }
        }
    }
    v3 = (void *)VCALL(a1, 180)(a1) /* likely */;
    if (v3 == NULL) {
        return v3;
    }
    return VCALL(v3, 215)(v3) /* likely */;
}
