/* class_141cfdb90::vf146 @ 0x1409c1de0
 * name: class_141cfdb90::vf146 (vtable); C name class_141cfdb90__vf146
 * 1016 bytes, 48 blocks, 271 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c1f9f sub_14096d9a0
 *   0x1409c1fb6 sub_14030d470
 *   0x1409c1fce (indirect)
 *   0x1409c1ff9 sub_1402d7bd0
 *   0x1409c2021 sub_140324c10
 *   0x1409c20d3 sub_1409b31e0
 *   0x1409c218f sub_140324820
 *   0x1409c219e sub_1402d3ad0
 *   0x1409c21ab sub_1417096b8
 *   0x1409c21b6 class_141b7eaa0::vf146
 * structure: 27 ifs, 0 switches, 4 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fffa0 g_1424fffa0 read 8
 *   0x1424fffb0 g_1424fffb0 addr
 *   0x1424fffc0 g_1424fffc0 read 8
 *   0x1424fffd0 g_1424fffd0 read|write 4
 *   0x1424fffd4 g_1424fffd4 read|write 4
 *   0x1424fffd8 g_1424fffd8 addr
 *   0x1424fffe0 g_1424fffe0 read 8
 *   0x1424fffe8 g_1424fffe8 read 4
 *   0x142500070 g_142500070 read|write 8
 *   0x142500078 g_142500078 read|write 4
 *   0x14250007c g_14250007c read|write 4
 * class: class_141cfdb90 (slot 146, overrides class_141b7eaa0::vf146) [likely]
 * vtable slots:
 *   slot 146 of 0x141cfdb90 vtable_141cfdb90 [code]
 * interface:
 *   signature: void class_141cfdb90__vf146(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf209 at 0x1405c0c3a, through class_141b7eaa0::vf146
 */
struct s_1409c1de0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c1de0_1) == 152, "");

struct class_141cfdb90; /* likely: a class, its layout is in types.h; fields used here: f0x2a8_32, f0x2ac_32 */

struct s_1409c1de0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c1de0_32) == 76, "");

struct s_1409b31e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409c1de0 class_141cfdb90__vf146 (1016 bytes)
// likely: that there is no result (heuristic)
void class_141cfdb90__vf146(struct class_141cfdb90 *this, struct s_1409c1de0_1 *a2)
{
    int32_t v1, v2, v6, v10, v21, v27, v28, v29, v33, v39, v42, v47;
    uint64_t v3, v18, v25, v31, v34, v35, v36, v40, v43, v44, v48, v50, v51, v52;
    uint32_t v4, v8, v11, v12, v13, v14, v15, v16, v17, v19, v32, v38, v41, v46, v49;
    void *v5, *v7, *v20, *v22, *v23, *v26, *v30, *v37, *v45;
    struct s_1409c1de0_32 *v9;
    struct s_1409b31e0_0 *v24;

    if (a2 != NULL) {
        if (this->f0x2ac_32 != a2->f0x94_32) {
            return;
        }
    }
    v1 = this->f0x2a8_32;
    v2 = *(uint32_u *)&g_1424fffe8;
    if (v2 == 0) {
        class_141b7eaa0__vf146((struct class_141b7eaa0 *)this);
        return;
    }
    v3 = *(uint64_u *)&g_1424fffe0;
    v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)&g_1424fffd8 : 0) | v3) + ((((int64_t)v2 - 1) & v1) << 2));
    if (v4 == -1) {
        class_141b7eaa0__vf146((struct class_141b7eaa0 *)this);
        return;
    }
    v5 = *(ptr_u *)&g_1424fffa0;
    v6 = v4;
    for (;;) {
        v7 = v5 + (int64_t)v6 * 24;
        if (*(uint32_u *)v7 == (uint32_t)v1) break;
        v8 = *(uint32_u *)(v7 + 16);
        if (v8 == -1) {
            class_141b7eaa0__vf146((struct class_141b7eaa0 *)this);
            return;
        }
        v6 = v8;
    }
    if (v7 == NULL) {
        class_141b7eaa0__vf146((struct class_141b7eaa0 *)this);
        return;
    }
    v9 = *(ptr_u *)(v7 + 8);
    if (v9 == NULL) {
        class_141b7eaa0__vf146((struct class_141b7eaa0 *)this);
        return;
    }
    v10 = v9->f0x48_32;
    if (v10 != 0) {
        v11 = (0x9e3779b9 - (uint32_t)(uint64_t)this) ^ ((uint32_t)(uint64_t)this << 8);
        v12 = -(uint32_t)(v11 + (uint64_t)this) ^ (v11 >> 13);
        v13 = ((uint32_t)(uint64_t)this - v12 - v11) ^ (v12 >> 12);
        v14 = (v11 - v13 - v12) ^ (v13 << 16);
        v15 = (v12 - v13 - v14) ^ (v14 >> 5);
        v16 = (v13 - v15 - v14) ^ (v15 >> 3);
        v17 = (v14 - v16 - v15) ^ (v16 << 10);
        v18 = v9->f0x40_64;
        v19 = *(uint32_u *)(((v18 == 0 ? (uint64_t)v9 + 56 : 0) | v18) + ((((int32_t)(v15 - v17 - v16) ^ ((uint64_t)v17 >> 15)) & ((int64_t)v10 - 1)) << 2));
        v20 = (void *)v9->f0x0_64;
        v21 = v19;
        while (v21 != -1) {
            v22 = v20 + (int64_t)v21 * 24;
            if (*(uint64_u *)v22 != (uint64_t)this) goto continue_1409c1f70;
            if (v22 == NULL) {
                v23 = (void *)v9 + 64;
                goto L_b16;
            }
            v24 = *(ptr_u *)(v22 + 8);
            if (v24 == NULL) {
                v25 = v2;
            } else {
                v26 = (void *)sub_14096d9a0(this->f0x2ac_32);
                if (v26 != NULL) {
                    sub_14030d470(v9, this);
                    if ((uint8_t)VCALL(v26, 142)(v26, 1, 0) /* likely */ == 0) {
                        sub_1409b31e0(v24);
                    } else {
                        v27 = *(uint32_u *)&g_142500078;
                        v28 = v27 + 1;
                        *(uint32_u *)&g_142500078 = v28;
                        v29 = *(uint32_u *)&g_14250007c;
                        if (v28 <= v29) {
                            v30 = *(ptr_u *)&g_142500070;
                        } else {
                            v31 = sub_1402d7bd0((uint32_t)v28, (uint32_t)v29, 8);
                            *(uint32_u *)&g_14250007c = v31;
                            v30 = *(ptr_u *)&g_142500070;
                            if (v30 != NULL || (int32_t)v31 >= 1) {
                                v30 = (void *)sub_140324c10(v30, (uint32_t)(v31 << 3), 8) /* likely */;
                                *(ptr_u *)&g_142500070 = v30;
                            }
                        }
                        *(ptr_u *)(v30 + ((int64_t)v27 << 3)) = v24;
                    }
                }
                v25 = *(uint32_u *)&g_1424fffe8;
                v5 = *(ptr_u *)&g_1424fffa0;
            }
            v23 = (void *)v9 + 64;
            goto L_b29;
        continue_1409c1f70:
            v32 = *(uint32_u *)(v22 + 16);
            v21 = v32;
        }
    }
    v23 = (void *)v9 + 64;
