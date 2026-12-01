/* sub_140bbf580 @ 0x140bbf580
 * 178 bytes, 5 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbf5b8 sub_140301490
 *   0x140bbf5dd sub_140bc4c40
 *   0x140bbf608 sub_140301490
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140bbf580(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bbf580_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140bbf580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbf580_0) == 136, "");

// 0x140bbf580 sub_140bbf580 (178 bytes)
// likely: that there is no result (heuristic)
void sub_140bbf580(struct s_140bbf580_0 *a1, void *a2, void *a3)
{
    void *v1, *v2;
    uint64_t local_18;
    uint64_t local_10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_18 = (uint64_t)a2;
    local_10 = (uint64_t)a3;
    sub_140301490((void *)a1 + 232, shadow_0, &local_18, 0);
    v1 = (void *)a1->f0x80_64;
    v2 = (void *)a1 + 128;
    while (v1 != NULL) {
        if (sub_140bc4c40(v1 + 232, a2, a1) != 0) break;
        a1 = *(ptr_u *)v2;
        local_18 = (uint64_t)a2;
        local_10 = (uint64_t)a3;
        sub_140301490((void *)a1 + 232, shadow_0, &local_18, 0);
        v1 = (void *)a1->f0x80_64;
        v2 = (void *)a1 + 128;
    }
    return;
}
