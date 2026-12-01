/* sub_140d04ab0 @ 0x140d04ab0
 * 152 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d04ae1 sub_140cf8de0
 *   0x140d04b01 sub_140324c10
 *   0x140d04b1f memcpy (import)
 *   0x140d04b34 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140d04ab0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d04ab0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d04ab0_1) == 16, "");

struct s_140cf8de0_1; /* likely: accessed elsewhere (types.h) */

// 0x140d04ab0 sub_140d04ab0 (152 bytes)
// likely: the result (heuristic)
struct s_140d04ab0_1 *sub_140d04ab0(uint64_t a1, struct s_140d04ab0_1 *a2, struct s_140cf8de0_1 *a3, uint64_t a4)
{
    int32_t v1, v3;
    uint64_t v2, v4;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_20 = 0;
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    sub_140cf8de0(a4, a3, &local_20);
    a2->f0x0_64 = 0;
    v1 = *(uint32_u *)local_10;
    a2->f0x8_32 = v1;
    a2->f0xc_32 = v1;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        a2->f0x0_64 = v2;
    }
    v3 = a2->f0x8_32;
    if (v3 != 0) {
        memcpy(v2, local_18, (int64_t)v3 << 1) /* likely */;
    }
    *(uint64_u *)local_10 = 0;
    v4 = local_18;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return a2;
}
