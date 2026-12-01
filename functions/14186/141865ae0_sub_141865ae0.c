/* sub_141865ae0 @ 0x141865ae0
 * 113 bytes, 8 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141865b0b (indirect)
 *   0x141865b34 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141865ae0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141865ae0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[344];
    uint64_t f0x160_64; /* pointer */
    uint64_t f0x168_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141865ae0_0) == 368, "");

struct s_141865ae0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_141865ae0_0 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141865ae0_1) == 28, "");

// 0x141865ae0 sub_141865ae0 (113 bytes)
// likely: that there is no result (heuristic)
void sub_141865ae0(struct s_141865ae0_0 *a1, struct s_141865ae0_1 *a2)
{
    uint64_t v1;

    v1 = a1->f0x160_64;
    if (a2->f0x0_64 == v1) {
        v1 = a1->f0x168_64;
    }
    if (v1 != 0) {
        if ((int8_t)VCALL(v1, 30)(v1) /* likely */ >= 0) {
            a2->f0x18_32 = a2->f0x18_32 + 1000;
            return;
        }
    }
    a2->f0x18_32 = a2->f0x18_32 + 0x186a0;
    if ((uint32_t)VCALL(a1, 32)(a1) /* likely */ != 0) {
        a2->f0x18_32 = a2->f0x18_32 + 100;
    }
    a2->f0x10_64 = (uint64_t)a1;
    return;
}
