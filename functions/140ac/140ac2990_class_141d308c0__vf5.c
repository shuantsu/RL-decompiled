/* class_141d308c0::vf5 @ 0x140ac2990
 * name: class_141d308c0::vf5 (vtable); C name class_141d308c0__vf5
 * 1676 bytes, 94 blocks, 369 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac2999 class_141d30380::vf5
 *   0x140ac2a19 sub_14094d1d0
 *   0x140ac2a2c sub_14094d1d0
 *   0x140ac2aeb sub_140874a50
 *   0x140ac2b1b sub_14053b0c0
 *   0x140ac2b27 sub_14053e3c0
 *   0x140ac2b39 sub_1403ada40
 *   0x140ac2b6d sub_1403b9410
 *   0x140ac2bd0 memmove (import)
 *   0x140ac2bed sub_1402d7bd0
 *   0x140ac2c25 sub_140324c10
 *   0x140ac2c4d sub_1402d7bd0
 *   0x140ac2c75 sub_140324c10
 *   0x140ac2c95 memset (import)
 *   0x140ac2d59 sub_1402d7bd0
 *   0x140ac2d81 sub_140324c10
 *   0x140ac2e56 sub_1405017c0
 *   0x140ac2e62 sub_140505ab0
 *   0x140ac2eaa sub_140874900
 *   0x140ac2ed1 sub_1405017c0
 *   0x140ac2edd sub_140505ab0
 *   0x140ac2ef2 sub_1403ada40
 *   0x140ac2f23 sub_1403b9410
 *   0x140ac2f5d sub_1402d7bd0
 *   0x140ac2f85 sub_140324c10
 *   0x140ac2fad (indirect)
 *   0x140ac2fc2 (indirect)
 * structure: 53 ifs, 0 switches, 4 loops, 7 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423c17cc g_1423c17cc read 4
 *   0x1424f5df8 g_1424f5df8 read|write 8
 *   0x1424f66a0 g_1424f66a0 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141d308c0 (slot 5, overrides class_141d30380::vf5; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 5 of 0x141d308c0 vtable_141d308c0 [code]
 *   slot 5 of 0x141d39258 vtable_141d39258 [code]
 * interface:
 *   signature: void class_141d308c0__vf5(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d308c0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_64, f0x1b0_64, f0x1b8_64, f0x1c0_32, f0x1d0_64, f0x1d8_32 */

struct s_140ac2990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac2990_32) == 108, "");

struct s_140ac2990_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[112];
            uint64_t f0x70_64; /* struct s_140ac2990_34 * */
            uint8_t _pad_0x78[8];
            uint8_t f0x80_8;
            uint8_t _pad_0x81[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint32_t f0x80_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac2990_33) == 132, "");

struct s_140ac2990_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac2990_34) == 104, "");

struct s_140ac2990_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac2990_35) == 420, "");

struct s_140ac2990_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[332];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[256];
    uint64_t f0x290_64; /* pointer */
    uint32_t f0x298_32;
    uint32_t f0x29c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac2990_36) == 672, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ac2990_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1936];
    uint64_t f0x790_64; /* struct s_140874900_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac2990_37) == 1944, "");

struct s_140874900_0; /* likely: accessed elsewhere (types.h) */

struct s_140ac2990_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac2990_38) == 656, "");

struct s_140ac2990_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
    uint32_t f0x190_32;
    uint8_t _pad_0x194[204];
    uint64_t f0x260_64; /* pointer */
    uint32_t f0x268_32;
    uint32_t f0x26c_32;
    uint8_t _pad_0x270[24];
    uint64_t f0x288_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac2990_39) == 656, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ac2990_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140ac2990_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac2990_40) == 112, "");

struct s_140ac2990_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac2990_41) == 120, "");

struct s_140ac2990_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac2990_42) == 448, "");

