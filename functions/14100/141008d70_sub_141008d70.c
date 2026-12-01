/* sub_141008d70 @ 0x141008d70
 * 491 bytes, 27 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141008e6d sub_140fdcf80
 *   0x141008e85 sub_141060520
 *   0x141008ebc sub_140fe0560
 *   0x141008f13 sub_140fe03e0
 *   0x141008f2f class_141f1cf78::vf0
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142517c00 g_pRegistryMgr read 8
 *   0x142517c10 g_142517c10 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f176f8 slot 46, class_141f17a40 slot 46, class_141f1a790 slot 46, class_141f1b9b0 slot 46, class_141f1c5e8 slot 46, class_141f1c930 slot 46, class_141f1dd40 slot 46, class_141f1e098 slot 46, … (20 in all)
 * vtable slots:
 *   slot 46 of 0x141f176f8 vtable_141f176f8 [code]
 *   slot 46 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 46 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 46 of 0x141f1b9b0 vtable_141f1b9b0 [code]
 *   slot 46 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 46 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 46 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 46 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 46 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 46 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 46 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 46 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 46 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 46 of 0x141f20220 vtable_141f20220 [code]
 *   slot 46 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 46 of 0x141f22528 vtable_141f22528 [code]
 * interface:
 *   signature: void sub_141008d70(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64, f0xc0_64 */

struct s_141008d70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141008d70_32) == 12, "");

struct s_141008d70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141008d70_33) == 32, "");

struct s_140fdcf80_0; /* likely: accessed elsewhere (types.h) */

struct s_141008d70_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_140fe0560_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141008d70_34) == 16, "");

struct s_140fe0560_1; /* likely: accessed elsewhere (types.h) */

struct s_140fe03e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141008d70 sub_141008d70 (491 bytes)
// likely: that there is no result (heuristic)
void sub_141008d70(struct class_141f17d80 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    struct s_141008d70_33 *v1;
    void *v2, *v8;
    uint8_t v3;
    uint64_t v4, v6, v9, v10;
    uint32_t v5;
    struct s_141008d70_32 *v7;
    struct s_141008d70_34 *v11;
    struct s_140fe0560_1 *v12, *v14;
    struct s_140fe03e0_0 *v13;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint16_t local_24;
    uint8_t local_22;

    if (a2 == 0) {
        v1 = (struct s_141008d70_33 *)a1->f0xb8_64;
        if (v1 == NULL) {
            return;
        }
        v2 = (void *)v1->f0x18_64;
        if (v2 == NULL) {
            return;
        }
        v3 = *(uint8_t *)v2;
        v4 = 0;
        for (;;) {
            v5 = v4 + 1;
            if (*(uint8_t *)(v2 + v5) == 7) break;
            if (v5 >= v3) {
                return;
            }
            v4 = v5;
        }
        v6 = ((uint64_t)(uint32_t)v4 << 4) + ((((uint64_t)v3 + 8) & 0xfffffff8) + (uint64_t)v2);
        if (v6 == 0 || (!f32_lessgreater(1.0f, *(float_u *)v6) && *(uint64_u *)(v6 + 8) == 0)) {
            return;
        }
        sub_140fdcf80(*(uint64_u *)&g_pRegistryMgr, a1);
    } else {
        v7 = (struct s_141008d70_32 *)a1->f0xc0_64;
        if (v7 == NULL) {
            return;
        }
        v8 = (void *)v7->f0x0_64;
        v9 = ((uint64_t)v7->f0x8_32 << 4) + (uint64_t)v8;
        for (; (uint64_t)v8 != v9; v8 = (uint64_t)v8 + 16) {
            if (*(uint64_u *)v8 == a2) break;
        }
        v10 = (uint64_t)v8 == v9 ? 0 : (uint64_t)v8 + 8;
        if (v10 == 0) {
            return;
        }
        v1 = *(ptr_u *)v10;
        if (v1 == NULL) {
            return;
        }
    }
    v11 = (struct s_141008d70_34 *)sub_141060520(v1, 7, 1.0f);
    if (v11 == NULL) {
        return;
    }
    v12 = (struct s_140fe0560_1 *)v11->f0x8_64;
    if (v12 == NULL) {
        if (a4 != 0) {
            v13 = *(ptr_u *)&g_142517c10;
            local_38 = v11->f0x0_32;
            local_48 = (uint64_t)v1;
            local_40 = 7;
            local_34 = 0x3f800000;
            local_30 = a4;
            local_2c = a3;
            local_28 = 15;
            local_24 = 256;
            local_22 = 0;
            v14 = (struct s_140fe0560_1 *)sub_140fe03e0(v13, &local_48, 0);
            v11->f0x8_64 = (uint64_t)v14;
            if (v14 != NULL) {
                return;
            }
        }
        class_141f1cf78__vf0((struct class_141f1cf78 *)v1, 7, 1.0f, 1);
    } else {
        sub_140fe0560(*(uint64_u *)&g_142517c10, v12, 7, 1.0f, a4, a3, 0);
    }
    return;
}
