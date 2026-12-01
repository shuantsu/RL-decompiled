/* sub_1400be100 @ 0x1400be100
 * 69 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * funclet: catch block of sub_1400bdf40; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400be129 void std::ios_base::clear(int, bool) (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400be100(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400be100_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400be100_1) == 72, "");

struct s_1400be100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400be100_32) == 8, "");

// 0x1400be100 sub_1400be100 (69 bytes)
// likely: the result; parameter a3 (heuristic)
uint64_t sub_1400be100(uint64_t a1, struct s_1400be100_1 *a2, uint64_t a3)
{
    void *v1, *v2;

    v1 = (void *)a2->f0x40_64;
    v2 = v1 + *(int32_u *)(*(uint64_u *)v1 + 4);
    std__ios_base__clear(v2, *(uint32_u *)(v2 + 16) | 4, 1) /* likely */;
    a2->f0x3c_32 = 0;
    return 0x1400be028;
}
