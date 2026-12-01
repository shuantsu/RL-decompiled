/* class_141c81748::vf86 @ 0x140723310
 * name: class_141c81748::vf86 (vtable); C name class_141c81748__vf86
 * 1154 bytes, 62 blocks, 295 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140723337 (indirect)
 *   0x140723358 sub_14087e400
 *   0x140723364 sub_140885b90
 *   0x1407233c7 sub_1402d7bd0
 *   0x1407233ed sub_140324c10
 *   0x140723413 memset (import)
 *   0x140723459 sub_140324820
 *   0x1407234e9 sub_140324820
 *   0x140723527 memmove (import)
 *   0x140723545 sub_1402d7bd0
 *   0x140723573 sub_140324c10
 *   0x1407235a8 sub_1402d3fe0
 *   0x1407235ca sub_1407070f0
 *   0x1407235dc sub_140708240
 *   0x140723626 sub_1402d7bd0
 *   0x14072364d sub_140324c10
 *   0x140723685 memmove (import)
 *   0x14072369f memset (import)
 *   0x1407236c5 sub_14071aa00
 *   0x140723701 sub_1402d3fe0
 *   0x140723719 sub_140324820
 *   0x14072373e sub_1403a9c70
 *   0x140723751 (indirect)
 *   0x14072376f (indirect)
 * structure: 35 ifs, 0 switches, 5 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fbda0 g_1424fbda0 read 8
 *   0x1424fef90 g_1424fef90 read|write 8
 * class: class_141c81748 (slot 86, overrides sub_14089ac80; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 86 of 0x141c81748 vtable_141c81748 [code]
 *   slot 86 of 0x141ee0db0 vtable_141ee0db0 [code]
 * interface:
 *   signature: void class_141c81748__vf86(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c81748; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_32, f0xf0_64, f0xf8_32, f0xfc_32, f0x100_64, f0x108_32, f0x10c_32 */

struct s_140723310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140723310_33 * */
    uint8_t _pad_0x58[152];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140723310_32) == 268, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140723310_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140723310_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140723310_33) == 136, "");

struct s_140708240_0; /* likely: accessed elsewhere (types.h) */

