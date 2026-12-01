/* sub_1404f8bb0 @ 0x1404f8bb0
 * 109 bytes, 8 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f8bcd sub_1404f7880
 *   0x1404f8c0d (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1404f8bb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1404f8bb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f8bb0_0) == 28, "");

struct s_1404f8bb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f8bb0_32) == 12, "");

// 0x1404f8bb0 sub_1404f8bb0 (109 bytes)
// likely: the result (heuristic)
struct s_1404f8bb0_0 *sub_1404f8bb0(struct s_1404f8bb0_0 *a1, void *a2)
{
    struct s_1404f8bb0_32 *v1, *v2;
    uint32_t v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = *(uint64_u *)a2;
    sub_1404f7880(a1, &shadow_0);
    if (a1->f0x18_32 == 0) {
        return a1;
    }
    v1 = *(ptr_u *)a2;
    v2 = (struct s_1404f8bb0_32 *)shadow_0;
    if (v1 == v2) {
        return a1;
    }
    *(ptr_u *)a2 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = v2->f0x8_32 + 1;
    }
    if (v1 != NULL) {
        v3 = v1->f0x8_32;
        v1->f0x8_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v1, 0)(v1, 1) /* likely */;
        }
    }
    return a1;
}
