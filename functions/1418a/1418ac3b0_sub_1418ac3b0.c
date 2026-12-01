/* sub_1418ac3b0 @ 0x1418ac3b0
 * 159 bytes, 7 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ac40a (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1418ac3b0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418ac3b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ac3b0_0) == 56, "");

struct s_1418ac3b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[332];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ac3b0_32) == 344, "");

// 0x1418ac3b0 sub_1418ac3b0 (159 bytes)
// likely: the result (heuristic)
int8_t sub_1418ac3b0(struct s_1418ac3b0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t rax; // = rax at entry
    uint64_t v1, v3;
    uint32_t v2, v4, v6, v7;
    struct s_1418ac3b0_32 *v5;

    v1 = a5;
    v2 = (uint32_t)((a1->f0x30_64 - a1->f0x28_64) >> 3);
    if (v2 == 0) {
        return 0;
    }
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v3 + a1->f0x28_64);
        rax = VCALL(v5, 117)(v5, a2, a3, v1) /* likely */;
        if ((uint8_t)rax != 0) break;
        v6 = v4 + 1;
        if (v6 >= v2) {
            return 0;
        }
        v3 = v3 + 8;
        v4 = v6;
    }
    v7 = v5->f0x154_32;
    *(uint32_u *)a4 = v7;
    return 1;
}