// 0x140723310 class_141c81748__vf86 (1154 bytes)
// likely: that there is no result (heuristic)
void class_141c81748__vf86(struct class_141c81748 *this)
{
    struct s_140723310_32 *v1, *v2;
    void *v3;
    struct s_140723310_33 *v4;
    int32_t v5, v6, v8, v9, v17, v24, v25, v27, v29, v31, v34, v35, v36, v42, v43, v48, v50;
    uint32_t v7, v15, v33, v37, v39, v41, v52, v53;
    uint64_t v10, v11, v12, v13, v14, v16, v18, v19, v20, v21, v22, v23, v26, v28, v32, v44, v45, v46,
        v47, v49, v51;
    struct s_140708240_0 *v30;
    int64_t v38, v40;
    uint64_t local_38;
    uint8_t local_30[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    this->vt->vf6(this, 1) /* likely */;
    v1 = (struct s_140723310_32 *)this->f0x58_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_1424fef90;
        if (v3 == NULL) {
            *(uint64_u *)&g_1424fef90 = sub_14087e400(u"Engine");
            sub_140885b90();
            v3 = *(ptr_u *)&g_1424fef90;
            if (v3 == NULL) {
                v2 = (struct s_140723310_32 *)this->f0x58_64;
                goto L_b7;
            }
        }
        v4 = (struct s_140723310_33 *)v1->f0x50_64;
        if (v4 == NULL) {
            v2 = NULL;
        } else {
            while (v4 != v3) {
                v4 = (struct s_140723310_33 *)v4->f0x80_64;
                if (v4 == NULL) {
                    v2 = NULL;
                    goto L_b7;
                }
            }
            v2 = (struct s_140723310_32 *)this->f0x58_64;
        }
    }
L_b7:
    v5 = v2->f0xf8_32;
    v6 = this->f0xf8_32;
    if (v6 >= v5) {
        if (v6 > v5) {
            if (v5 != 0) {
                v7 = v6 - v5;
                v8 = v5 - 1;
                shadow_0 = v8;
                v9 = v8 + v7;
                v10 = (int64_t)v8 << 6;
                if (v8 < v9) {
                    v11 = v10;
                    v12 = v9 - (int64_t)v8;
                    do {
                        v13 = this->f0xf0_64 + v11;
                        *(uint64_u *)(v13 + 8) = 0;
                        v14 = *(uint64_u *)v13;
                        if (v14 != 0) {
                            sub_140324820(v14) /* likely */;
                            *(uint64_u *)v13 = 0;
                        }
                        v11 = v11 + 64;
                        v12 = v12 - 1;
                    } while (v12 != 0);
                }
                v15 = this->f0xf8_32 - shadow_0;
                if (v15 != v7) {
                    v16 = this->f0xf0_64;
                    memmove(v16 + v10, v16 + ((int64_t)v9 << 6), (int64_t)(int32_t)(v15 - v7) << 6) /* likely */;
                }
                this->f0xf8_32 = this->f0xf8_32 - v7;
                v17 = (uint32_t)sub_1402d7bd0(this->f0xf8_32, this->f0xfc_32, 64);
                if ((uint32_t)v17 == this->f0xfc_32) goto L_b36;
                this->f0xfc_32 = v17;
                v18 = this->f0xf0_64;
                if (v18 == 0 && v17 < 1) goto L_b36;
                v19 = (uint32_t)(v17 << 6);
            } else {
                if (v6 >= 1) {
                    v20 = 0;
                    v21 = v6;
                    do {
                        v22 = this->f0xf0_64 + v20;
                        *(uint64_u *)(v22 + 8) = 0;
                        v23 = *(uint64_u *)v22;
                        if (v23 != 0) {
                            sub_140324820(v23) /* likely */;
                            *(uint64_u *)v22 = 0;
                        }
                        v20 = v20 + 64;
                        v21 = v21 - 1;
                    } while (v21 != 0);
                }
                this->f0xf8_32 = 0;
                if (this->f0xfc_32 == 0) goto L_b36;
                this->f0xfc_32 = 0;
                v18 = this->f0xf0_64;
                if (v18 == 0) goto L_b36;
                v19 = 0;
            }
            this->f0xf0_64 = sub_140324c10(v18, v19, 8) /* likely */;
        }
    } else {
        this->f0xf8_32 = v5;
        v24 = this->f0xfc_32;
        if (v5 <= v24) {
            memset(((int64_t)v6 << 6) + this->f0xf0_64, 0, (int64_t)(v5 - v6) << 6) /* likely */;
        } else {
            v25 = (uint32_t)sub_1402d7bd0((uint32_t)v5, (uint32_t)v24, 64);
            this->f0xfc_32 = v25;
            v26 = this->f0xf0_64;
            if (v26 != 0 || v25 >= 1) {
                this->f0xf0_64 = sub_140324c10(v26, (uint32_t)(v25 << 6), 8) /* likely */;
                memset(((int64_t)v6 << 6) + this->f0xf0_64, 0, (int64_t)(v5 - v6) << 6) /* likely */;
            } else {
                memset(((int64_t)v6 << 6) + this->f0xf0_64, 0, (int64_t)(v5 - v6) << 6) /* likely */;
            }
        }
    }
L_b36:
    if ((int32_t)this->f0xf8_32 >= 1) {
        v27 = 0;
        do {
            v28 = (int64_t)v27 << 6;
            sub_1402d3fe0(v28 + this->f0xf0_64, v2->f0xf0_64 + v28);
            v29 = v27 + 1;
            v27 = v29;
        } while (v27 < (int32_t)this->f0xf8_32);
    }
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    v30 = (struct s_140708240_0 *)sub_1407070f0(this);
    if (v30 == NULL) {
        v31 = 0;
        v32 = 0;
    } else {
        sub_140708240(v30, &local_38);
        v31 = *(uint32_u *)local_30;
        v32 = local_38;
    }
    v33 = this->f0x108_32;
    v34 = v33 - v31;
    v35 = v2->f0x108_32;
    if (v34 >= v35) {
        if (v34 > v35) {
            if (v35 != 0) {
                v36 = v34 - v35;
                if (v36 >= 1) {
                    v37 = v36;
                    v38 = (uint32_t)(v35 - 1);
                    sub_14071aa00((void *)this + 256, v38, v37, 1);
                }
            } else {
                v39 = v34;
                v40 = 0;
                sub_14071aa00((void *)this + 256, v40, v39, 1);
            }
        }
    } else {
        v41 = v35 - v34;
        shadow_0 = v41;
        v42 = v41 + v33;
        this->f0x108_32 = v42;
        v43 = this->f0x10c_32;
        if (v42 > v43) {
            v44 = sub_1402d7bd0((uint32_t)v42, (uint32_t)v43, 72);
            this->f0x10c_32 = v44;
            v45 = this->f0x100_64;
            if (v45 != 0 || (int32_t)v44 >= 1) {
                this->f0x100_64 = sub_140324c10(v45, (uint32_t)(v44 * 9) << 3, 8) /* likely */;
            }
        }
        v46 = this->f0x100_64;
        v47 = (int64_t)v34 * 72;
        memmove(v46 + (int64_t)v35 * 72, v47 + v46, (int64_t)v31 * 72, v46) /* likely */;
        memset(this->f0x100_64 + v47, 0, (int64_t)(int32_t)shadow_0 * 72) /* likely */;
    }
    if ((int32_t)v2->f0x108_32 >= 1) {
        v48 = 0;
        do {
            v49 = v48;
            sub_1402d3fe0(this->f0x100_64 + ((v49 * 9 + 2) << 3), v2->f0x100_64 + 16 + v49 * 72);
            v50 = v48 + 1;
            v48 = v50;
        } while (v48 < (int32_t)v2->f0x108_32);
    }
    if (v32 != 0) {
        sub_140324820(v32) /* likely */;
    }
    shadow_0 = 0;
    v51 = (uint64_t)this->vt->vf67;
    ((fn_t)v51)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fbda0, 0), &shadow_0, 0) /* likely */;
    v52 = this->f0x60_32;
    v53 = shadow_0;
    this->f0x60_32 = v53;
    if (v52 != v53) {
        this->vt->vf58(this, 1, 0) /* likely */;
    }
    return;
}
