/* sub_14015b580 @ 0x14015b580
 * 32 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14015b594 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14015b580(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14015b580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14015b580_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015b580_0) == 16, "");

struct s_14015b580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015b580_32) == 16, "");

// 0x14015b580 sub_14015b580 (32 bytes)
// likely: the result (heuristic)
uint64_t sub_14015b580(struct s_14015b580_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)(a1->f0x8_64 + 8);
    VCALL(v1, 3)(v1) /* likely */;
    return a2;
}
