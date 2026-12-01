/* sub_140753790 @ 0x140753790
 * 597 bytes, 33 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ccd90
 * calls:
 *   0x1407537bb sub_14038f5c0
 *   0x1407537d3 class_141c950b0::class_141c950b0
 *   0x1407537e8 sub_1404a9d80
 *   0x140753854 sub_140337760
 *   0x14075386c sub_14033b1c0
 *   0x1407538a1 sub_140337760
 *   0x1407538b6 sub_14033b1c0
 *   0x1407538cb sub_140337760
 *   0x1407538e4 sub_14033cb60
 *   0x1407538f3 sub_14033e710
 *   0x140753937 sub_1403488b0
 *   0x14075394d sub_14033cb60
 *   0x140753959 sub_14033e710
 *   0x140753996 sub_1403488b0
 *   0x1407539a1 (indirect)
 *   0x1407539b2 sub_140324820
 *   0x1407539c5 sub_140324820
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c3e34 g_1422c3e34 read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 * interface:
 *   signature: i64@rax sub_140753790(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140753790_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140753790_1) == 12, "");

struct s_140753790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[184];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140753790_0) == 280, "");

struct class_141c950b0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_140337760_0; /* likely: accessed elsewhere (types.h) */

// 0x140753790 sub_140753790 (597 bytes)
// likely: the result (heuristic)
void *sub_140753790(struct s_140753790_0 *a1, struct s_140753790_1 *a2)
{
    struct class_141c950b0 *v1;
    struct class_141c950b0 *v2;
    uint64_t v3, v5, v7, v9, v10, v15, v18, v19;
    struct s_140337760_0 *v4, *v6;
    void *v8, *v13, *v14;
    int32_t v11, v12, v16, v17;
    uint64_t local_28;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (*(uint32_u *)&g_1423b8e00 == 0) {
        v1 = NULL;
    } else {
        v2 = (struct class_141c950b0 *)sub_14038f5c0(336) /* likely */;
        local_28 = (uint64_t)v2;
        if (v2 == NULL) {
            v1 = NULL;
        } else {
            v1 = (struct class_141c950b0 *)class_141c950b0__ctor(v2, *(uint32_u *)&g_1422c3e34);
        }
        sub_1404a9d80((void *)v1 + 8, (void *)a1 + 8);
        v1->f0x50_64 = a1->f0x50_64;
        *(uint128_u *)((void *)v1 + 288) = *(uint128_u *)((void *)a1 + 288);
        *(uint128_u *)((void *)v1 + 304) = *(uint128_u *)((void *)a1 + 304);
        *(uint128_u *)((void *)v1 + 320) = *(uint128_u *)((void *)a1 + 320);
        shadow_2 = 0;
        shadow_3 = 0;
        v3 = a1->f0x110_64;
        if (a1->f0x18_32 == 0) {
            if (v3 == 0) {
                sub_140337760((void *)a1 + 176, &shadow_2, 1);
                a1->f0x110_64 = shadow_2;
            } else {
                shadow_2 = v3;
            }
            v4 = (void *)a1 + 88;
            if ((uint32_t)sub_14033b1c0(v4) != 0) {
                v5 = (uint64_t)&shadow_3;
                sub_140337760(v4, v5, 0);
            }
        } else {
            if (v3 == 0) {
                sub_140337760((void *)a1 + 88, &shadow_3, 1);
                a1->f0x110_64 = shadow_3;
            } else {
                shadow_3 = v3;
            }
            v6 = (void *)a1 + 176;
            if ((uint32_t)sub_14033b1c0(v6) != 0) {
                v7 = (uint64_t)&shadow_2;
                sub_140337760(v6, v7, 0);
            }
        }
        if (shadow_2 != 0) {
            v8 = (void *)v1 + 176;
            sub_14033cb60(v8, 2);
            v9 = sub_14033e710(v8, a2->f0x8_32);
            if ((int32_t)a2->f0x8_32 >= 1) {
                v10 = 0;
                v11 = 0;
                do {
                    *(uint32_u *)(v10 + v9) = *(uint32_u *)(shadow_2 + ((int64_t)*(int32_u *)(v10 + a2->f0x0_64) << 2));
                    v12 = v11 + 1;
                    v10 = v10 + 4;
                    v11 = v12;
                } while (v11 < (int32_t)a2->f0x8_32);
            }
            sub_1403488b0(v8);
        }
        if (shadow_3 != 0) {
            v13 = (void *)v1 + 88;
            sub_14033cb60(v13, 2);
            v14 = (void *)sub_14033e710(v13, a2->f0x8_32);
            if ((int32_t)a2->f0x8_32 >= 1) {
                v15 = 0;
                v16 = 0;
                do {
                    *(uint64_u *)v14 = *(uint64_u *)(shadow_3 + ((int64_t)*(int32_u *)(v15 + a2->f0x0_64) << 3));
                    v17 = v16 + 1;
                    v15 = v15 + 4;
                    v14 = v14 + 8;
                    v16 = v17;
                } while (v16 < (int32_t)a2->f0x8_32);
            }
            sub_1403488b0(v13);
        }
        v1->vt->vf4_DumpTempAllocsToFile(v1) /* likely */;
        v18 = shadow_2;
        if (a1->f0x110_64 != v18) {
            sub_140324820(v18) /* likely */;
        }
        v19 = shadow_3;
        if (a1->f0x110_64 != v19) {
            sub_140324820(v19) /* likely */;
        }
    }
    return (void *)v1;
}
