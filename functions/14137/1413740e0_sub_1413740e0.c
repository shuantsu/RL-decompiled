/* sub_1413740e0 @ 0x1413740e0
 * 137 bytes, 4 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141374129 (indirect)
 *   0x141374149 memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1470 g_1423a1470 addr
 *   0x1423a1478 g_1423a1478 read|write 4
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413740e0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413740e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413740e0_32) == 12, "");

// 0x1413740e0 sub_1413740e0 (137 bytes)
// likely: the result (heuristic)
void *sub_1413740e0(void *a1, void *a2, uint64_t a3)
{
    void *v1;
    struct s_1413740e0_32 *v2;

    if (a3 != 0) {
        v1 = *(ptr_u *)&g_14251f348;
        v2 = (struct s_1413740e0_32 *)VCALL(v1, 10)(v1, a3 + 16, 0) /* likely */;
        *(uint8_t *)((void *)v2 + a3 + 12) = 0;
        v2->f0x8_32 = 1;
        v2->f0x0_64 = a3;
    } else {
        *(uint32_u *)&g_1423a1478 = *(uint32_u *)&g_1423a1478 + 1;
        v2 = (struct s_1413740e0_32 *)&g_1423a1470;
    }
    memcpy((void *)v2 + 12) /* likely */;
    *(ptr_u *)a1 = v2;
    return a1;
}
