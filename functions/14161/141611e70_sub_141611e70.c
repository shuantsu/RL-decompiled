/* sub_141611e70 @ 0x141611e70
 * 110 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141611e9e (indirect)
 *   0x141611eb6 (indirect)
 *   0x141611ec6 memcpy (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141611e70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141611e70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141611e70_1) == 12, "");

struct s_141611e70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141611e70_0) == 12, "");

// 0x141611e70 sub_141611e70 (110 bytes)
// likely: the result (heuristic)
struct s_141611e70_0 *sub_141611e70(struct s_141611e70_0 *a1, struct s_141611e70_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4, v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a2->f0x8_32;
    a1->f0x8_32 = v1;
    v2 = *(ptr_u *)&g_14251f348;
    v3 = (void *)VCALL(v2, 15)(v2, a2->f0x0_64) /* likely */;
    shadow_0 = 341;
    v4 = (v1 + 7) >> 3;
    v5 = VCALL(v3, 10)(v3, v4, &shadow_0) /* likely */;
    a1->f0x0_64 = v5;
    memcpy(v5, a2->f0x0_64, v4) /* likely */;
    return a1;
}
