/* class_141ec5010::vf5 @ 0x140f2da70
 * name: class_141ec5010::vf5 (vtable); C name class_141ec5010__vf5
 * 1309 bytes, 83 blocks, 299 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2daff sub_140324c10
 *   0x140f2db08 sub_140f4d6e0
 *   0x140f2db46 sub_140300bd0
 *   0x140f2dbbc sub_1403ad9a0
 *   0x140f2dbc8 sub_1403ae6f0
 *   0x140f2dc39 sub_1402d7bd0
 *   0x140f2dc5c sub_140324c10
 *   0x140f2dcaf sub_1403ad9a0
 *   0x140f2dcbb sub_1403ae6f0
 *   0x140f2dd1f qsort (import)
 *   0x140f2dd51 sub_140324c10
 *   0x140f2dd5d sub_140f4d800
 *   0x140f2dd8e sub_140300bd0
 *   0x140f2de0e sub_1403ad9a0
 *   0x140f2de1a sub_1403ae6f0
 *   0x140f2de94 sub_1402d7bd0
 *   0x140f2debd sub_140324c10
 *   0x140f2df11 sub_1403ad9a0
 *   0x140f2df1d sub_1403ae6f0
 * structure: 48 ifs, 0 switches, 11 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 * class: class_141ec5010 (slot 5, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 5 of 0x141ec5010 vtable_141ec5010 [code]
 * interface:
 *   signature: void class_141ec5010__vf5(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec5010; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64, f0x60_64, f0x68_32, f0x6c_32, f0xf8_64, f0x100_32, f0x104_32 */

struct s_140f2da70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2da70_32) == 20, "");

struct s_140f2da70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2da70_33) == 24, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f2da70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f2da70_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2da70_34) == 88, "");

struct s_140f2da70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f2da70_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2da70_35) == 136, "");

struct s_140f2da70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2da70_36) == 24, "");

struct s_140f2da70_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f2da70_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2da70_37) == 88, "");

struct s_140f2da70_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f2da70_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2da70_38) == 136, "");

struct s_140f2da70_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2da70_39) == 20, "");

struct s_140f2da70_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2da70_40) == 24, "");

struct s_140f2da70_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f2da70_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2da70_41) == 88, "");

struct s_140f2da70_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f2da70_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2da70_42) == 136, "");

struct s_140f2da70_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2da70_43) == 24, "");

struct s_140f2da70_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f2da70_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2da70_44) == 88, "");

struct s_140f2da70_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f2da70_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2da70_45) == 136, "");

