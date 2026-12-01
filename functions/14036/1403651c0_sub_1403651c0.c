/* sub_1403651c0 @ 0x1403651c0
 * 98 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403651fc (indirect)
 *   0x140365209 sub_140388610
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: void sub_1403651c0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403651c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403651c0_1) == 48, "");

struct s_1403651c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403651c0_2) == 12, "");

struct s_1403651c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403651c0_32) == 12, "");

// 0x1403651c0 sub_1403651c0 (98 bytes)
// likely: that there is no result (heuristic)
void sub_1403651c0(uint64_t a1, struct s_1403651c0_1 *a2, struct s_1403651c0_2 *a3)
{
    void *v1;
    uint64_t v2;
    struct s_1403651c0_32 *v3;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_18[16];

    v1 = (void *)a2->f0x28_64;
    local_28 = 0;
    local_20 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v3 = (struct s_1403651c0_32 *)sub_140388610(&local_28, local_18);
    a3->f0x0_64 = v3->f0x0_64;
    a3->f0x8_32 = v3->f0x8_32;
    return;
}
