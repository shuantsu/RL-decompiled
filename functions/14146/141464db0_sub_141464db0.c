/* sub_141464db0 @ 0x141464db0
 * 88 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141464dd6 (indirect)
 *   0x141464dfc (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1ce0 g_1423a1ce0 read|arg|stored 8
 *   0x1423a1cf0 g_1423a1cf0 read|arg|stored 8
 * interface:
 *   signature: i64@rax sub_141464db0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141464db0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141464db0_0) == 16, "");

struct s_141464db0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141464db0_32) == 16, "");

struct s_141464db0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141464db0_33) == 16, "");

// 0x141464db0 sub_141464db0 (88 bytes)
// likely: the result (heuristic)
struct s_141464db0_0 *sub_141464db0(struct s_141464db0_0 *a1, uint32_t a2, int32_t a3)
{
    uint64_t v1;

    if (a2 != 6) {
        a1->f0x0_64 = (uint64_t)&g_1423a1cf0;
        a1->f0x8_64 = 0xffffffff;
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1423a1cf0 + 8))(&g_1423a1cf0, 0xffffffff) /* likely */;
        return a1;
    }
    v1 = a3;
    a1->f0x0_64 = (uint64_t)&g_1423a1ce0;
    a1->f0x8_64 = v1;
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1423a1ce0 + 8))(&g_1423a1ce0, v1) /* likely */;
    return a1;
}
