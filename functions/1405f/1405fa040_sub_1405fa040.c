/* sub_1405fa040 @ 0x1405fa040
 * 383 bytes, 15 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fa141 sub_140438e40
 *   0x1405fa14e sub_1417096b8
 *   0x1405fa15d sub_14030d470
 *   0x1405fa16d (indirect)
 *   0x1405fa185 (indirect)
 * tail calls:
 *   sub_1403b22b0
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fa0e0 g_1424fa0e0 read|arg 8
 *   0x1424fa118 g_1424fa118 addr|arg
 *   0x1424fa120 g_1424fa120 read 8
 *   0x1424fa128 g_1424fa128 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b84018 slot 18, class_141b9bf90 slot 18, class_141b9e3c0 slot 18, class_141b9e720 slot 18, class_141b9ea08 slot 18, class_141b9ecf0 slot 18, class_141b9efd8 slot 18, class_141ba3d68 slot 18, … (65 in all)
 * vtable slots:
 *   slot 18 of 0x141b84018 vtable_141b84018 [code]
 *   slot 18 of 0x141b9bf90 vtable_141b9bf90 [code]
 *   slot 18 of 0x141b9e3c0 vtable_141b9e3c0 [code]
 *   slot 18 of 0x141b9e720 vtable_141b9e720 [code]
 *   slot 18 of 0x141b9ea08 vtable_141b9ea08 [code]
 *   slot 18 of 0x141b9ecf0 vtable_141b9ecf0 [code]
 *   slot 18 of 0x141b9efd8 vtable_141b9efd8 [code]
 *   slot 18 of 0x141ba3d68 vtable_141ba3d68 [code]
 *   slot 18 of 0x141ba4048 vtable_141ba4048 [code]
 *   slot 18 of 0x141ba60b0 vtable_141ba60b0 [code]
 *   slot 18 of 0x141bf0a08 vtable_141bf0a08 [code]
 *   slot 18 of 0x141c2f4e0 vtable_141c2f4e0 [code]
 *   slot 18 of 0x141c2f7c8 vtable_141c2f7c8 [code]
 *   slot 18 of 0x141cb6f60 vtable_141cb6f60 [code]
 *   slot 18 of 0x141cb7258 vtable_141cb7258 [code]
 *   slot 18 of 0x141cb7550 vtable_141cb7550 [code]
 * interface:
 *   signature: void sub_1405fa040(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b84018; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64, f0x98_8 */

struct s_140438e40_0; /* likely: accessed elsewhere (types.h) */

// 0x1405fa040 sub_1405fa040 (383 bytes)
// likely: that there is no result (heuristic)
void sub_1405fa040(struct class_141b84018 *a1)
{
    int32_t v1, v12;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    uint64_t v9;
    void *v11, *v13;
    struct s_140438e40_0 *v15;

    v1 = *(uint64_u *)&g_1424fa128;
    if (v1 != 0) {
        v2 = (0x9e3779b9 - (uint32_t)(uint64_t)a1) ^ ((uint32_t)(uint64_t)a1 << 8);
        v3 = -(uint32_t)(v2 + (uint64_t)a1) ^ (v2 >> 13);
        v4 = ((uint32_t)(uint64_t)a1 - v3 - v2) ^ (v3 >> 12);
        v5 = (v2 - v4 - v3) ^ (v4 << 16);
        v6 = (v3 - v4 - v5) ^ (v5 >> 5);
        v7 = (v4 - v6 - v5) ^ (v6 >> 3);
        v8 = (v5 - v7 - v6) ^ (v7 << 10);
        v9 = *(uint64_u *)&g_1424fa120;
        v10 = *(uint32_u *)(((v9 == 0 ? (uint64_t)&g_1424fa118 : 0) | v9) + ((((int32_t)(v6 - v8 - v7) ^ ((uint64_t)v8 >> 15)) & ((int64_t)v1 - 1)) << 2));
        if (v10 != -1) {
            v11 = *(ptr_u *)&g_1424fa0e0;
            v12 = v10;
            for (;;) {
                v13 = v11 + (int64_t)v12 * 24;
                if (*(uint64_u *)v13 == (uint64_t)a1) break;
                v14 = *(uint32_u *)(v13 + 16);
                if (v14 == -1) goto L_b10;
                v12 = v14;
            }
            if (v13 != NULL) {
                v15 = *(ptr_u *)(v13 + 8);
                if (v15 != NULL) {
                    sub_140438e40(v15);
                    sub_14038f780();
                    sub_14030d470(&g_1424fa0e0, a1);
                }
            }
        }
    }
L_b10:
    if ((uint32_t)a1->vt->vf14(a1) /* likely */ != 0) {
        if ((a1->f0x98_8 & 1) != 0) {
            a1->vt->vf82(a1, 0) /* likely */;
            if ((a1->f0x98_8 & 1) != 0) {
                sub_1403b22b0(a1); return;
            }
        }
        a1->f0x88_64 = 0;
        a1->f0x90_64 = 0;
    }
    sub_1403b22b0(a1); return;
}
