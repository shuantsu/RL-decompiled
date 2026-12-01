/* sub_14163e590 @ 0x14163e590
 * 223 bytes, 26 blocks, 72 instructions; found by CallTarget (High confidence); state ok
 * structure: 16 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420251b0 slot 16, class_142025278 slot 16, class_142025398 slot 16, class_1420275a8 slot 16, class_142027670 slot 16, class_142027790 slot 16, class_142027860 slot 16, class_142027918 slot 16, … (136 in all)
 * vtable slots:
 *   slot 16 of 0x1420251b0 vtable_1420251b0 [code]
 *   slot 16 of 0x142025278 vtable_142025278 [code]
 *   slot 16 of 0x142025398 vtable_142025398 [code]
 *   slot 16 of 0x1420275a8 vtable_1420275a8 [code]
 *   slot 16 of 0x142027670 vtable_142027670 [code]
 *   slot 16 of 0x142027790 vtable_142027790 [code]
 *   slot 16 of 0x142027860 vtable_142027860 [code]
 *   slot 16 of 0x142027918 vtable_142027918 [code]
 *   slot 16 of 0x1420279d0 vtable_1420279d0 [code]
 *   slot 16 of 0x142027a88 vtable_142027a88 [code]
 *   slot 16 of 0x142027ca8 vtable_142027ca8 [code]
 *   slot 16 of 0x142027ef8 vtable_142027ef8 [code]
 *   slot 16 of 0x142027fc0 vtable_142027fc0 [code]
 *   slot 16 of 0x142028248 vtable_142028248 [code]
 *   slot 16 of 0x142028440 vtable_142028440 [code]
 *   slot 16 of 0x142028580 vtable_142028580 [code]
 * interface:
 *   signature: i64@rax sub_14163e590(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142028128; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

struct s_14163e590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163e590_32) == 16, "");

struct s_14163e590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163e590_33) == 16, "");

// 0x14163e590 sub_14163e590 (223 bytes)
// likely: the result (heuristic)
void *sub_14163e590(struct class_142028128 *a1, void *a2, uint64_t a3)
{
    struct s_14163e590_32 *v1;
    uint64_t v2, v4, v8, v9;
    void *v3, *v5, *v11, *v12;
    int64_t v6;
    struct s_14163e590_33 *v7;
    bool v10;

    v1 = (struct s_14163e590_32 *)a1->f0x30_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = (void *)v1 + 16;
        v4 = 0;
        for (;;) {
            if (*(uint64_u *)v3 != -2) {
                v5 = (void *)a1 + 48;
                break;
            }
            v4 = v4 + 1;
            if (v4 > v2) {
                v5 = (void *)a1 + 48;
                break;
            }
            v3 = v3 + 64;
        }
    } else {
        v5 = NULL;
    }
    if ((uint32_t)a3 == 0) {
        v6 = 0xffffffffffffffff;
    } else {
        v6 = (uint32_t)(a3 - 1);
    }
    if (v5 == NULL) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    v7 = *(ptr_u *)v5;
    if (v7 == NULL) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    v8 = v7->f0x8_64;
    if (v6 > (int64_t)v8) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    v9 = v6 + 1;
    if (v9 > v8) {
        v10 = (int64_t)v9 <= (int64_t)v8;
    } else {
        v11 = (void *)v7 + 16 + (v9 << 6);
        while (*(uint64_u *)v11 == -2) {
            v9 = v9 + 1;
            if (v9 > v8) {
                v10 = (int64_t)v9 <= (int64_t)v8;
                goto L_b16;
            }
            v11 = v11 + 64;
        }
        v10 = (int64_t)v9 <= (int64_t)v8;
    }
L_b16:
    while (v10) {
        if ((*(uint8_t *)((void *)v7 + (v9 << 6) + 32) & 1) == 0) break;
        v9 = v9 + 1;
        if (v9 > v8) {
            v10 = (int64_t)v9 <= (int64_t)v8;
            continue;
        }
        v12 = (void *)v7 + 16 + (v9 << 6);
        do {
            if (*(uint64_u *)v12 != -2) {
                v10 = (int64_t)v9 <= (int64_t)v8;
                goto L_b16;
            }
            v9 = v9 + 1;
            v12 = v12 + 64;
        } while (v9 <= v8);
        v10 = (int64_t)v9 <= (int64_t)v8;
    }
    if ((int64_t)v9 <= (int64_t)v8) {
        *(uint32_u *)a2 = v9 + 1;
        return a2;
    }
    *(uint32_u *)a2 = 0;
    return a2;
}
