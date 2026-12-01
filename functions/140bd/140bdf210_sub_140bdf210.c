/* sub_140bdf210 @ 0x140bdf210
 * 215 bytes, 1 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bdf223 ordinal_14 (import)
 *   0x140bdf282 ordinal_15 (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140bdf210(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bdf210_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdf210_0) == 20, "");

struct s_140bdf210_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdf210_1) == 8, "");

// 0x140bdf210 sub_140bdf210 (215 bytes)
// likely: the result (heuristic)
struct s_140bdf210_0 *sub_140bdf210(struct s_140bdf210_0 *a1, struct s_140bdf210_1 *a2)
{
    uint64_t v1, v3;
    int32_t v2;

    v1 = ((fn_t)*(uint64_u *)&g_141a4be58)(a2->f0x4_32) /* likely */;
    *(uint8_t *)((int32_t)a1->f0x10_32 + a1->f0x0_64) = (uint8_t)(v1 >> 24);
    v2 = a1->f0x10_32 + 1;
    *(uint8_t *)(v2 + a1->f0x0_64) = (uint8_t)(v1 >> 16);
    *(uint8_t *)((int32_t)(a1->f0x10_32 + 2) + a1->f0x0_64) = (uint8_t)(v1 >> 8);
    *(uint8_t *)((int32_t)(a1->f0x10_32 + 3) + a1->f0x0_64) = v1;
    a1->f0x10_32 = a1->f0x10_32 + 4;
    v3 = ((fn_t)*(uint64_u *)&g_141a4be60)(a2->f0x2_16, (uint32_t)v1 >> 8, (uint32_t)v2, (uint32_t)v1 >> 16) /* likely */;
    *(uint8_t *)((int32_t)a1->f0x10_32 + a1->f0x0_64) = 0;
    *(uint8_t *)((int32_t)(a1->f0x10_32 + 1) + a1->f0x0_64) = 0;
    *(uint8_t *)((int32_t)(a1->f0x10_32 + 2) + a1->f0x0_64) = (uint8_t)(v3 >> 8);
    *(uint8_t *)((int32_t)(a1->f0x10_32 + 3) + a1->f0x0_64) = v3;
    a1->f0x10_32 = a1->f0x10_32 + 4;
    return a1;
}
