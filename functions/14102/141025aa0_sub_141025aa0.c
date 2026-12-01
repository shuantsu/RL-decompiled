/* sub_141025aa0 @ 0x141025aa0
 * 181 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141025ad4 sub_140fb8d80
 *   0x141025af8 (indirect)
 *   0x141025b11 (indirect)
 *   0x141025b31 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fe90 g_14238fe90 arg
 * interface:
 *   signature: i32@rax sub_141025aa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i32 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141025aa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141025aa0_0) == 64, "");

// 0x141025aa0 sub_141025aa0 (181 bytes)
// likely: the result; parameter a3, a4 (heuristic)
int32_t sub_141025aa0(struct s_141025aa0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    void *v1, *v3, *v4;
    uint32_t v2;
    uint64_t v5;
    uint64_t local_18;

    local_18 = 0;
    if ((uint32_t)sub_140fb8d80(&g_14238fe90, a2, &local_18) != 1) {
        a1->f0x30_32 = a2;
        return 1;
    }
    v1 = (void *)local_18;
    if (v1 == NULL) {
        a1->f0x30_32 = a2;
        return 1;
    }
    v2 = (uint32_t)VCALL(v1, 3)(v1, &g_14238fe90, a3, a4) /* likely */;
    if (v2 != 1) {
        v3 = (void *)local_18;
        VCALL(v3, 4)(v3, &g_14238fe90) /* likely */;
        return v2;
    }
    v4 = (void *)a1->f0x38_64;
    v5 = local_18;
    if (v4 != NULL) {
        VCALL(v4, 4)(v4, &g_14238fe90) /* likely */;
    }
    a1->f0x38_64 = v5;
    a1->f0x30_32 = a2;
    return 1;
}
