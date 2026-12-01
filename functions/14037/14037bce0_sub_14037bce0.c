/* sub_14037bce0 @ 0x14037bce0
 * 238 bytes, 12 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14037bd12 sub_14037bce0
 *   0x14037bd30 sub_1402e43e0
 *   0x14037bd3e sub_1403c4d50
 *   0x14037bd4a sub_1402d5010
 *   0x14037bd6c sub_14037bce0
 *   0x14037bd8a sub_1402e43e0
 *   0x14037bd97 sub_1403c4d50
 *   0x14037bda3 sub_1402d5010
 *   0x14037bdb8 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14037bce0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140339d10_1 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_14037bce0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037bce0_1) == 12, "");

struct s_14037bce0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* pointer */
    uint8_t _pad_0x158[8];
    uint64_t f0x160_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037bce0_0) == 360, "");

struct s_1402d5010_1; /* likely: accessed elsewhere (types.h) */

// 0x14037bce0 sub_14037bce0 (238 bytes)
// likely: that there is no result (heuristic)
void sub_14037bce0(struct s_14037bce0_0 *a1, struct s_14037bce0_1 *a2, int32_t a3)
{
    void *v1;
    uint32_t v2, v4;
    uint64_t v3, v5;
    uint64_t local_18;
    uint64_t local_10;

    if (a3 == 0) {
        return;
    }
    if (a3 < 1) {
        v1 = (void *)((int64_t)~a3 * 56 + a1->f0x150_64);
        sub_14037bce0(a1, a2, *(uint32_u *)(v1 + 8)) /* likely */;
        v2 = a2->f0x8_32;
        if ((int32_t)(v2 == 0 ? 0 : v2 - 1) >= 1) {
            sub_1402e43e0(a2, 46);
        }
        sub_1402d5010(a2, sub_1403c4d50(v1, &local_18));
        local_10 = 0;
    } else {
        v3 = (int64_t)a3 * 120 + a1->f0x160_64;
        sub_14037bce0(a1, a2, *(uint32_u *)(v3 - 112)) /* likely */;
        v4 = a2->f0x8_32;
        if ((int32_t)(v4 == 0 ? 0 : v4 - 1) >= 1) {
            sub_1402e43e0(a2, 46);
        }
        sub_1402d5010(a2, sub_1403c4d50(v3 - 120, &local_18));
        local_10 = 0;
    }
    v5 = local_18;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
