/* sub_141016e40 @ 0x141016e40
 * 80 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141016e50 (indirect)
 *   0x141016e67 (indirect)
 *   0x141016e79 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141016e40(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141016e40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[68];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141016e40_0) == 184, "");

struct s_141016e40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141016e40_32) == 12, "");

// 0x141016e40 sub_141016e40 (80 bytes)
// likely: that there is no result (heuristic)
void sub_141016e40(struct s_141016e40_0 *a1)
{
    struct s_141016e40_32 *v1;
    void *v2;

    v1 = (struct s_141016e40_32 *)VCALL(a1, 5)(a1) /* likely */;
    v2 = (void *)a1->f0x68_64;
    VCALL(v2, 5)(v2, v1, a1) /* likely */;
    a1->f0xb4_32 = v1->f0x8_32;
    VCALL(a1, 7)(a1) /* likely */;
    VCALL(a1, 8)(a1) /* likely */; return;
}
