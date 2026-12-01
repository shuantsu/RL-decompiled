/* sub_141464c30 @ 0x141464c30
 * 89 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141464c56 (indirect)
 *   0x141464c7d (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1d60 g_1423a1d60 read|arg|stored 8
 *   0x1423a1d70 g_1423a1d70 read|arg|stored 8
 * interface:
 *   signature: i64@rax sub_141464c30(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141464c30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141464c30_0) == 16, "");

struct s_141464c30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141464c30_32) == 16, "");

struct s_141464c30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141464c30_33) == 16, "");

// 0x141464c30 sub_141464c30 (89 bytes)
// likely: the result (heuristic)
struct s_141464c30_0 *sub_141464c30(struct s_141464c30_0 *a1, uint32_t a2, uint64_t a3)
{
    if (a2 != 14) {
        a1->f0x8_64 = 0;
        a1->f0x0_64 = (uint64_t)&g_1423a1d70;
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1423a1d70 + 8))(&g_1423a1d70, 0) /* likely */;
        return a1;
    }
    a1->f0x8_64 = a3;
    a1->f0x0_64 = (uint64_t)&g_1423a1d60;
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1423a1d60 + 8))(&g_1423a1d60, a3) /* likely */;
    return a1;
}
