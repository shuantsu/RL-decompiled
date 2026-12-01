/* sub_14138ca10 @ 0x14138ca10
 * 102 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138ca2e (indirect)
 *   0x14138ca4d sub_14138e0d0
 *   0x14138ca5e (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14138ca10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14138ca10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138ca10_0) == 8, "");

// 0x14138ca10 sub_14138ca10 (102 bytes)
// likely: the result (heuristic)
uint64_t sub_14138ca10(struct s_14138ca10_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2;

    v1 = VCALL(a2, 6)(a2) /* likely */;
    *(uint32_u *)a3 = v1;
    if ((uint32_t)v1 != 0) {
        sub_14138e0d0(a1, (int64_t)(int32_t)v1);
        v2 = VCALL(a2, 10)(a2, a1->f0x0_64, *(uint32_u *)a3) /* likely */;
        return (v2 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v2 == *(uint32_u *)a3);
    }
    return v1;
}
