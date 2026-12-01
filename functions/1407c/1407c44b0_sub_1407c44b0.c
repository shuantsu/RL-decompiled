/* sub_1407c44b0 @ 0x1407c44b0
 * 407 bytes, 14 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407c451d sub_1407f16b0
 *   0x1407c453c (indirect)
 *   0x1407c456c sub_1407a5430
 *   0x1407c4589 sub_14038f5c0
 *   0x1407c45d3 (indirect)
 *   0x1407c45df sub_1403ad960
 *   0x1407c4605 sub_1403963c0
 *   0x1407c4618 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c9fd00 u"Couldn't find ground position for seed %s!"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_1407c44b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3, xmm7, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407c44b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[936];
    uint64_t f0x3b0_64; /* struct class_1334 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c44b0_0) == 952, "");

struct s_1407f16b0_3; /* likely: accessed elsewhere (types.h) */

struct class_141c99cd0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32 */

struct s_1407c44b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1407c44b0_32 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c44b0_32) == 24, "");

struct s_1407c44b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c44b0_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1407c44b0 sub_1407c44b0 (407 bytes)
// likely: the result (heuristic)
uint64_t sub_1407c44b0(struct s_1407c44b0_0 *a1, uint64_t a2, struct s_1407f16b0_3 *a3)
{
    struct s_1407c44b0_33 *v1;
    uint64_t v2, v3, v4;
    struct class_141c99cd0 *v5;
    struct s_1407c44b0_32 *v6, *v7;
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint8_t local_78[16];
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_88 = 0;
    *(uint128_u *)local_78 = 0;
    local_68 = 0;
    local_60 = 0x3f800000;
    local_5c = 0xffffffff;
    local_58 = 0;
    local_48 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0xffffffff;
    local_24 = 0;
    sub_1407f16b0(a1, &local_a8, a2, a3);
    if ((uint32_t)VCALL(a1, 230)(a1, &local_a8, &local_88, a2, 0, 0) /* likely */ == 0) {
        v1 = (struct s_1407c44b0_33 *)sub_1403ad960(a1, &local_98, 0);
        if (v1->f0x8_32 == 0) {
            v2 = (uint64_t)&g_141a682c0;
        } else {
            v2 = v1->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Couldn't find ground position for seed %s!", v2) /* likely */;
        local_90 = 0;
        v3 = local_98;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
        }
    } else {
        local_a8 = *(uint64_u *)local_78;
        local_a0 = *(uint32_u *)&local_78[8];
        v4 = sub_1407a5430(a1, &local_a8, &local_78[12], 0, 0);
        if (v4 == 0) {
            return v4;
        }
        v5 = (struct class_141c99cd0 *)a1->f0x3b0_64;
        v6 = (struct s_1407c44b0_32 *)sub_14038f5c0(24) /* likely */;
        shadow_0 = (uint64_t)v6;
        if (v6 == NULL) {
            return *(int32_u *)(a1->f0x3b0_64 + 24) > 0;
        }
        v6->f0x0_64 = v4;
        v6->f0x8_64 = 0;
        v6->f0x10_64 = 0;
        v7 = (struct s_1407c44b0_32 *)v5->f0x10_64;
        if (v7 == NULL) {
            v5->f0x8_64 = (uint64_t)v6;
        } else {
            v7->f0x8_64 = (uint64_t)v6;
            v6->f0x10_64 = v5->f0x10_64;
        }
        v5->f0x10_64 = (uint64_t)v6;
        v5->vt->vf1_SetCount(v5, v5->f0x18_32 + 1) /* likely */;
    }
    return *(int32_u *)(a1->f0x3b0_64 + 24) > 0;
}
