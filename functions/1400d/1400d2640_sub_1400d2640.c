/* sub_1400d2640 @ 0x1400d2640
 * 53 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400d266c (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_1400d2640(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d2640_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1400d2640_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d2640_0) == 16, "");

struct s_1400d2640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d2640_32) == 16, "");

// 0x1400d2640 sub_1400d2640 (53 bytes)
// likely: that there is no result (heuristic)
void sub_1400d2640(struct s_1400d2640_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;

    v1 = (void *)(a1->f0x8_64 + 8);
    VCALL(v1, 10)(v1, a3, 0, a2, a4, 16) /* likely */;
    return;
}
