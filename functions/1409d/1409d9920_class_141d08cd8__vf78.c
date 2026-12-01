/* class_141d08cd8::vf78 @ 0x1409d9920
 * name: class_141d08cd8::vf78 (vtable); C name class_141d08cd8__vf78
 * 830 bytes, 49 blocks, 206 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d9968 sub_1406cf7c0
 *   0x1409d9982 sub_1403c3700
 *   0x1409d9998 sub_1403378d0
 *   0x1409d99aa (indirect)
 *   0x1409d99ac sub_1406cf7c0
 *   0x1409d99d8 sub_1403ada40
 *   0x1409d9a06 sub_1403b9410
 *   0x1409d9a1b (indirect)
 *   0x1409d9a26 sub_1409df680
 *   0x1409d9a58 sub_140396550
 *   0x1409d9aab sub_1406cf7c0
 *   0x1409d9ac5 sub_1403c3700
 *   0x1409d9b00 sub_140396550
 *   0x1409d9b48 sub_1402d7bd0
 *   0x1409d9b70 sub_140324c10
 *   0x1409d9b8c sub_1403378d0
 *   0x1409d9b9e (indirect)
 *   0x1409d9bb6 sub_1406cf7c0
 *   0x1409d9be1 sub_1403ada40
 *   0x1409d9c0f sub_1403b9410
 *   0x1409d9c24 (indirect)
 *   0x1409d9c2f sub_1409df680
 * structure: 22 ifs, 0 switches, 5 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d07520 u"Failed to load GlobalDataStoreClass '%s'"
 *   0x141d07580 u"Failed to load player data store class '%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d08cd8 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141d08cd8 vtable_141d08cd8 [code]
 * interface:
 *   signature: void class_141d08cd8__vf78(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d08cd8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0x90_64, f0x98_32, f0xa0_64, f0xa8_32, f0xac_32 */

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409d9920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409d9920_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d9920_32) == 136, "");

struct s_1409d9920_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d9920_33) == 8, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1409d9920_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409d9920_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d9920_34) == 136, "");

struct s_1409d9920_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d9920_35) == 8, "");

// 0x1409d9920 class_141d08cd8__vf78 (830 bytes)
// likely: that there is no result (heuristic)
void class_141d08cd8__vf78(struct class_141d08cd8 *this)
{
    uint64_t v1, v3, v6, v7, v9, v14, v16, v25, v26, v28, v32, v33;
    int32_t v2, v13, v15, v19, v21, v22, v23, v24, v34;
    void *v4, *v8, *v17, *v20, *v27;
    struct s_1409d9920_32 *v5, *v10;
    struct class_141d08cd8 *v11, *v30;
    struct s_1409d9920_33 *v12;
    struct s_1409d9920_34 *v18, *v29;
    struct s_1409d9920_35 *v31;

    if ((int32_t)this->f0x78_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = v1 + this->f0x70_64;
            if (*(uint32_u *)(v3 + 8) == 0) {
                v4 = (void *)&g_141a682c0;
            } else {
                v4 = *(ptr_u *)v3;
            }
            v5 = (struct s_1409d9920_32 *)sub_1403c3700(sub_1406cf7c0(), 0, v4, 0, 0, 0);
            if (v5 == NULL) {
                v6 = v1 + this->f0x70_64;
                if (*(uint32_u *)(v6 + 8) == 0) {
                    v7 = (uint64_t)&g_141a682c0;
                } else {
                    v7 = *(uint64_u *)v6;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Failed to load GlobalDataStoreClass '%s'", v7) /* likely */;
            } else {
                v8 = (void *)sub_1403378d0(v5, 0);
                VCALL(v8, 78)(v8) /* likely */;
                v9 = sub_1406cf7c0();
                v10 = v5;
                while ((uint64_t)v10 != v9) {
                    v10 = (struct s_1409d9920_32 *)v10->f0x80_64;
                    if (v10 == NULL) goto continue_b17;
                }
                if ((uint64_t)this != 0xffffffffffffffff) {
                    v11 = this;
                } else {
                    v11 = (struct class_141d08cd8 *)sub_1403ada40();
                }
                v12 = (struct s_1409d9920_33 *)sub_1403b9410(v5, v11, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                VCALL(v12, 79)(v12) /* likely */;
                sub_1409df680(this, v12, 0);
            }
        continue_b17:
            v13 = v2 + 1;
            v1 = v1 + 16;
            v2 = v13;
        } while (v2 < (int32_t)this->f0x78_32);
    }
    if ((int32_t)this->f0x98_32 < 1) {
        return;
    }
    v14 = 0;
    v15 = 0;
    do {
        v16 = v14 + this->f0x90_64;
        if (*(uint32_u *)(v16 + 8) == 0) {
            v17 = (void *)&g_141a682c0;
        } else {
            v17 = *(ptr_u *)v16;
        }
        v18 = (struct s_1409d9920_34 *)sub_1403c3700(sub_1406cf7c0(), 0, v17, 0, 0, 0);
        if (v18 != NULL) {
            v19 = this->f0xa8_32;
            if (v19 >= 1) {
                v20 = (void *)this->f0xa0_64;
                v21 = 0;
                do {
                    if (*(uint64_u *)v20 == (uint64_t)v18) goto L_b37;
                    v22 = v21 + 1;
                    v20 = v20 + 8;
                    v21 = v22;
                } while (v21 < v19);
            }
            v23 = this->f0xac_32;
            v24 = v19 + 1;
            this->f0xa8_32 = v24;
            if (v24 > v23) {
                v25 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v23, 8);
                this->f0xac_32 = v25;
                v26 = this->f0xa0_64;
                if (v26 != 0 || (int32_t)v25 >= 1) {
                    this->f0xa0_64 = sub_140324c10(v26, (uint32_t)(v25 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(this->f0xa0_64 + ((int64_t)v19 << 3)) = v18;
        L_b37:
            v27 = (void *)sub_1403378d0(v18, 0);
            VCALL(v27, 78)(v27) /* likely */;
            if (*(uint32_u *)&g_1423b8e00 == 0 || *(uint32_u *)&g_1423c1728 != 0) goto continue_b46;
            v28 = sub_1406cf7c0();
            v29 = v18;
            while ((uint64_t)v29 != v28) {
                v29 = (struct s_1409d9920_34 *)v29->f0x80_64;
                if (v29 == NULL) goto continue_b46;
            }
            if ((uint64_t)this != 0xffffffffffffffff) {
                v30 = this;
            } else {
                v30 = (struct class_141d08cd8 *)sub_1403ada40();
            }
            v31 = (struct s_1409d9920_35 *)sub_1403b9410(v18, v30, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            VCALL(v31, 79)(v31) /* likely */;
            sub_1409df680(this, v31, 0);
        } else {
            v32 = v14 + this->f0x90_64;
            if (*(uint32_u *)(v32 + 8) == 0) {
                v33 = (uint64_t)&g_141a682c0;
            } else {
                v33 = *(uint64_u *)v32;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Failed to load player data store class '%s'", v33) /* likely */;
        }
    continue_b46:
        v34 = v15 + 1;
        v14 = v14 + 16;
        v15 = v34;
    } while (v15 < (int32_t)this->f0x98_32);
    return;
}
