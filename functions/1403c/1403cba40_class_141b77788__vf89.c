/* class_141b77788::vf89 @ 0x1403cba40
 * name: class_141b77788::vf89 (vtable); C name class_141b77788__vf89
 * 486 bytes, 30 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403cba8b class_141b77418::vf89
 *   0x1403cbab0 sub_140338f40
 *   0x1403cbabc sub_14033a0d0
 *   0x1403cbb36 sub_1403c4d50
 *   0x1403cbb42 sub_1402d5010
 *   0x1403cbb6a GetOutermost
 *   0x1403cbb7a sub_1403ad960
 *   0x1403cbb88 sub_1402d5010
 *   0x1403cbb9d sub_140324820
 *   0x1403cbbcb sub_1402d7bd0
 *   0x1403cbbe8 sub_140324c10
 * structure: 14 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423de378 g_1423de378 read|write 8
 * class: class_141b77788 (slot 89, overrides class_141b77418::vf89) [likely]
 * vtable slots:
 *   slot 89 of 0x141b77788 vtable_141b77788 [code]
 * interface:
 *   signature: void class_141b77788__vf89(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403cba40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cba40_1) == 16, "");

struct class_141b77788; /* likely: a class, its layout is in types.h */

struct s_1403cba40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[60];
    uint64_t f0x50_64; /* struct s_1403cba40_32 * */
    uint8_t _pad_0x58[40];
    uint64_t f0x80_64; /* struct s_1403cba40_32 * */
    uint8_t _pad_0x88[352];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cba40_32) == 489, "");

struct s_1403cba40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cba40_33) == 112, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1402d5010_1; /* likely: accessed elsewhere (types.h) */

// 0x1403cba40 class_141b77788__vf89 (486 bytes)
// likely: that there is no result (heuristic)
void class_141b77788__vf89(struct class_141b77788 *this, struct s_1403cba40_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    struct s_1403cba40_32 *v1, *v4, *v6;
    bool v2;
    struct s_1403cba40_33 *v3;
    void *v5, *v14;
    int32_t v7, v8, v9;
    uint64_t v10, v11, v12, v13, v15;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_1403cba40_32 *)a5;
    v2 = v1 == NULL;
    if (v2 || (v1->f0x10_32 >> 9) & 1) {
        v3 = *(ptr_u *)a3;
        if (v2) {
            v4 = NULL;
        } else {
            v5 = *(ptr_u *)&g_1423de378;
            if (v5 == NULL) {
                *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
                sub_14033a0d0();
                v5 = *(ptr_u *)&g_1423de378;
                if (v5 == NULL) {
                    v4 = (*(uint8_t *)(v1->f0x50_64 + 488) & 0x20) == 0 ? NULL : v1;
                    goto L_b13;
                }
            }
            v4 = (struct s_1403cba40_32 *)v1->f0x50_64;
            if (v4 != NULL) {
                v6 = v4;
                while (v6 != v5) {
                    v6 = (struct s_1403cba40_32 *)v6->f0x80_64;
                    if (v6 == NULL) goto L_b13;
                }
                v4 = (*(uint8_t *)(v1->f0x50_64 + 488) & 0x20) == 0 ? NULL : v1;
            }
        }
    L_b13:
        if (v3 == NULL) {
            v7 = a2->f0x8_32;
            v8 = -(int32_t)(v7 != 0) + (v7 + 5);
            a2->f0x8_32 = v8;
            v9 = a2->f0xc_32;
            if (v8 > v9) {
                v10 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 2);
                a2->f0xc_32 = v10;
                v11 = a2->f0x0_64;
                if (v11 != 0 || (int32_t)v10 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v11, (uint32_t)(v10 << 1), 8) /* likely */;
                }
            }
            v12 = a2->f0x0_64 + ((int64_t)(v7 == 0 ? v7 : v7 - 1) << 1);
            *(uint64_u *)v12 = 0x65006e006f004e;
            *(uint16_u *)(v12 + 8) = 0;
        } else {
            if (v4 == NULL) {
                a5 = 0;
            } else {
                v13 = v3->f0x68_64;
                a5 = v13;
                if (v13 != 0) {
                    sub_1402d5010(a2, sub_1403c4d50(&a5, &local_18));
                    local_10 = 0;
                    goto L_b21;
                }
            }
            if ((a6 & 0x2000) == 0) {
                v14 = NULL;
            } else {
                v14 = (void *)GetOutermost(v1);
            }
            sub_1403ad960(v3, &local_18, v14);
            sub_1402d5010(a2, &local_18);
            local_10 = 0;
        L_b21:
            v15 = local_18;
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
            }
        }
    } else {
        class_141b77418__vf89((struct class_141b77418 *)__noarg, a2, a3, a4, v1, a6, a7) /* likely */;
    }
    return;
}