// 0x140f2da70 class_141ec5010__vf5 (1309 bytes)
// likely: that there is no result (heuristic)
void class_141ec5010__vf5(struct class_141ec5010 *this)
{
    struct class_141ec5010 *v1;
    int32_t v2, v6, v10, v13, v17, v18, v19, v24, v28, v32, v36, v39, v43, v44, v46, v50;
    uint64_t v3, v4, v7, v14, v20, v21, v22, v25, v29, v30, v33, v40, v45, v47, v48, v51;
    uint32_t v5, v11, v31, v37;
    void *v8, *v9, *v12, *v23, *v34, *v35, *v38, *v49;
    struct s_140f2da70_33 *v15;
    struct s_140f2da70_35 *v16;
    struct s_140f2da70_36 *v26;
    struct s_140f2da70_38 *v27;
    struct s_140f2da70_40 *v41;
    struct s_140f2da70_42 *v42;
    struct s_140f2da70_43 *v52;
    struct s_140f2da70_45 *v53;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;

    if (*(uint32_u *)&g_1423b8e04 != 0) {
        return;
    }
    if ((this->f0x10_32 >> 25) & 1) {
        return;
    }
    v1 = this;
    do {
        if (((uint64_t)v1->f0x10_32 & 0x600) != 0) {
            return;
        }
        v1 = (struct class_141ec5010 *)v1->f0x40_64;
    } while (v1 != NULL);
    v2 = this->f0x6c_32;
    this->f0x68_32 = 0;
    if (v2 <= -1) {
        this->f0x6c_32 = 0;
        v3 = this->f0x60_64;
        if (v3 != 0) {
            this->f0x60_64 = sub_140324c10(v3, v1, 8) /* likely */;
        }
    }
    v4 = sub_140f4d6e0();
    v5 = *(uint32_u *)&g_1423c1718;
    local_48 = v4;
    local_40 = 0xffffffff;
    local_38 = v5 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_48);
    v6 = local_40;
    v7 = local_38 | 0x200;
    v8 = (void *)local_48;
    v9 = *(ptr_u *)&g_1424f1f60;
    if (v6 >= 0) {
        if (v6 >= *(int32_u *)&g_1424f1f68) {
            v10 = v6;
        } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v9 + ((int64_t)v6 << 3)) + 16) >> 9) & 1) == 0) {
            v10 = v6;
        } else {
            v11 = v6;
            v12 = *(ptr_u *)&g_142471e78;
            for (;;) {
                v13 = v11 + 1;
                if (v13 >= *(int32_u *)&g_1424f1f68) {
                    v10 = v13;
                    break;
                }
                v14 = (int64_t)v13 << 3;
                v15 = *(ptr_u *)(v9 + v14);
                if (v15 == NULL || (v15->f0x10_64 & v7) != 0) {
                    v11 = v13;
                    continue;
                }
                if (v12 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v12 = *(ptr_u *)&g_142471e78;
                    v9 = *(ptr_u *)&g_1424f1f60;
                }
                if (v8 == v12 || v8 == NULL) {
                    v10 = v13;
                    break;
                }
                v16 = *(ptr_u *)(*(uint64_u *)(v9 + v14) + 80);
                if (v16 == NULL) {
                    v11 = v13;
                    continue;
                }
                for (;;) {
                    if (v16 == v8) {
                        v10 = v13;
                        goto break_b23;
                    }
                    v16 = (struct s_140f2da70_35 *)v16->f0x80_64;
                    if (v16 == NULL) {
                        v11 = v13;
                        break;
                    }
                }
            }
        }
        for (;;) {
        break_b23:
            if (v10 < 0 || v10 >= *(int32_u *)&g_1424f1f68) break;
            v17 = this->f0x68_32;
            v18 = this->f0x6c_32;
            v19 = v17 + 1;
            v20 = *(uint64_u *)(v9 + ((int64_t)v10 << 3));
            this->f0x68_32 = v19;
            if (v19 > v18) {
                v21 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v18, 8);
                this->f0x6c_32 = v21;
                v22 = this->f0x60_64;
                if (v22 != 0 || (int32_t)v21 >= 1) {
                    this->f0x60_64 = sub_140324c10(v22, (uint32_t)(v21 << 3), 8) /* likely */;
                }
            }
            *(uint64_u *)(this->f0x60_64 + ((int64_t)v17 << 3)) = v20;
            v9 = *(ptr_u *)&g_1424f1f60;
            v23 = *(ptr_u *)&g_142471e78;
            for (;;) {
                v24 = v10 + 1;
                if (v24 >= *(int32_u *)&g_1424f1f68) {
                    v10 = v24;
                    break;
                }
                v25 = (int64_t)v24 << 3;
                v26 = *(ptr_u *)(v9 + v25);
                if (v26 == NULL || (v26->f0x10_64 & v7) != 0) {
                    v10 = v24;
                    continue;
                }
                if (v23 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v23 = *(ptr_u *)&g_142471e78;
                    v9 = *(ptr_u *)&g_1424f1f60;
                }
                if (v8 == v23 || v8 == NULL) {
                    v10 = v24;
                    break;
                }
                v27 = *(ptr_u *)(*(uint64_u *)(v9 + v25) + 80);
                if (v27 == NULL) {
                    v10 = v24;
                    continue;
                }
                for (;;) {
                    if (v27 == v8) {
                        v10 = v24;
                        goto break_b23;
                    }
                    v27 = (struct s_140f2da70_38 *)v27->f0x80_64;
                    if (v27 == NULL) {
                        v10 = v24;
                        break;
                    }
                }
            }
        }
    }
    qsort(this->f0x60_64, this->f0x68_32, 8, sub_140f21b20) /* likely */;
    v28 = this->f0x104_32;
    this->f0x100_32 = 0;
    if (v28 <= -1) {
        this->f0x104_32 = 0;
        v29 = this->f0xf8_64;
        if (v29 != 0) {
            this->f0xf8_64 = sub_140324c10(v29, 0, 8) /* likely */;
        }
    }
    v30 = sub_140f4d800();
    v31 = *(uint32_u *)&g_1423c1718;
    local_48 = v30;
    local_40 = 0xffffffff;
    local_38 = v31 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_48);
    v32 = local_40;
    v33 = local_38 | 0x200;
    v34 = (void *)local_48;
    v35 = *(ptr_u *)&g_1424f1f60;
    if (v32 < 0) {
        return;
    }
    if (v32 >= *(int32_u *)&g_1424f1f68) {
        v36 = v32;
    } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v35 + ((int64_t)v32 << 3)) + 16) >> 9) & 1) == 0) {
        v36 = v32;
    } else {
        v37 = v32;
        v38 = *(ptr_u *)&g_142471e78;
        for (;;) {
            v39 = v37 + 1;
            if (v39 >= *(int32_u *)&g_1424f1f68) {
                v36 = v39;
                break;
            }
            v40 = (int64_t)v39 << 3;
            v41 = *(ptr_u *)(v35 + v40);
            if (v41 == NULL || (v41->f0x10_64 & v33) != 0) {
                v37 = v39;
                continue;
            }
            if (v38 == NULL) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v38 = *(ptr_u *)&g_142471e78;
                v35 = *(ptr_u *)&g_1424f1f60;
            }
            if (v34 == v38 || v34 == NULL) {
                v36 = v39;
                break;
            }
            v42 = *(ptr_u *)(*(uint64_u *)(v35 + v40) + 80);
            if (v42 == NULL) {
                v37 = v39;
                continue;
            }
            for (;;) {
                if (v42 == v34) {
                    v36 = v39;
                    goto break_b60;
                }
                v42 = (struct s_140f2da70_42 *)v42->f0x80_64;
                if (v42 == NULL) {
                    v37 = v39;
                    break;
                }
            }
        }
    }
    for (;;) {
    break_b60:
        if (v36 < 0 || v36 >= *(int32_u *)&g_1424f1f68) break;
        v43 = this->f0x100_32;
        v44 = v43 + 1;
        v45 = *(uint64_u *)(v35 + ((int64_t)v36 << 3));
        v46 = this->f0x104_32;
        this->f0x100_32 = v44;
        if (v44 > v46) {
            v47 = sub_1402d7bd0((uint32_t)v44, (uint32_t)v46, 8);
            this->f0x104_32 = v47;
            v48 = this->f0xf8_64;
            if (v48 != 0 || (int32_t)v47 >= 1) {
                this->f0xf8_64 = sub_140324c10(v48, (uint32_t)(v47 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(this->f0xf8_64 + ((int64_t)v43 << 3)) = v45;
        v35 = *(ptr_u *)&g_1424f1f60;
        v49 = *(ptr_u *)&g_142471e78;
        for (;;) {
            v50 = v36 + 1;
            if (v50 >= *(int32_u *)&g_1424f1f68) {
                v36 = v50;
                break;
            }
            v51 = (int64_t)v50 << 3;
            v52 = *(ptr_u *)(v35 + v51);
            if (v52 == NULL || (v52->f0x10_64 & v33) != 0) {
                v36 = v50;
                continue;
            }
            if (v49 == NULL) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v49 = *(ptr_u *)&g_142471e78;
                v35 = *(ptr_u *)&g_1424f1f60;
            }
            if (v34 == v49 || v34 == NULL) {
                v36 = v50;
                break;
            }
            v53 = *(ptr_u *)(*(uint64_u *)(v35 + v51) + 80);
            if (v53 == NULL) {
                v36 = v50;
                continue;
            }
            for (;;) {
                if (v53 == v34) {
                    v36 = v50;
                    goto break_b60;
                }
                v53 = (struct s_140f2da70_45 *)v53->f0x80_64;
                if (v53 == NULL) {
                    v36 = v50;
                    break;
                }
            }
        }
    }
    return;
}
