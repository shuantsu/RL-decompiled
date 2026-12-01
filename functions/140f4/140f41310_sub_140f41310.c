/* sub_140f41310 @ 0x140f41310
 * 111 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f41329 (indirect)
 *   0x140f4133c (indirect)
 *   0x140f4134f (indirect)
 *   0x140f41359 sub_140f40750
 *   0x140f41365 sub_140f40750
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f41310(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140f41310_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f41310_0) == 28, "");

struct s_140f41310_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f41310_1) == 8, "");

// 0x140f41310 sub_140f41310 (111 bytes)
// likely: that there is no result (heuristic)
void sub_140f41310(struct s_140f41310_0 *a1, struct s_140f41310_1 *a2)
{
    VCALL(a1, 1)(a1, a2, 1) /* likely */;
    VCALL(a1, 1)(a1, (void *)a2 + 1, 1) /* likely */;
    VCALL(a1, 1)(a1, (void *)a2 + 2, 1) /* likely */;
    sub_140f40750(a1, (void *)a2 + 8);
    sub_140f40750(a1, (void *)a2 + 12);
    if (a1->f0x18_32 != 0) {
        a2->f0x4_32 = a2->f0x4_32 | 1;
    }
    return;
}
