/* sub_1402d5bf0 @ 0x1402d5bf0
 * 108 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d5c2f (indirect)
 *   0x1402d5c50 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402d5bf0(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1402d5bf0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d5bf0_0) == 84, "");

// 0x1402d5bf0 sub_1402d5bf0 (108 bytes)
// likely: the result; the types of 1 variable (heuristic)
struct s_1402d5bf0_0 *sub_1402d5bf0(struct s_1402d5bf0_0 *a1, void *a2, uint64_t a3)
{
    int32_t v1, v3, v4;
    void *v2;

    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1) /* likely */;
        return a1;
    }
    v1 = a3 - 1;
    if (v1 >= 0) {
        v2 = a2 + v1;
        v3 = v1;
        do {
            VCALL(a1, 1)(a1, v2, 1) /* likely */;
            v4 = v3 - 1;
            v2 = v2 - 1;
            v3 = v4;
        } while (v3 > -1);
    }
    return a1;
}
