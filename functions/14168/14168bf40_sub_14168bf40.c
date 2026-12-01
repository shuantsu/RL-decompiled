/* sub_14168bf40 @ 0x14168bf40
 * 77 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168bf6d (indirect)
 *   0x14168bf7a (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14168bf40(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14168bf40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[168];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[384];
    uint64_t f0x238_64; /* struct s_14168bf40_32 * */
    uint64_t f0x240_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168bf40_0) == 584, "");

struct s_14168bf40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168bf40_32) == 44, "");

// 0x14168bf40 sub_14168bf40 (77 bytes)
// likely: that there is no result (heuristic)
void sub_14168bf40(struct s_14168bf40_0 *a1)
{
    struct s_14168bf40_32 *v1;

    v1 = (struct s_14168bf40_32 *)a1->f0x238_64;
    v1->f0x0_64 = (uint64_t)sub_14168b130;
    v1->f0x20_16 = 0;
    v1->f0x28_32 = 1;
    VCALL(a1, 4)(a1) /* likely */;
    VCALL(&a1->f0x240_64, 0)(a1) /* likely */;
    a1->f0xb0_64 = 0;
    return;
}
