/* sub_140bde7c0 @ 0x140bde7c0
 * 190 bytes, 7 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bde823 ordinal_8 (import)
 *   0x140bde861 ordinal_9 (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140bde7c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bde7c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bde7c0_0) == 28, "");

struct s_140bde7c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bde7c0_1) == 8, "");

// 0x140bde7c0 sub_140bde7c0 (190 bytes)
// likely: the result (heuristic)
struct s_140bde7c0_0 *sub_140bde7c0(struct s_140bde7c0_0 *a1, struct s_140bde7c0_1 *a2)
{
    uint64_t v1, v3, v4, v5, v8, v9;
    int64_t v2, v6;
    uint16_t v7;
    uint8_t v10;

    v1 = a1->f0x10_64;
    v2 = v1 + 4;
    if (v2 > (int32_t)a1->f0x8_32) {
        a1->f0x18_32 = 1;
        v3 = 0;
    } else {
        v4 = v1 + a1->f0x0_64;
        v3 = ((((((uint32_t)*(uint8_t *)v4 << 8) | *(uint8_t *)(v4 + 1)) << 8) | *(uint8_t *)(v4 + 2)) << 8) | *(uint8_t *)(v4 + 3);
        a1->f0x10_64 = v2;
    }
    a2->f0x4_32 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be38)((uint32_t)v3, v2, v3) /* likely */;
    v5 = a1->f0x10_64;
    v6 = v5 + 4;
    if (v6 > (int32_t)a1->f0x8_32) {
        a1->f0x18_32 = 1;
        v7 = 0;
        v8 = __clobbered_rdx;
    } else {
        v9 = v5 + a1->f0x0_64;
        v10 = *(uint8_t *)(v9 + 3);
        v7 = ((uint16_t)*(uint8_t *)(v9 + 2) << 8) | v10;
        a1->f0x10_64 = v6;
        v8 = v10;
    }
    a2->f0x2_16 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)(v7, v8, v6) /* likely */;
    return a1;
}
