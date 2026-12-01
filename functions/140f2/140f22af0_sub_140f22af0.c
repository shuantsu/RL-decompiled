/* sub_140f22af0 @ 0x140f22af0
 * 130 bytes, 1 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f22b06 sub_14038f7b0
 *   0x140f22b1b (indirect)
 *   0x140f22b2e (indirect)
 *   0x140f22b3d (indirect)
 *   0x140f22b59 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f22af0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, rsi, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f22af0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f22af0_1) == 8, "");

struct s_140f22af0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f22af0_0) == 24, "");

// 0x140f22af0 sub_140f22af0 (130 bytes)
// likely: that there is no result (heuristic)
void sub_140f22af0(struct s_140f22af0_0 *a1, struct s_140f22af0_1 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;

    sub_14038f7b0(a2, a1);
    VCALL(a2, 1)(a2, (void *)a1 + 16, 1) /* likely */;
    VCALL(a2, 1)(a2, (void *)a1 + 17, 1) /* likely */;
    v1 = VCALL(a2, 2)(a2, a1->f0x14_32 & 1) /* likely */;
    v2 = ((a1->f0x14_32 ^ (uint32_t)v1) & 1) ^ a1->f0x14_32;
    a1->f0x14_32 = v2;
    v3 = VCALL(a2, 2)(a2, (v2 >> 1) & 1) /* likely */;
    a1->f0x14_32 = a1->f0x14_32 ^ ((((uint32_t)v3 << 1) ^ a1->f0x14_32) & 2);
    return;
}
