/* sub_141464c90 @ 0x141464c90
 * 89 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141464cb6 (indirect)
 *   0x141464cdd (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1d20 g_1423a1d20 read|arg|stored 8
 *   0x1423a1d30 g_1423a1d30 read|arg|stored 8
 * interface:
 *   signature: i64@rax sub_141464c90(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141464c90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141464c90_0) == 16, "");

struct s_141464c90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141464c90_32) == 16, "");

struct s_141464c90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141464c90_33) == 16, "");

// 0x141464c90 sub_141464c90 (89 bytes)
// likely: the result (heuristic)
struct s_141464c90_0 *sub_141464c90(struct s_141464c90_0 *a1, uint32_t a2, uint64_t a3)
{
    if (a2 != 10) {
        a1->f0x8_64 = 0;
        a1->f0x0_64 = (uint64_t)&g_1423a1d30;
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1423a1d30 + 8))(&g_1423a1d30, 0) /* likely */;
        return a1;
    }
    a1->f0x8_64 = a3;
    a1->f0x0_64 = (uint64_t)&g_1423a1d20;
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1423a1d20 + 8))(&g_1423a1d20, a3) /* likely */;
    return a1;
}
