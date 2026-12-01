/* sub_141535bd0 @ 0x141535bd0
 * 113 bytes, 9 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141535bfd sub_1413caf30
 *   0x141535c22 (indirect)
 *   0x141535c31 sub_1414e77a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141535bd0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141535bd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535bd0_0) == 17, "");

struct s_141535bd0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535bd0_2) == 120, "");

// 0x141535bd0 sub_141535bd0 (113 bytes)
// likely: that there is no result (heuristic)
void sub_141535bd0(struct s_141535bd0_0 *a1, uint64_t a2, struct s_141535bd0_2 *a3)
{
    uint64_t v1;
    void *v2;
    uint8_t local_28;
    uint64_t local_20;

    local_28 = 7;
    if (a3 != NULL) {
        v1 = a3->f0x70_64;
        if (v1 == 0) {
            v1 = sub_1413caf30(a3);
        }
        local_20 = v1;
        if (v1 != 0) {
            *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
        }
    } else {
        local_20 = (uint64_t)a3;
    }
    v2 = (void *)a1->f0x8_64;
    VCALL(v2, 1)(v2, a2, &local_28, a1->f0x10_8) /* likely */;
    if (local_28 >= 5) {
        sub_1414e77a0(&local_28);
    }
    return;
}
