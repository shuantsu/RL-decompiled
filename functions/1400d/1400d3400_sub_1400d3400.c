/* sub_1400d3400 @ 0x1400d3400
 * 64 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400d3410 (indirect)
 *   0x1400d342f (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c80838 slot 5, class_141ffffe0 slot 5
 * vtable slots:
 *   slot 5 of 0x141c80838 vtable_141c80838 [code]
 *   slot 5 of 0x141ffffe0 vtable_141ffffe0 [code]
 * interface:
 *   signature: i64@rax sub_1400d3400(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d3400_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d3400_0) == 12, "");

// 0x1400d3400 sub_1400d3400 (64 bytes)
// likely: the result (heuristic)
uint64_t sub_1400d3400(struct s_1400d3400_0 *a1, void *a2)
{
    uint32_t v1, v2;

    v1 = (uint32_t)VCALL(a1, 9)(a1) /* likely */;
    v2 = ((v1 > 1 ? v1 : 1) - 1) & a1->f0x8_32;
    *(uint64_u *)a2 = v1 - v2;
    return VCALL(a1, 23)(a1) /* likely */ + v2;
}
