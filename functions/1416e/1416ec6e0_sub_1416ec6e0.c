/* sub_1416ec6e0 @ 0x1416ec6e0
 * 56 bytes, 6 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ec70f (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416ec6e0(i64 a0@rcx, i32 a1@rdx)  [parameters likely, at least these (an indirect call may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416ec6e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ec6e0_0) == 232, "");

// 0x1416ec6e0 sub_1416ec6e0 (56 bytes)
// likely: the result (heuristic)
int32_t sub_1416ec6e0(struct s_1416ec6e0_0 *a1, uint64_t a2)
{
    uint64_t r8; // = r8 at entry
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0xe0_64;
    if (v1 == NULL) {
        return 3;
    }
    if ((*(uint32_u *)v1 >> ((uint32_t)a2 & 0x1f)) & 1) {
        v2 = *(uint64_u *)(v1 + 8);
        if (v2 != 0) {
            ((fn_t)v2)(a1, a2, r8, *(uint64_u *)(v1 + 24)) /* likely */;
        }
    }
    return 0;
}
