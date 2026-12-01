/* class_141c82b68::vf78 @ 0x140721220
 * name: class_141c82b68::vf78 (vtable); C name class_141c82b68__vf78
 * 527 bytes, 36 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140721243 sub_1405cd230
 *   0x140721293 sub_1406f9c90
 *   0x1407212a6 sub_140723d20
 *   0x1407212ce sub_14071b540
 *   0x1407212e6 (indirect)
 *   0x1407212f9 sub_1406f9c90
 *   0x140721316 sub_140707c40
 *   0x14072134a (indirect)
 *   0x14072135c sub_1403a7600
 *   0x14072139d sub_1402d7bd0
 *   0x1407213c5 sub_140324c10
 *   0x1407213df sub_1407156b0
 *   0x1407213f4 (indirect)
 *   0x14072141b class_141c828a0::vf78
 * structure: 19 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141c82b68 (slot 78, overrides class_141c828a0::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141c82b68 vtable_141c82b68 [code]
 * interface:
 *   signature: void class_141c82b68__vf78(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140721220_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_1406f9c90_0 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140721220_32 * */
    uint8_t _pad_0x58[72];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721220_2) == 168, "");

struct class_141c82b68; /* likely: a class, its layout is in types.h; fields used here: f0x78_64 */

struct s_140721220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140721220_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721220_32) == 136, "");

struct s_1406f9c90_0; /* likely: accessed elsewhere (types.h) */

struct s_14071b540_0; /* likely: accessed elsewhere (types.h) */

struct s_140707c40_0; /* likely: accessed elsewhere (types.h) */

struct s_140721220_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[335];
    uint64_t f0x248_64; /* pointer */
    uint32_t f0x250_32;
    uint32_t f0x254_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140721220_33) == 600, "");

// 0x140721220 class_141c82b68__vf78 (527 bytes)
// likely: that there is no result (heuristic)
void class_141c82b68__vf78(struct class_141c82b68 *this, uint128_t a2, struct s_140721220_2 *a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v12, v13;
    struct s_140721220_32 *v2;
    struct s_14071b540_0 *v3;
    struct s_140707c40_0 *v4;
    struct s_140721220_33 *v5;
    int32_t v6, v8, v9, v10, v11;
    void *v7;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a3 == NULL) {
        return;
    }
    v1 = sub_1405cd230();
    if (v1 != 0) {
        v2 = (struct s_140721220_32 *)a3->f0x50_64;
        if (v2 == NULL) {
            return;
        }
        while ((uint64_t)v2 != v1) {
            v2 = (struct s_140721220_32 *)v2->f0x80_64;
            if (v2 == NULL) {
                return;
            }
        }
    }
    if (a3->f0xa0_64 == 0) {
        v3 = (struct s_14071b540_0 *)sub_1406f9c90(a3->f0x40_64);
        if (v3 != NULL) {
            sub_140723d20(a3, v3);
            if (a3->f0xa0_64 != 0) {
                if (*(uint32_u *)&g_1423b8e00 != 0 && *(uint32_u *)&g_1423c1728 == 0) goto L_b29;
                sub_14071b540(v3);
            }
        }
    }
    if (*(uint32_u *)&g_1423c1728 != 0) {
        if (VCALL(a3, 78)(a3) /* likely */ == 0) {
            v4 = (struct s_140707c40_0 *)sub_1406f9c90(a3->f0x40_64);
            if (v4 != NULL) {
                v5 = (struct s_140721220_33 *)sub_140707c40(v4, this->f0x78_64);
                shadow_2 = (uint64_t)v5;
                if (v5 != NULL && (v5->f0xf8_8 & 0x10) == 0) {
                    VCALL(a3, 82)(a3, this, v5) /* likely */;
                    sub_1403a7600((void *)v4 + 352, &shadow_2);
                    v6 = v5->f0x250_32;
                    if (v6 >= 1) {
                        v7 = (void *)v5->f0x248_64;
                        v8 = 0;
                        do {
                            if (*(uint64_u *)v7 == (uint64_t)v4) goto L_b27;
                            v9 = v8 + 1;
                            v7 = v7 + 8;
                            v8 = v9;
                        } while (v8 < v6);
                    }
                    v10 = v5->f0x254_32;
                    v11 = v6 + 1;
                    v5->f0x250_32 = v11;
                    if (v11 > v10) {
                        v12 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v10, 8);
                        v5->f0x254_32 = v12;
                        v13 = v5->f0x248_64;
                        if (v13 != 0 || (int32_t)v12 >= 1) {
                            v5->f0x248_64 = sub_140324c10(v13, (uint32_t)(v12 << 3), 8) /* likely */;
                        }
                    }
                    *(ptr_u *)(v5->f0x248_64 + ((int64_t)v6 << 3)) = v4;
                L_b27:
                    sub_1407156b0(v4);
                }
            }
        }
    }
L_b29:
    if (VCALL(a3, 78)(a3) /* likely */ != 0) {
        class_141c828a0__vf78((struct class_141c828a0 *)this, a2, a3, a4, a5);
    }
    return;
}
