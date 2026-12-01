/* sub_14157e3b0 @ 0x14157e3b0
 * 152 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157e3e4 (indirect)
 *   0x14157e402 (indirect)
 *   0x14157e42e (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14157e3b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14157e3b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14157e3b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157e3b0_0) == 40, "");

// 0x14157e3b0 sub_14157e3b0 (152 bytes)
// likely: that there is no result (heuristic)
void sub_14157e3b0(struct s_14157e3b0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v4, v6;
    void *v3, *v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x18_64;
    if (a2 >= v1) {
        v2 = a1->f0x20_64;
        v3 = *(ptr_u *)&g_14251f348;
        if (v2 == 0) {
            shadow_0 = 329;
            v4 = VCALL(v3, 14)(v3, a1, 512, &shadow_0) /* likely */;
        } else {
            v4 = VCALL(v3, 11)(v3, v2, (v1 << 3) + 512) /* likely */;
        }
        a1->f0x18_64 = a1->f0x18_64 + 64;
        a1->f0x20_64 = v4;
    }
    v5 = *(ptr_u *)&g_14251f348;
    shadow_0 = 329;
    v6 = VCALL(v5, 14)(v5, a1, 8704, &shadow_0) /* likely */;
    *(uint64_u *)(a1->f0x20_64 + (a2 << 3)) = v6;
    a1->f0x10_64 = a1->f0x10_64 + 1;
    return;
}
