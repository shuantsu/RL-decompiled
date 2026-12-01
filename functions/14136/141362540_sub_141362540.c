/* sub_141362540 @ 0x141362540
 * 117 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141362576 (indirect)
 *   0x14136259d memset (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141362540(i32 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141362540_16 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t f0x6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141362540_16) == 7, "");

// 0x141362540 sub_141362540 (117 bytes)
// likely: the result (heuristic)
struct s_141362540_16 *sub_141362540(uint32_t a1, uint8_t a2, void *a3)
{
    void *v1;
    struct s_141362540_16 *v2;

    v1 = (void *)(a3 == NULL ? *(uint64_u *)&g_14251f348 : (uint64_t)a3);
    v2 = (struct s_141362540_16 *)VCALL(v1, 10)(v1, ((uint64_t)(a1 - 1) << 2) + 12, 0) /* likely */;
    if (v2 != NULL) {
        v2->f0x0_32 = 1;
        v2->f0x4_16 = a1;
        v2->f0x6_8 = a2;
        memset((void *)v2 + 8, 0, (uint64_t)a1 << 2) /* likely */;
    }
    return v2;
}
