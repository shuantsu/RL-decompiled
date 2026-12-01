/* sub_1405f2140 @ 0x1405f2140
 * 220 bytes, 13 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f21a4 sub_1403c4d50
 *   0x1405f21ca sub_1403963c0
 *   0x1405f21df sub_140324820
 *   0x1405f2215 sub_1405ed0c0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c2bf50 u"UAnimNodeSynch::GetRelativePosition, no master node for grou..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: v128@xmm0 sub_1405f2140(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405f2140_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405f2140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f2140_0) == 340, "");

struct s_1405ed0c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405f2140_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f2140_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1405f2140 sub_1405f2140 (220 bytes)
// likely: the result (heuristic)
uint128_t sub_1405f2140(struct s_1405f2140_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v8, v9;
    int32_t v2, v10;
    void *v4;
    struct s_1405ed0c0_0 *v5;
    uint128_t v6;
    struct s_1405f2140_32 *v7;
    uint64_t local_18;
    uint64_t local_10;

    if ((int32_t)a1->f0x150_32 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = v1 + a1->f0x148_64;
        v4 = (void *)(v3 + 24);
        if (*(uint64_u *)v4 != a2) goto continue_b9;
        v5 = *(ptr_u *)(v3 + 16);
        if (v5 != NULL) {
            v6 = sub_1405ed0c0(v5);
            return v6;
        }
        v7 = (struct s_1405f2140_32 *)sub_1403c4d50(v4, &local_18);
        if (v7->f0x8_32 == 0) {
            v8 = (uint64_t)&g_141a682c0;
        } else {
            v8 = v7->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UAnimNodeSynch::GetRelativePosition, no master node for group %s", v8) /* likely */;
        local_10 = 0;
        v9 = local_18;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
            local_18 = 0;
        }
    continue_b9:
        v10 = v2 + 1;
        v1 = v1 + 40;
        v2 = v10;
    } while (v2 < (int32_t)a1->f0x150_32);
    return 0;
}