struct s_140ac2990_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64; /* struct s_140ac2990_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac2990_43) == 88, "");

struct s_140ac2990_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ac2990_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac2990_44) == 136, "");

// 0x140ac2990 class_141d308c0__vf5 (1676 bytes)
// likely: that there is no result (heuristic)
void class_141d308c0__vf5(struct class_141d308c0 *this)
{
    struct s_140ac2990_32 *v1;
    struct s_140ac2990_35 *v2;
    struct s_140ac2990_36 *v3, *v7, *v14, *v16, *v29;
    struct s_140874900_0 *v4, *v5;
    struct s_14094d1d0_0 *v6;
    void *v8, *v46;
    int32_t v9, v11, v12, v17, v18, v19, v20, v23, v31, v32, v33, v34, v35, v38, v40, v42, v50, v51, v52,
        v55, v56;
    struct s_140ac2990_38 *v10;
    struct s_140ac2990_39 *v13, *v49;
    struct s_1403b9410_0 *v15;
    uint64_t v21, v22, v24, v25, v26, v30, v36, v37, v39, v41, v43, v44, v53, v54;
    uint32_t v27, v28;
    struct s_140ac2990_43 *v45;
    struct s_140ac2990_44 *v47;
    struct s_1403b9410_0 *v48;

    class_141d30380__vf5((struct class_141d30380 *)this);
    v1 = (struct s_140ac2990_32 *)this->f0x1b8_64;
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)v1->f0x68_32 < 1) {
        return;
    }
    v2 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)(this->f0x1b0_64 + 112) + 96);
    v3 = (struct s_140ac2990_36 *)this->f0x10_64;
    if (v3 == NULL || v3->f0x3c_32 != -1) {
        v4 = NULL;
        v5 = NULL;
    } else {
        v6 = *(ptr_u *)&g_1424ffc98;
        if (v6 == NULL) {
            v4 = NULL;
            v5 = NULL;
        } else if (sub_14094d1d0(v6, 0) == 0) {
            v4 = NULL;
            v5 = NULL;
        } else {
            v4 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1936);
            v5 = v4;
        }
    }
    if (this->f0x1c0_32 == -1) {
        v7 = (struct s_140ac2990_36 *)this->f0x10_64;
        if ((int32_t)v7->f0x298_32 >= 1) {
            v8 = (void *)v7->f0x290_64;
            v9 = 0;
            do {
                v10 = *(ptr_u *)v8;
                if (v10 != NULL && v10->f0x288_64 == this->f0x1b8_64) {
                    this->f0x1c0_32 = v9;
                    goto L_b15;
                }
                v11 = v9 + 1;
                v8 = v8 + 8;
                v9 = v11;
            } while (v9 < (int32_t)v7->f0x298_32);
        }
    }
L_b15:
    v12 = this->f0x1c0_32;
    if (v12 == -1) {
        v13 = NULL;
    } else {
        v14 = (struct s_140ac2990_36 *)this->f0x10_64;
        if (v12 >= (int32_t)v14->f0x298_32) {
            v13 = NULL;
        } else {
            v13 = *(ptr_u *)(v14->f0x290_64 + ((int64_t)v12 << 3));
            if (v13 != NULL) {
                if (v13->f0x288_64 == this->f0x1b8_64) goto L_b54;
                v13 = NULL;
            }
        }
        this->f0x1c0_32 = 0xffffffff;
    }
    if (v4 != NULL) {
        v13 = (struct s_140ac2990_39 *)sub_140874a50(v4, 1);
    }
    if (v13 == NULL) {
        v15 = *(ptr_u *)&g_1424f66a0;
        v16 = (struct s_140ac2990_36 *)this->f0x10_64;
        if (v15 == NULL) {
            *(uint64_u *)&g_1424f66a0 = sub_14053b0c0(u"Engine");
            sub_14053e3c0();
            v15 = *(ptr_u *)&g_1424f66a0;
        }
        if ((uint64_t)v16 == 0xffffffffffffffff) {
            v16 = (struct s_140ac2990_36 *)sub_1403ada40();
        }
        v13 = (struct s_140ac2990_39 *)sub_1403b9410(v15, v16, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        v13->f0x18c_32 = v13->f0x18c_32 & 0xffff3fff;
        v13->f0x190_32 = v13->f0x190_32 & 0xfffffe8b;
    }
    v17 = v2->f0x1a0_32;
    v18 = v13->f0x268_32;
    v19 = v18 - v17;
    if (v19 < 1) {
        if (v19 <= -1) {
            v20 = v13->f0x26c_32;
            v13->f0x268_32 = v17;
            if (v17 > v20) {
                v21 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v20, 8);
                v13->f0x26c_32 = v21;
                v22 = v13->f0x260_64;
                if (v22 != 0 || (int32_t)v21 >= 1) {
                    v13->f0x260_64 = sub_140324c10(v22, (uint32_t)(v21 << 3), 8) /* likely */;
                }
            }
            memset(v13->f0x260_64 + ((int64_t)v18 << 3), 0, (int64_t)(v17 - v18) << 3) /* likely */;
        }
    } else {
        v23 = ~v19 + v18;
        if (v17 != v23) {
            v24 = v13->f0x260_64;
            memmove(v24 + ((int64_t)v23 << 3), v24 + ((int64_t)(v19 + v23) << 3), (int64_t)(v17 - v23) << 3, v24) /* likely */;
        }
        v13->f0x268_32 = v13->f0x268_32 - v19;
        v25 = sub_1402d7bd0(v13->f0x268_32, v13->f0x26c_32, 8);
        if ((uint32_t)v25 != v13->f0x26c_32) {
            v13->f0x26c_32 = v25;
            v26 = v13->f0x260_64;
            if (v26 != 0 || (int32_t)v25 >= 1) {
                v13->f0x260_64 = sub_140324c10(v26, (uint32_t)(v25 << 3), 8) /* likely */;
            }
        }
    }
    v27 = v13->f0x18c_32;
    v13->f0x288_64 = this->f0x1b8_64;
    v28 = (((*(uint32_u *)(this->f0x1b0_64 + 128) << 19) ^ v27) & 0x80000) ^ v27;
    v13->f0x18c_32 = v28;
    v13->f0x18c_32 = ((v28 ^ *(uint32_u *)(this->f0x10_64 + 396)) & 0x10000000) ^ v28;
    v29 = (struct s_140ac2990_36 *)this->f0x10_64;
    if ((int32_t)v29->f0x298_32 >= 1) {
        v30 = 0;
        v31 = 0;
        do {
            if (*(uint64_u *)(v30 + v29->f0x290_64) == 0) {
                this->f0x1c0_32 = v31;
                *(ptr_u *)(v30 + v29->f0x290_64) = v13;
            }
            v29 = (struct s_140ac2990_36 *)this->f0x10_64;
            v32 = v31 + 1;
            v30 = v30 + 8;
            v31 = v32;
        } while (v31 < (int32_t)v29->f0x298_32);
    }
    if (this->f0x1c0_32 == -1) {
        v33 = v29->f0x298_32;
        v34 = v29->f0x29c_32;
        v35 = v33 + 1;
        v29->f0x298_32 = v35;
        if (v35 > v34) {
            v36 = sub_1402d7bd0((uint32_t)v35, (uint32_t)v34, 8);
            v29->f0x29c_32 = v36;
            v37 = v29->f0x290_64;
            if (v37 != 0 || (int32_t)v36 >= 1) {
                v29->f0x290_64 = sub_140324c10(v37, (uint32_t)(v36 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(v29->f0x290_64 + ((int64_t)v33 << 3)) = v13;
        this->f0x1c0_32 = v33;
    }
L_b54:
    v38 = v13->f0x268_32;
    if (v38 < 1) {
        return;
    }
    v39 = 0;
    v40 = 0;
    v41 = 0;
    v42 = v38;
    do {
        v43 = v2->f0x198_64 + v39;
        if (v43 == 0) goto continue_b89;
        if ((int32_t)this->f0x1d8_32 > v40) {
            v44 = *(uint64_u *)(v41 + this->f0x1d0_64);
            if (v44 != 0) goto L_b63;
        }
        if ((*(uint8_t *)(this->f0x1b0_64 + 128) & 8) != 0) {
            v44 = *(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 104) + 112);
            if (v44 != 0) goto L_b63;
        }
        v44 = *(uint64_u *)v43;
        if (v44 == 0) {
            v44 = *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 440);
        }
    L_b63:
        if (v42 > v40) {
            v45 = *(ptr_u *)(v41 + v13->f0x260_64);
            if (v45 != NULL) {
                if (*(uint64_u *)&g_1424f5df8 == 0) {
                    *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
                    sub_140505ab0();
                }
                v46 = *(ptr_u *)&g_1424f5df8;
                if (v46 == NULL) goto L_b86;
                v47 = (struct s_140ac2990_44 *)v45->f0x50_64;
                while (v47 != NULL) {
                    if (v47 == v46) goto L_b86;
                    v47 = (struct s_140ac2990_44 *)v47->f0x80_64;
                }
            }
        }
        if (v5 != NULL) {
            v45 = (struct s_140ac2990_43 *)sub_140874900(v5, 1);
            if (v45 != NULL) goto L_b78;
        }
        if (*(uint64_u *)&g_1424f5df8 == 0) {
            *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
            sub_140505ab0();
        }
        v48 = *(ptr_u *)&g_1424f5df8;
        if ((uint64_t)v13 != 0xffffffffffffffff) {
            v49 = v13;
        } else {
            v49 = (struct s_140ac2990_39 *)sub_1403ada40();
        }
        v45 = (struct s_140ac2990_43 *)sub_1403b9410(v48, v49, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    L_b78:
        v50 = v13->f0x268_32;
        if (v50 <= v40) {
            v51 = v13->f0x26c_32;
            v52 = v50 + 1;
            v13->f0x268_32 = v52;
            if (v52 > v51) {
                v53 = sub_1402d7bd0((uint32_t)v52, (uint32_t)v51, 8);
                v13->f0x26c_32 = v53;
                v54 = v13->f0x260_64;
                if (v54 != 0 || (int32_t)v53 >= 1) {
                    v13->f0x260_64 = sub_140324c10(v54, (uint32_t)(v53 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(v13->f0x260_64 + ((int64_t)v50 << 3)) = v45;
        } else {
            *(ptr_u *)(v41 + v13->f0x260_64) = v45;
        }
    L_b86:
        VCALL(v45, 127)(v45, v44) /* likely */;
        if (*(uint32_u *)&g_1423c17cc == 1) {
            VCALL(v45, 137)(v45) /* likely */;
        }
        v45->f0x10_64 = v45->f0x10_64 | 0x400000000000;
    continue_b89:
        v55 = v13->f0x268_32;
        v56 = v40 + 1;
        v39 = v39 + 80;
        v40 = v56;
        v41 = v41 + 8;
        v42 = v55;
    } while (v40 < v42);
    return;
}
