/* sub_1415146d0 @ 0x1415146d0
 * 73 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415146e8 sub_141520460
 *   0x141514702 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1415146d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415146d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415146d0_0) == 57, "");

struct s_1415146d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415146d0_32) == 40, "");

// 0x1415146d0 sub_1415146d0 (73 bytes)
// likely: the result (heuristic)
int8_t sub_1415146d0(struct s_1415146d0_0 *a1)
{
    uint64_t v1;
    void *v2;
    bool v3;

    sub_141520460((void *)a1 + 32, a1->f0x28_64 - 1);
    v1 = a1->f0x28_64;
    v2 = (void *)(*(uint64_u *)(a1->f0x20_64 + (v1 << 3) - 8) + 32);
    v3 = (uint32_t)VCALL(v2, 2)(v2, v1) /* likely */ == 7;
    a1->f0x38_8 = v3;
    return v3;
}
