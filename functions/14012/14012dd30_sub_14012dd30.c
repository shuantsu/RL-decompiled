/* sub_14012dd30 @ 0x14012dd30
 * 135 bytes, 1 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14012dd51 (indirect)
 *   0x14012dd76 sub_1400d7cf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14012dd30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i8 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14012dd30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012dd30_0) == 144, "");

struct s_14012dd30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012dd30_32) == 24, "");

// 0x14012dd30 sub_14012dd30 (135 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_14012dd30(struct s_14012dd30_0 *a1, void *a2, void *a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v6;
    struct s_14012dd30_32 *v5;

    v1 = a5;
    v2 = VCALL(a1, 16)(a1) /* likely */;
    v3 = *(uint64_u *)a3;
    *(uint64_u *)a3 = v3 < v2 ? v3 : v2;
    sub_1400d7cf0((void *)a1 + 32, a2, a3, a4, v1) /* likely */;
    v4 = a1->f0x88_64;
    v5 = *(ptr_u *)a1->f0x70_64;
    v6 = *(uint64_u *)(v5->f0x8_64 + (((v5->f0x10_64 - 1) & (v4 >> 1)) << 3)) + ((uint64_t)((uint32_t)v4 & 1) << 3);
    *(uint64_u *)v6 = *(uint64_u *)v6 - *(uint64_u *)a3;
    return;
}
