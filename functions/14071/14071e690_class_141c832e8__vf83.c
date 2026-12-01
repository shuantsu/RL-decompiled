/* class_141c832e8::vf83 @ 0x14071e690
 * name: class_141c832e8::vf83 (vtable); C name class_141c832e8__vf83
 * 616 bytes, 32 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071e6e5 (indirect)
 *   0x14071e6fb sub_14094d270
 *   0x14071e70f (indirect)
 *   0x14071e73f sub_1403a9c70
 *   0x14071e752 (indirect)
 *   0x14071e777 (indirect)
 *   0x14071e7a4 sub_140324c10
 *   0x14071e7c0 (indirect)
 *   0x14071e7e5 sub_14063d250
 *   0x14071e7f1 sub_14063f5e0
 *   0x14071e8d7 sub_140324820
 * structure: 21 ifs, 0 switches, 4 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424fb490 g_1424fb490 read|write 8
 *   0x1424fbc68 g_1424fbc68 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c832e8 (slot 83, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 83 of 0x141c832e8 vtable_141c832e8 [code]
 *   slot 83 of 0x141c83828 vtable_141c83828 [code]
 * interface:
 *   signature: void class_141c832e8__vf83(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c832e8::vf82 at 0x14070f3f5, through class_141c832e8::vf83
 */
struct class_141c832e8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x70_64, f0x78_32, f0x7c_32, f0x80_64 */

struct s_14071e690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071e690_32) == 116, "");

struct s_14071e690_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint8_t f0xc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071e690_33) == 193, "");

struct s_14071e690_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071e690_34) == 8, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_14071e690_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14071e690_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071e690_35) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14071e690_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14071e690_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071e690_36) == 136, "");

// 0x14071e690 class_141c832e8__vf83 (616 bytes)
// likely: that there is no result (heuristic)
void class_141c832e8__vf83(struct class_141c832e8 *this)
{
    struct s_14071e690_32 *v1;
    int32_t v2, v13, v15;
    uint64_t v3, v6, v10, v11, v12, v16, v22, v25;
    uint32_t v4;
    void *v5, *v14, *v18, *v20, *v21, *v23, *v24;
    struct s_14071e690_34 *v7, *v8, *v9;
    struct s_14071e690_35 *v17;
    struct s_14071e690_36 *v19;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14071e690_32 *)this->f0x60_64;
    v2 = v1->f0x70_32;
    if (v2 < 1) {
        v3 = v2;
        v4 = 0;
    } else {
        v5 = (void *)v1->f0x68_64;
        v4 = 0;
        v6 = v2;
        for (;;) {
            v4 = (*(uint8_t *)(*(uint64_u *)v5 + 192) & 8) != 0 ? 1 : v4;
            v3 = v6 - 1;
            if (v6 != 1) {
                v5 = v5 + 8;
                v6 = v3;
            } else {
                break;
            }
        }
    }
    v7 = (struct s_14071e690_34 *)this->f0x68_64;
    if (v7 != NULL) {
        if ((uint32_t)VCALL(v7, 14)(v7, v3) /* likely */ == 0) {
            if (*(uint32_u *)&g_1423b8e00 != 0) {
                if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) == 0) {
                    v8 = (struct s_14071e690_34 *)this->f0x68_64;
                    VCALL(v8, 158)(v8, this->f0x60_64) /* likely */;
                    goto L_b10;
                }
            }
            if (v4 != 0) {
                v9 = (struct s_14071e690_34 *)this->f0x68_64;
                v10 = *(uint64_u *)&g_1424fbc68;
                shadow_0 = this->f0x60_64;
                v11 = *(uint64_u *)(v9->f0x0_64 + 536);
                ((fn_t)v11)(v9, sub_1403a9c70(v9, v10, 0), &shadow_0, 0) /* likely */;
            }
        }
    }
L_b10:
    if ((int32_t)this->f0x78_32 >= 1) {
        v12 = 0;
        v13 = 0;
        do {
            v14 = *(ptr_u *)(v12 + this->f0x70_64);
            VCALL(v14, 81)(v14, *(uint64_u *)(*(uint64_u *)(this->f0x60_64 + 104) + v12)) /* likely */;
            v15 = v13 + 1;
            v12 = v12 + 8;
            v13 = v15;
        } while (v13 < (int32_t)this->f0x78_32);
    }
    this->f0x78_32 = 0;
    if (this->f0x7c_32 != 0) {
        this->f0x7c_32 = 0;
        v16 = this->f0x70_64;
        if (v16 != 0) {
            this->f0x70_64 = sub_140324c10(v16, 0, 8) /* likely */;
        }
    }
    if (this->f0x80_64 == 0) {
        return;
    }
    v17 = (struct s_14071e690_35 *)this->vt->vf78(this) /* likely */;
    if (v17 != NULL) {
        v18 = *(ptr_u *)&g_1424fb490;
        if (v18 == NULL) {
            *(uint64_u *)&g_1424fb490 = sub_14063d250(u"Engine");
            sub_14063f5e0();
            v18 = *(ptr_u *)&g_1424fb490;
            if (v18 == NULL) goto L_b25;
        }
        v19 = (struct s_14071e690_36 *)v17->f0x50_64;
        if (v19 == NULL) goto L_b29;
        while (v19 != v18) {
            v19 = (struct s_14071e690_36 *)v19->f0x80_64;
            if (v19 == NULL) goto L_b29;
        }
    L_b25:
        v20 = (void *)this->f0x80_64;
        if (v20 != NULL) {
            v21 = (void *)v17 + 632;
            v22 = 2;
            for (;;) {
                v23 = v21 + 128;
                v24 = v20 + 128;
                *(uint128_u *)v21 = *(uint128_u *)v20;
                *(uint128_u *)(v21 + 16) = *(uint128_u *)(v20 + 16);
                *(uint128_u *)(v21 + 32) = *(uint128_u *)(v20 + 32);
                *(uint128_u *)(v21 + 48) = *(uint128_u *)(v20 + 48);
                *(uint128_u *)(v21 + 64) = *(uint128_u *)(v20 + 64);
                *(uint128_u *)(v21 + 80) = *(uint128_u *)(v20 + 80);
                *(uint128_u *)(v21 + 96) = *(uint128_u *)(v20 + 96);
                *(uint128_u *)(v21 + 112) = *(uint128_u *)(v20 + 112);
                if (v22 != 1) {
                    v21 = v23;
                    v20 = v24;
                    v22 = v22 - 1;
                } else {
                    break;
                }
            }
            *(uint128_u *)v23 = *(uint128_u *)v24;
            *(uint128_u *)(v21 + 144) = *(uint128_u *)(v20 + 144);
            *(uint128_u *)(v21 + 160) = *(uint128_u *)(v20 + 160);
            *(uint128_u *)(v21 + 176) = *(uint128_u *)(v20 + 176);
            *(uint128_u *)(v21 + 192) = *(uint128_u *)(v20 + 192);
            *(uint128_u *)(v21 + 208) = *(uint128_u *)(v20 + 208);
            *(uint64_u *)(v21 + 224) = *(uint64_u *)(v20 + 224);
        }
    }
L_b29:
    v25 = this->f0x80_64;
    if (v25 != 0) {
        sub_140324820(v25) /* likely */;
        this->f0x80_64 = 0;
    }
    return;
}
