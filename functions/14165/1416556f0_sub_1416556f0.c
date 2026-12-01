/* sub_1416556f0 @ 0x1416556f0
 * 470 bytes, 27 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165572b (indirect)
 *   0x141655769 sub_1416358a0
 *   0x1416557d0 sub_141622590
 *   0x1416557f9 sub_141655de0
 *   0x141655839 (indirect)
 *   0x14165584b sub_141613380
 *   0x14165585d sub_14165ad40
 *   0x14165586d sub_1413c5580
 *   0x14165589e (indirect)
 *   0x1416558a8 sub_141650390
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142026858 g_142026858 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1416556f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416556f0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416556f0_2) == 24, "");

struct s_141625370_0; /* likely: accessed elsewhere (types.h) */

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1416556f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416556f0_32) == 28, "");

// 0x1416556f0 sub_1416556f0 (470 bytes)
// likely: the result (heuristic)
void *sub_1416556f0(void *a1, struct s_141613380_2 *a2, struct s_1416556f0_2 *a3, struct s_141625370_0 *a4, uint64_t a5)
{
    void *v1, *v7, *v9, *v13, *v15;
    uint32_t v2, v5, v6, v8, v11, v12, v14;
    uint64_t v3;
    uint8_t v4;
    struct s_1416556f0_32 *v10;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if ((a3->f0x0_32 & 0x1f) - 12 <= 3) {
        v1 = (void *)a3->f0x10_64;
        if (v1 != NULL) {
            VCALL(v1, 3)(v1, a1, a4, a5) /* likely */;
            return a1;
        }
    }
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    sub_1416358a0(&local_38, a2, a3, a4, 1);
    v2 = local_28;
    if (((uint8_t)v2 & 0x1f) != 0) {
        v3 = local_38;
        if (v3 != 1) {
            if ((((uint8_t)v3 >> 1) & 1) == 0 || (v3 & 0xfffffffffffffffd) != 0) {
                v4 = 1;
                v5 = (uint32_t)v3 & 3;
                if (v5 == 0) {
                    v4 = *(uint8_t *)sub_141655de0(v3, shadow_2, a2, a5, &local_28, 0) /* likely */;
                    v6 = local_28;
                } else if (v5 == 1) {
                    sub_141622590(v3 & 0xfffffffffffffffe, a5);
                    v6 = local_28;
                } else if (v5 != 2) {
                    v6 = v2;
                } else {
                    v6 = v2;
                    v4 = 0;
                }
                *(uint8_t *)a1 = v4;
                if ((uint8_t)(v6 & 0x1f) < 10) {
                    return a1;
                }
                if (((uint8_t)(v6 >> 9) & 1) == 0) {
                    sub_141650390(&local_28);
                    return a1;
                }
                v7 = (void *)local_20;
                v8 = *(uint32_u *)v7;
                *(uint32_u *)v7 = v8 - 1;
                if (v8 != 1) {
                    return a1;
                }
                v9 = *(ptr_u *)&g_14251f348;
                VCALL(v9, 12)(v9, v7) /* likely */;
                return a1;
            }
        }
    }
    sub_14165ad40(a2, sub_141613380(local_48, 1056, a2), &g_142026858);
    v10 = (struct s_1416556f0_32 *)local_40;
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        sub_1413c5580(v10);
    }
    v12 = local_28;
    *(uint8_t *)a1 = 0;
    if ((uint8_t)(v12 & 0x1f) < 10) {
        return a1;
    }
    if (((uint8_t)(v12 >> 9) & 1) == 0) {
        sub_141650390(&local_28);
        return a1;
    }
    v13 = (void *)local_20;
    v14 = *(uint32_u *)v13;
    *(uint32_u *)v13 = v14 - 1;
    if (v14 != 1) {
        return a1;
    }
    v15 = *(ptr_u *)&g_14251f348;
    VCALL(v15, 12)(v15, v13) /* likely */;
    return a1;
}
