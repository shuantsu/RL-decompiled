/* sub_14144ebd0 @ 0x14144ebd0
 * 147 bytes, 11 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144ec00 sub_1414551f0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14144ebd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144e120_1 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_14144ebd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144ebd0_0) == 16, "");

// 0x14144ebd0 sub_14144ebd0 (147 bytes)
// likely: that there is no result (heuristic)
void sub_14144ebd0(struct s_14144ebd0_0 *a1, void *a2, uint64_t a3)
{
    bool v1;
    uint64_t v2, v5;
    void *v3, *v4, *v6;

    v1 = a3 == 0;
    if (v1) {
        return;
    }
    v2 = a1->f0x8_64;
    sub_1414551f0(a1, a1, a3 + v2);
    v3 = (void *)(a1->f0x0_64 + v2 * 24);
    if (v1) {
        return;
    }
    v4 = a2 + 16;
    do {
        if (v3 == NULL) goto continue_14144ec45;
        v5 = *(uint64_u *)(v4 - 8);
        *(uint64_u *)v3 = *(uint64_u *)(v4 - 16);
        *(uint64_u *)(v3 + 8) = v5;
        v6 = *(ptr_u *)v4;
        if (v6 != NULL) {
            *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
        }
        *(uint64_u *)(v3 + 16) = *(uint64_u *)v4;
    continue_14144ec45:
        v3 = v3 + 24;
        v4 = v4 + 24;
        a3 = a3 - 1;
    } while (a3 != 0);
    return;
}
