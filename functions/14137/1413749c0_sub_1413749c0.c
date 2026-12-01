/* sub_1413749c0 @ 0x1413749c0
 * 152 bytes, 4 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141374a00 (indirect)
 *   0x141374a2a memcpy (import)
 *   0x141374a40 memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1470 g_1423a1470 addr
 *   0x1423a1478 g_1423a1478 read|write 4
 * interface:
 *   signature: i64@rax sub_1413749c0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141375cb0_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1413749c0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413749c0_16) == 12, "");

// 0x1413749c0 sub_1413749c0 (152 bytes)
// likely: the result (heuristic)
struct s_1413749c0_16 *sub_1413749c0(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v2, v3, v4;
    struct s_1413749c0_16 *v5;

    v1 = a7;
    v2 = a8;
    v3 = a5;
    v4 = a6;
    if (a3 != 0) {
        v5 = (struct s_1413749c0_16 *)VCALL(a2, 10)(a2, a3 + 16, 0) /* likely */;
        *(uint8_t *)((void *)v5 + a3 + 12) = 0;
        v5->f0x8_32 = 1;
        v5->f0x0_64 = a3 | a4;
    } else {
        *(uint32_u *)&g_1423a1478 = *(uint32_u *)&g_1423a1478 + 1;
        v5 = (struct s_1413749c0_16 *)&g_1423a1470;
    }
    memcpy((void *)v5 + 12, v3, v4) /* likely */;
    memcpy((void *)v5 + (v4 + 12), v1, v2) /* likely */;
    return v5;
}
