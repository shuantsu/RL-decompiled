/* sub_141464c00 @ 0x141464c00
 * 45 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141464c21 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1cc0 g_1423a1cc0 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_141464c00(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141464c00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141464c00_0) == 16, "");

// 0x141464c00 sub_141464c00 (45 bytes)
// likely: the result (heuristic)
struct s_141464c00_0 *sub_141464c00(struct s_141464c00_0 *a1, int32_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = a2;
    v2 = *(ptr_u *)(g_1423a1cc0 + (v1 << 3));
    a1->f0x0_64 = (uint64_t)v2;
    a1->f0x8_64 = v1;
    VCALL(v2, 1)(v2, v1) /* likely */;
    return a1;
}
