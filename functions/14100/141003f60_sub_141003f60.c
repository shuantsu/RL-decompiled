/* sub_141003f60 @ 0x141003f60
 * 75 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141003f8b sub_141003f60
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141003f60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141003f60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141003f60_0) == 128, "");

struct s_141003f60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141003f60_0 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141003f60_1) == 16, "");

// 0x141003f60 sub_141003f60 (75 bytes)
// likely: the result (heuristic)
struct s_141003f60_1 *sub_141003f60(struct s_141003f60_0 *a1, struct s_141003f60_1 *a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x78_64;
    if (v1 != 0) {
        a2->f0x0_64 = (uint64_t)a1;
        a2->f0x8_64 = v1;
        return a2;
    }
    v2 = a1->f0x70_64;
    if (v2 == 0) {
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
        return a2;
    }
    sub_141003f60(v2, a2) /* likely */;
    return a2;
}
