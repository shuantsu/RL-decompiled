/* sub_1416558d0 @ 0x1416558d0
 * 524 bytes, 32 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165596e sub_1416358a0
 *   0x141655977 sub_141650390
 *   0x1416559c7 sub_141622590
 *   0x1416559e6 sub_141655de0
 *   0x141655a25 sub_141625370
 *   0x141655a3e (indirect)
 *   0x141655a52 sub_141613380
 *   0x141655a64 sub_14165ad40
 *   0x141655a73 sub_1413c5580
 *   0x141655aa2 (indirect)
 *   0x141655aab sub_141650390
 * structure: 16 ifs, 0 switches, 0 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142026858 g_142026858 arg
 *   0x14251f348 g_14251f348 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420251b0 slot 3, class_142025278 slot 3, class_142025398 slot 3, class_1420275a8 slot 3, class_142027670 slot 3, class_142027790 slot 3, class_142027860 slot 3, class_142027918 slot 3, … (136 in all)
 * vtable slots:
 *   slot 3 of 0x1420251b0 vtable_1420251b0 [code]
 *   slot 3 of 0x142025278 vtable_142025278 [code]
 *   slot 3 of 0x142025398 vtable_142025398 [code]
 *   slot 3 of 0x1420275a8 vtable_1420275a8 [code]
 *   slot 3 of 0x142027670 vtable_142027670 [code]
 *   slot 3 of 0x142027790 vtable_142027790 [code]
 *   slot 3 of 0x142027860 vtable_142027860 [code]
 *   slot 3 of 0x142027918 vtable_142027918 [code]
 *   slot 3 of 0x1420279d0 vtable_1420279d0 [code]
 *   slot 3 of 0x142027a88 vtable_142027a88 [code]
 *   slot 3 of 0x142027ca8 vtable_142027ca8 [code]
 *   slot 3 of 0x142027ef8 vtable_142027ef8 [code]
 *   slot 3 of 0x142027fc0 vtable_142027fc0 [code]
 *   slot 3 of 0x142028248 vtable_142028248 [code]
 *   slot 3 of 0x142028320 vtable_142028320 [code]
 *   slot 3 of 0x142028440 vtable_142028440 [code]
 * interface:
 *   signature: i64@rax sub_1416558d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141625370_0; /* likely: accessed elsewhere (types.h) */

struct class_142027670; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x28_64 */

struct s_1416558d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[15];
    uint64_t f0x80_64; /* struct s_1416558d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416558d0_32) == 136, "");

struct s_1416558d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64; /* struct s_141625370_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416558d0_33) == 440, "");

struct s_141655de0_0; /* likely: accessed elsewhere (types.h) */

struct s_141625370_1; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1416558d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416558d0_34) == 28, "");

// 0x1416558d0 sub_1416558d0 (524 bytes)
// likely: the result (heuristic)
void *sub_1416558d0(struct class_142027670 *a1, void *a2, struct s_141625370_0 *a3, void *a4)
{
    struct class_142027670 *v1;
    uint32_t v2, v4, v7, v10, v11, v14, v15, v17;
    struct s_1416558d0_32 *v3;
    struct s_1416558d0_33 *v5, *v6;
    struct s_141655de0_0 *v8;
    uint8_t v9;
    bool v12;
    struct s_1416558d0_34 *v13;
    void *v16, *v18;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (a1 == NULL) {
        v1 = a1;
    } else {
        v2 = a1->f0x20_32;
        if ((v2 & 0x3fffff) != 0) {
            v1 = NULL;
        } else {
            a1->f0x20_32 = v2 + 1;
            v1 = a1;
        }
    }
    v3 = (struct s_1416558d0_32 *)a1->f0x28_64;
    v4 = a1->f0x20_32 + 1;
    local_78 = 12;
    local_70 = 0;
    v5 = (struct s_1416558d0_33 *)v3->f0x80_64;
    a1->f0x20_32 = v4 & 0x8fbfffff;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    v6 = (struct s_1416558d0_33 *)v3->f0x80_64;
    local_68 = (uint64_t)a1;
    sub_1416358a0(&local_58, v6, &local_78, a3, 1);
    sub_141650390(&local_78);
    v7 = local_48;
    if (((uint8_t)v7 & 0x1f) != 0) {
        v8 = (struct s_141655de0_0 *)local_58;
        if ((uint64_t)v8 != 1) {
            if ((((uint8_t)(uint64_t)v8 >> 1) & 1) == 0 || ((uint64_t)v8 & 0xfffffffffffffffd) != 0) {
                v9 = 1;
                v10 = (uint32_t)(uint64_t)v8 & 3;
                if (v10 == 0) {
                    v9 = *(uint8_t *)sub_141655de0(v8, shadow_0, v5, a4, &local_48, 0);
                    v11 = local_48;
                } else if (v10 == 1) {
                    sub_141622590((uint64_t)v8 & 0xfffffffffffffffe, a4);
                    v11 = local_48;
                } else if (v10 != 2) {
                    v11 = v7;
                } else {
                    v11 = v7;
                    v9 = 0;
                }
                *(uint8_t *)a2 = v9;
                if ((uint8_t)(v11 & 0x1f) < 10) goto L_b29;
                v12 = ((uint8_t)(v11 >> 9) & 1) == 0;
                goto L_b25;
            }
        }
    }
    if (((*(uint8_t *)(a1->f0x28_64 + 112) >> 1) & 1) != 0) {
        if ((uint8_t)sub_141625370(a3, v5->f0x1b0_64) != 0) {
            a1->vt->vf14(a1, (void *)a3 + 16, a4, 0) /* likely */;
            *(uint8_t *)a2 = 1;
            goto L_b23;
        }
    }
    sub_14165ad40(v5, sub_141613380(&local_78, 1056, v5), &g_142026858);
    v13 = (struct s_1416558d0_34 *)local_70;
    v14 = v13->f0x18_32;
    v13->f0x18_32 = v14 - 1;
    if (v14 != 1) {
        *(uint8_t *)a2 = 0;
    } else {
        sub_1413c5580(v13);
        *(uint8_t *)a2 = 0;
    }
L_b23:
    v15 = local_48;
    if ((uint8_t)(v15 & 0x1f) >= 10) {
        v12 = ((uint8_t)(v15 >> 9) & 1) == 0;
    L_b25:
        if (v12) {
            sub_141650390(&local_48);
        } else {
            v16 = (void *)local_40;
            v17 = *(uint32_u *)v16;
            *(uint32_u *)v16 = v17 - 1;
            if (v17 == 1) {
                v18 = *(ptr_u *)&g_14251f348;
                VCALL(v18, 12)(v18, v16) /* likely */;
            }
        }
    }
L_b29:
    if (v1 != NULL) {
        v1->f0x20_32 = v1->f0x20_32 - 1;
    }
    return a2;
}
