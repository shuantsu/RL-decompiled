/* sub_14082fb60 @ 0x14082fb60
 * 192 bytes, 7 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082fb9f sub_1403a9c70
 *   0x14082fbb2 (indirect)
 *   0x14082fbcf sub_140324c10
 *   0x14082fbed memcpy (import)
 *   0x14082fc02 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fbd88 g_1424fbd88 read 8
 * interface:
 *   signature: i64@rax sub_14082fb60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14082fb60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082fb60_1) == 16, "");

struct s_14082fb60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082fb60_0) == 8, "");

// 0x14082fb60 sub_14082fb60 (192 bytes)
// likely: the result (heuristic)
struct s_14082fb60_1 *sub_14082fb60(struct s_14082fb60_0 *a1, struct s_14082fb60_1 *a2)
{
    uint64_t v1, v3, v5;
    int32_t v2, v4;
    uint64_t local_20;
    uint8_t local_18[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_20 = 0;
    *(uint64_u *)local_18 = 0;
    v1 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v1)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fbd88, 0), &local_20, 0) /* likely */;
    a2->f0x0_64 = 0;
    v2 = *(uint32_u *)local_18;
    a2->f0x8_32 = v2;
    a2->f0xc_32 = v2;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        a2->f0x0_64 = v3;
    }
    v4 = a2->f0x8_32;
    if (v4 != 0) {
        memcpy(v3, local_20, (int64_t)v4 << 1) /* likely */;
    }
    *(uint64_u *)local_18 = 0;
    v5 = local_20;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return a2;
}
