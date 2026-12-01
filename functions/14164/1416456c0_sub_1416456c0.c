/* sub_1416456c0 @ 0x1416456c0
 * 269 bytes, 20 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164570d sub_141614430
 *   0x14164571d sub_1416526b0
 *   0x141645730 sub_1416457d0
 *   0x141645768 (indirect)
 *   0x141645791 sub_141650390
 *   0x1416457b5 sub_141543270
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_1416456c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_1416457d0_1; /* likely: accessed elsewhere (types.h) */

struct s_141614430_1; /* likely: accessed elsewhere (types.h) */

struct s_1416457d0_2; /* likely: accessed elsewhere (types.h) */

struct s_1416456c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416456c0_32) == 36, "");

// 0x1416456c0 sub_1416456c0 (269 bytes)
// likely: the result (heuristic)
int8_t sub_1416456c0(struct s_141614430_1 *a1, struct s_1416457d0_1 *a2, void *a3, struct s_14163fa10_2 *a4)
{
    uint64_t v1;
    struct s_1416457d0_2 *v2;
    uint8_t v3;
    uint32_t v4, v6, v8, v10;
    void *v5, *v7;
    struct s_1416456c0_32 *v9;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint32_t local_28;
    uint8_t local_20[16];
    uint64_t local_10;

    local_48 = (uint64_t)a3;
    if (a3 == NULL) {
        local_40 = 0;
    } else {
        v1 = 0xffffffffffffffff;
        do {
            v1 = v1 + 1;
        } while (*(uint8_t *)(a3 + v1) != 0);
        local_40 = v1;
    }
    sub_141614430(local_38, a1, &local_48);
    v2 = (struct s_1416457d0_2 *)sub_1416526b0(a1, local_38, a4);
    if (v2 == NULL) {
        v3 = 0;
    } else if ((uint8_t)sub_1416457d0(a1, a2, v2) == 0) {
        v3 = 0;
    } else {
        v3 = 1;
    }
    v4 = local_28;
    if ((uint8_t)(v4 & 0x1f) >= 10) {
        if (((uint8_t)(v4 >> 9) & 1) == 0) {
            sub_141650390(&local_28);
        } else {
            v5 = *(ptr_u *)local_20;
            v6 = *(uint32_u *)v5;
            *(uint32_u *)v5 = v6 - 1;
            if (v6 == 1) {
                v7 = *(ptr_u *)&g_14251f348;
                VCALL(v7, 12)(v7, v5) /* likely */;
            }
            v8 = local_28 & 0xfffffde0;
            local_10 = 0;
            local_28 = v8;
            *(uint128_u *)local_20 = 0;
        }
    }
    v9 = (struct s_1416456c0_32 *)local_30;
    if (v9 != NULL && ((uint8_t)(uint64_t)v9 & 1) == 0) {
        v10 = v9->f0x20_32;
        if ((v10 & 0x3fffff) != 0) {
            v9->f0x20_32 = v10 - 1;
            sub_141543270(v9);
        }
    }
    return v3;
}
