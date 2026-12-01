/* sub_1407d5330 @ 0x1407d5330
 * 196 bytes, 4 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d534b (indirect)
 *   0x1407d5387 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1407d5330(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407d5330_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[240];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[791];
    uint8_t f0x410_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d5330_1) == 1041, "");

struct s_1407d5330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d5330_0) == 704, "");

// 0x1407d5330 sub_1407d5330 (196 bytes)
// likely: that there is no result (heuristic)
void sub_1407d5330(struct s_1407d5330_0 *a1, struct s_1407d5330_1 *a2)
{
    uint64_t v1, v2;
    uint8_t local_48[64];

    v1 = VCALL(a2, 237)(a2, local_48) /* likely */;
    *(uint128_u *)((void *)a1 + 800) = *(uint128_u *)v1;
    *(uint128_u *)((void *)a1 + 816) = *(uint128_u *)(v1 + 16);
    *(uint128_u *)((void *)a1 + 832) = *(uint128_u *)(v1 + 32);
    *(uint128_u *)((void *)a1 + 848) = *(uint128_u *)(v1 + 48);
    v2 = VCALL(a2, 238)(a2, local_48) /* likely */;
    *(uint128_u *)((void *)a1 + 864) = *(uint128_u *)v2;
    *(uint128_u *)((void *)a1 + 880) = *(uint128_u *)(v2 + 16);
    *(uint128_u *)((void *)a1 + 896) = *(uint128_u *)(v2 + 32);
    *(uint128_u *)((void *)a1 + 912) = *(uint128_u *)(v2 + 48);
    if ((a2->f0xf8_8 & 1) == 0 || (a2->f0x410_8 & 1) != 0) {
        a1->f0x2bc_32 = 1;
        return;
    }
    a1->f0x2bc_32 = 0;
    return;
}