L_b16:
    v25 = v2;
L_b29:
    if (v9->f0x8_32 != v9->f0x34_32) {
        class_141b7eaa0__vf146((struct class_141b7eaa0 *)this);
        return;
    }
    v33 = this->f0x2a8_32;
    if ((uint32_t)v25 != 0) {
        v34 = *(uint64_u *)&g_1424fffe0;
        v35 = (v34 == 0 ? (uint64_t)&g_1424fffd8 : 0) | v34;
        v36 = (int32_t)(v25 - 1);
        v37 = (void *)(v35 + ((v33 & v36) << 2));
        v38 = *(uint32_u *)v37;
        if (v38 != -1) {
            v39 = v38;
            for (;;) {
                v40 = v39;
                if (*(uint32_u *)(v5 + v40 * 24) == (uint32_t)v33) break;
                v37 = v5 + ((v40 * 3 + 2) << 3);
                v41 = *(uint32_u *)v37;
                if (v41 == -1) goto L_b43;
                v39 = v41;
            }
            v42 = *(uint32_u *)v37;
            v43 = (int64_t)v42 * 24;
            v44 = v43 + (uint64_t)v5;
            v45 = (void *)(v35 + ((*(int32_u *)(v44 + 20) & v36) << 2));
            v46 = *(uint32_u *)v45;
            if (v46 != -1) {
                v47 = v46;
                for (;;) {
                    if (v47 == v42) break;
                    v48 = v47;
                    v45 = v5 + ((v48 + ((v48 + 1) << 1)) << 3);
                    v49 = *(uint32_u *)v45;
                    if (v49 == -1) goto L_b42;
                    v47 = v49;
                }
                *(uint32_u *)v45 = *(uint32_u *)(v44 + 16);
                v5 = *(ptr_u *)&g_1424fffa0;
            }
        L_b42:
            *(uint32_u *)(v5 + v43) = *(int32_u *)&g_1424fffd4 > 0 ? *(uint32_u *)&g_1424fffd0 : 0xffffffff;
            *(uint32_u *)&g_1424fffd0 = v42;
            *(uint32_u *)&g_1424fffd4 = *(uint32_u *)&g_1424fffd4 + 1;
            v50 = *(uint64_u *)&g_1424fffc0;
            v51 = ((v50 == 0 ? (uint64_t)&g_1424fffb0 : 0) | v50) + ((int64_t)(v42 / 32) << 2);
            *(uint32_u *)v51 = *(uint32_u *)v51 & ~((uint32_t)1 << ((uint8_t)v42 & 0x1f));
        }
    }
L_b43:
    v9->f0x48_32 = 0;
    v52 = *(uint64_u *)v23;
    if (v52 != 0) {
        sub_140324820(v52) /* likely */;
        *(uint64_u *)v23 = 0;
    }
    sub_1402d3ad0(v9);
    sub_14038f780();
    class_141b7eaa0__vf146((struct class_141b7eaa0 *)this);
    return;
}
