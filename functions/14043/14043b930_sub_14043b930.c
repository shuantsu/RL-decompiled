/* sub_14043b930 @ 0x14043b930
 * 105 bytes, 8 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14043b94d sub_1407500d0
 *   0x14043b988 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14043b930(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_14043b930_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043b930_0) == 28, "");

struct s_14043b930_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043b930_32) == 32, "");

// 0x14043b930 sub_14043b930 (105 bytes)
// likely: the result (heuristic)
struct s_14043b930_0 *sub_14043b930(struct s_14043b930_0 *a1, void *a2)
{
    struct s_14043b930_32 *v1, *v2;
    uint32_t v3;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = *(uint64_u *)a2;
    sub_1407500d0(a1, &shadow_1);
    if (a1->f0x18_32 == 0) {
        return a1;
    }
    v1 = *(ptr_u *)a2;
    v2 = (struct s_14043b930_32 *)shadow_1;
    if (v1 == v2) {
        return a1;
    }
    *(ptr_u *)a2 = v2;
    if (v2 != NULL) {
        v2->f0x1c_32 = v2->f0x1c_32 + 1;
    }
    if (v1 != NULL) {
        v3 = v1->f0x1c_32;
        v1->f0x1c_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v1, 10)(v1) /* likely */;
        }
    }
    return a1;
}
