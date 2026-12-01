/* sub_14086bac0 @ 0x14086bac0
 * 427 bytes, 25 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086bb3a sub_140324c10
 *   0x14086bb5b memcpy (import)
 *   0x14086bb69 sub_1403ad960
 *   0x14086bb9c sub_140324c10
 *   0x14086bbbd memcpy (import)
 *   0x14086bbcb sub_1403ad960
 *   0x14086bbe0 sub_140324820
 *   0x14086bbf6 sub_140324820
 *   0x14086bc0f sub_1406ce4c0
 *   0x14086bc38 sub_14086bac0
 * structure: 14 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 * interface:
 *   signature: void sub_14086bac0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14086bac0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086bac0_0) == 340, "");

struct s_14086bac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_1403ad810_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086bac0_32) == 112, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_14086bac0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14086bac0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086bac0_33) == 88, "");

struct s_14086bac0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14086bac0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086bac0_34) == 136, "");

// 0x14086bac0 sub_14086bac0 (427 bytes)
// likely: that there is no result (heuristic)
void sub_14086bac0(struct s_14086bac0_0 *a1)
{
    uint64_t v1, v4, v7, v9, v11;
    int32_t v2, v5, v8, v13;
    struct s_1403ad810_0 *v3;
    struct s_1403ad810_0 *v6;
    struct s_14086bac0_33 *v10;
    struct s_14086bac0_34 *v12;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;

    local_28 = 0;
    local_20 = 0;
    if ((int32_t)a1->f0x150_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(*(uint64_u *)(v1 + a1->f0x148_64) + 104);
        if ((void *)v3 != a1) {
            if (v3 != NULL) {
                sub_1403ad960(v3, &local_38, 0);
            } else {
                local_38 = 0;
                *(uint32_u *)local_30 = 5;
                *(uint32_u *)&local_30[4] = 5;
                v4 = sub_140324c10(v3, 10, 8) /* likely */;
                local_38 = v4;
                v5 = *(uint32_u *)local_30;
                if (v5 != 0) {
                    memcpy(v4, u"None", (int64_t)v5 << 1) /* likely */;
                }
            }
            v6 = *(ptr_u *)(v1 + a1->f0x148_64);
            if (v6 != NULL) {
                sub_1403ad960(v6, &local_48, 0);
                v7 = local_48;
            } else {
                local_48 = 0;
                *(uint32_u *)local_40 = 5;
                *(uint32_u *)&local_40[4] = 5;
                v7 = sub_140324c10(v6, 10, 8) /* likely */;
                local_48 = v7;
                v8 = *(uint32_u *)local_40;
                if (v8 != 0) {
                    memcpy(v7, u"None", (int64_t)v8 << 1) /* likely */;
                    v7 = local_48;
                }
            }
            *(uint64_u *)local_40 = 0;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
                local_48 = 0;
            }
            *(uint64_u *)local_30 = 0;
            v9 = local_38;
            if (v9 != 0) {
                sub_140324820(v9) /* likely */;
                local_38 = 0;
            }
        }
        v10 = *(ptr_u *)(v1 + a1->f0x148_64);
        if (v10 == NULL) goto continue_b23;
        v11 = sub_1406ce4c0();
        if (v11 == 0) {
            sub_14086bac0(v10) /* likely */;
        } else {
            v12 = (struct s_14086bac0_34 *)v10->f0x50_64;
            if (v12 == NULL) goto continue_b23;
            while ((uint64_t)v12 != v11) {
                v12 = (struct s_14086bac0_34 *)v12->f0x80_64;
                if (v12 == NULL) goto continue_b23;
            }
            sub_14086bac0(v10) /* likely */;
        }
    continue_b23:
        v13 = v2 + 1;
        v1 = v1 + 8;
        v2 = v13;
    } while (v2 < (int32_t)a1->f0x150_32);
    return;
}
