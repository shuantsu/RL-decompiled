/* sub_1416d5c10 @ 0x1416d5c10
 * 104 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d5c1e (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14205ea30 g_14205ea30 read|addr|indexed 4
 *   0x14205ef30 g_14205ef30 read|addr|indexed 1
 * interface:
 *   signature: i32@rax sub_1416d5c10(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416d5c10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d5c10_0) == 488, "");

// 0x1416d5c10 sub_1416d5c10 (104 bytes)
// likely: the result (heuristic)
int32_t sub_1416d5c10(struct s_1416d5c10_0 *a1)
{
    int32_t v1;

    v1 = (uint32_t)((fn_t)a1->f0x1d8_64)(a1->f0x1e0_64) /* likely */;
    if (((uint32_t)v1 & 0xffff0000) == 0) {
        return *(uint32_u *)(g_14205ea30 + ((((uint32_t)(v1 >> 5) & 7) + ((uint64_t)*(uint8_t *)(g_14205ef30 + ((int64_t)v1 >> 8)) << 3)) << 2)) & shl32(1, (uint8_t)((uint32_t)v1 & 0x1f));
    }
    return 0;
}
