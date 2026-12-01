/* class_141ce32a0::vf155 @ 0x1409083e0
 * name: class_141ce32a0::vf155 (vtable); C name class_141ce32a0__vf155
 * 767 bytes, 45 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140908424 sub_1405d89c0
 *   0x140908461 sub_140324c10
 *   0x1409084a1 sub_1405f1ba0
 *   0x1409084ad sub_1405f53a0
 *   0x1409084c1 sub_1405ef920
 *   0x140908503 sub_1405f1ba0
 *   0x14090850f sub_1405f53a0
 *   0x140908563 sub_1402d7bd0
 *   0x14090858b sub_140324c10
 *   0x1409085c3 sub_140324820
 *   0x1409085d9 sub_1403963c0
 *   0x14090861a sub_1402d7bd0
 *   0x140908642 sub_140324c10
 *   0x14090865c sub_14090e120
 *   0x14090866d sub_1408dc670
 *   0x1409086a6 sub_1408e2510
 * structure: 25 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141ce03d0 u"PreviewBeginAnimControl, no AnimTree, couldn't cache slots!"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f9e90 g_1424f9e90 read|write 8
 * class: class_141ce32a0 (slot 155, overrides class_141ce1ec0::vf155) [likely]
 * vtable slots:
 *   slot 155 of 0x141ce32a0 vtable_141ce32a0 [code]
 * interface:
 *   signature: void class_141ce32a0__vf155(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce32a0; /* likely: a class, its layout is in types.h; fields used here: f0x270_64, f0x2b0_64, f0x2b8_32, f0x2bc_32, f0x2d0_64, f0x2d8_32, f0x2dc_32 */

struct s_1409083e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64; /* struct s_1405d89c0_0 * */
    uint64_t f0x298_64; /* struct s_1405ef920_0 * */
    uint8_t _pad_0x2a0[624];
    uint64_t f0x510_64; /* pointer */
    uint32_t f0x518_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409083e0_32) == 1308, "");

struct s_1405d89c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405ef920_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1409083e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1409083e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409083e0_33) == 88, "");

struct s_1409083e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409083e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409083e0_34) == 136, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409083e0 class_141ce32a0__vf155 (767 bytes)
// likely: that there is no result (heuristic)
void class_141ce32a0__vf155(struct class_141ce32a0 *this, uint64_t a2)
{
    struct s_1409083e0_32 *v1, *v27;
    struct s_1405d89c0_0 *v2;
    uint64_t v3, v4, v7, v15, v16, v18, v25, v26, v28;
    struct s_1405ef920_0 *v5;
    void *v6, *v10, *v20;
    int32_t v8, v12, v13, v14, v17, v19, v21, v22, v23, v24, v30;
    struct s_1409083e0_33 *v9;
    struct s_1409083e0_34 *v11;
    uint32_t v29;
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = (struct s_1409083e0_32 *)this->f0x270_64;
    if (v1->f0x298_64 == 0) {
        v2 = (struct s_1405d89c0_0 *)v1->f0x290_64;
        if (v2 != NULL) {
            v3 = sub_1405d89c0(v2, v1, 0);
            *(uint64_u *)(this->f0x270_64 + 664) = v3;
        }
    }
    this->f0x2d8_32 = 0;
    if (this->f0x2dc_32 != 0) {
        this->f0x2dc_32 = 0;
        v4 = this->f0x2d0_64;
        if (v4 != 0) {
            this->f0x2d0_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    v5 = *(ptr_u *)(this->f0x270_64 + 664);
    if (v5 == NULL) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"PreviewBeginAnimControl, no AnimTree, couldn't cache slots!") /* likely */;
    } else {
        local_28 = 0;
        *(uint64_u *)local_20 = 0;
        v6 = *(ptr_u *)&g_1424f9e90;
        if (v6 == NULL) {
            *(uint64_u *)&g_1424f9e90 = sub_1405f1ba0(u"Engine");
            sub_1405f53a0();
            v6 = *(ptr_u *)&g_1424f9e90;
        }
        sub_1405ef920(v5, &local_28, v6);
        if (*(int32_u *)local_20 >= 1) {
            v7 = 0;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(v7 + local_28);
                if (v9 == NULL) goto continue_b25;
                if (*(uint64_u *)&g_1424f9e90 == 0) {
                    *(uint64_u *)&g_1424f9e90 = sub_1405f1ba0(u"Engine");
                    sub_1405f53a0();
                }
                v10 = *(ptr_u *)&g_1424f9e90;
                if (v10 != NULL) {
                    v11 = (struct s_1409083e0_34 *)v9->f0x50_64;
                    if (v11 == NULL) goto continue_b25;
                    while (v11 != v10) {
                        v11 = (struct s_1409083e0_34 *)v11->f0x80_64;
                        if (v11 == NULL) goto continue_b25;
                    }
                }
                v12 = this->f0x2d8_32;
                v13 = v12 + 1;
                this->f0x2d8_32 = v13;
                v14 = this->f0x2dc_32;
                if (v13 > v14) {
                    v15 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 8);
                    this->f0x2dc_32 = v15;
                    v16 = this->f0x2d0_64;
                    if (v16 != 0 || (int32_t)v15 >= 1) {
                        this->f0x2d0_64 = sub_140324c10(v16, (uint32_t)(v15 << 3), 8) /* likely */;
                    }
                }
                *(ptr_u *)(this->f0x2d0_64 + ((int64_t)v12 << 3)) = v9;
            continue_b25:
                v17 = v8 + 1;
                v7 = v7 + 8;
                v8 = v17;
            } while (v8 < *(int32_u *)local_20);
        }
        *(uint64_u *)local_20 = 0;
        v18 = local_28;
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
        }
    }
    v19 = this->f0x2b8_32;
    if (v19 >= 1) {
        v20 = (void *)this->f0x2b0_64;
        v21 = 0;
        do {
            if (*(uint64_u *)v20 == a2) goto L_b39;
            v22 = v21 + 1;
            v20 = v20 + 8;
            v21 = v22;
        } while (v21 < v19);
    }
    v23 = v19 + 1;
    this->f0x2b8_32 = v23;
    v24 = this->f0x2bc_32;
    if (v23 > v24) {
        v25 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v24, 8);
        this->f0x2bc_32 = v25;
        v26 = this->f0x2b0_64;
        if (v26 != 0 || (int32_t)v25 >= 1) {
            this->f0x2b0_64 = sub_140324c10(v26, (uint32_t)(v25 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(this->f0x2b0_64 + ((int64_t)v19 << 3)) = a2;
L_b39:
    sub_14090e120(this);
    sub_1408dc670(this->f0x270_64, 1);
    v27 = (struct s_1409083e0_32 *)this->f0x270_64;
    if ((int32_t)v27->f0x518_32 < 1) {
        return;
    }
    v28 = 0;
    v29 = 0;
    do {
        if (*(uint8_t *)(v27->f0x510_64 + v28 + 20) == 1) {
            sub_1408e2510(v27, 1, v29);
        }
        v30 = v29 + 1;
        v27 = (struct s_1409083e0_32 *)this->f0x270_64;
        v28 = v28 + 32;
        v29 = v30;
    } while ((int32_t)v29 < (int32_t)v27->f0x518_32);
    return;
}
