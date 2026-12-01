/* sub_141535c50 @ 0x141535c50
 * 109 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141535c78 sub_1414dc8a0
 *   0x141535c8f (indirect)
 *   0x141535caf (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141535c50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141535c50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414dc8a0_0 * */
    uint64_t f0x10_64; /* struct s_141532a70_1 * */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535c50_0) == 32, "");

struct s_1414dc8a0_2; /* likely: accessed elsewhere (types.h) */

struct s_141532a70_1; /* likely: accessed elsewhere (types.h) */

struct s_1414dc8a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141535c50 sub_141535c50 (109 bytes)
// likely: the result (heuristic)
uint64_t sub_141535c50(struct s_141535c50_0 *a1, void *a2, struct s_1414dc8a0_2 *a3)
{
    struct s_141532a70_1 *v1;
    struct s_1414dc8a0_0 *v2;
    void *v3, *v6;
    uint32_t v4;
    uint64_t v5;
    uint8_t local_38[16];
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    local_28 = 0;
    v1 = (struct s_141532a70_1 *)a1->f0x10_64;
    v2 = (struct s_1414dc8a0_0 *)a1->f0x8_64;
    local_20 = 0;
    sub_1414dc8a0(v2, v1, a3, local_38);
    v3 = (void *)a1->f0x18_64;
    VCALL(v3, 2)(v3, *(uint64_u *)*(uint64_u *)a2, local_38) /* likely */;
    v4 = local_20;
    if (((uint8_t)(v4 >> 6) & 1) == 0) {
        v5 = v4 >> 6;
    } else {
        v6 = (void *)local_28;
        v5 = VCALL(v6, 2)(v6, local_38, local_18) /* likely */;
    }
    return v5;
}
