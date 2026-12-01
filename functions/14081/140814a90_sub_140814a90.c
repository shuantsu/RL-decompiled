/* sub_140814a90 @ 0x140814a90
 * 115 bytes, 4 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140814ac6 (indirect)
 *   0x140814ae4 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140814a90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140809d30_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_140814a90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[664];
    uint64_t f0x2a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140814a90_0) == 680, "");

// 0x140814a90 sub_140814a90 (115 bytes)
// likely: the result (heuristic)
uint64_t sub_140814a90(struct s_140814a90_0 *a1, void *a2)
{
    uint64_t v1;
    uint8_t local_18[16];

    if (a2 == NULL) {
        return 0;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 1696);
    return ((fn_t)v1)(a1, (void *)a1 + 144, VCALL(a2, 81)(a2, local_18, a1->f0x2a0_64) /* likely */, a2, 0) /* likely */;
}
