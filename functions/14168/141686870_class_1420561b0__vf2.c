/* class_1420561b0::vf2 @ 0x141686870
 * name: class_1420561b0::vf2 (vtable); C name class_1420561b0__vf2
 * 504 bytes, 36 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416868c0 sub_141386b30
 *   0x1416868d0 sub_1416383b0
 *   0x1416868f7 sub_1413c4da0
 *   0x14168690b sub_141616f10
 *   0x141686923 sub_141613d70
 *   0x141686940 sub_141650600
 *   0x141686947 sub_141650390
 *   0x141686956 sub_1413c5580
 *   0x141686997 (indirect)
 *   0x1416869ab sub_1415b41e0
 *   0x1416869c8 sub_141650600
 *   0x1416869cf sub_141650390
 *   0x1416869f1 sub_141543270
 *   0x141686a0e sub_141650600
 *   0x141686a15 sub_141650390
 *   0x141686a33 (indirect)
 *   0x141686a46 sub_14135f720
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142023858 "SendLangBarMessage"
 * class: class_1420561b0 (slot 2, overrides class_142023220::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x1420561b0 vtable_1420561b0 [code]
 * interface:
 *   signature: void class_1420561b0__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420561b0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0xb0_64 */

struct s_141686870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141686870_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141686870_32) == 32, "");

struct s_141686870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141686870_34 * */
    uint8_t _pad_0x50[776];
    uint64_t f0x358_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141686870_33) == 864, "");

struct s_141686870_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[255];
    uint64_t f0x1b0_64; /* struct s_141613d70_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141686870_34) == 440, "");

struct s_141686870_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141686870_35) == 110, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141686870_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141686870_36) == 28, "");

struct s_141613d70_1; /* likely: accessed elsewhere (types.h) */

struct s_141686870_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141686870_37) == 28, "");

struct s_141686870_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141686870_38) == 36, "");

// 0x141686870 class_1420561b0__vf2 (504 bytes)
// likely: that there is no result (heuristic)
void class_1420561b0__vf2(struct class_1420561b0 *this, void *a2)
{
    uint64_t v1;
    struct s_141686870_32 *v2;
    struct s_141686870_33 *v3;
    struct s_141686870_34 *v4;
    struct s_141686870_35 *v5, *v19;
    void *v6, *v11, *v13, *v18;
    struct s_141686870_36 *v7;
    uint32_t v8, v10, v14, v16, v17;
    struct s_141686870_37 *v9;
    bool v12;
    struct s_141686870_38 *v15;
    uint32_t local_b8;
    uint64_t local_b0;
    uint8_t local_98[16];
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint32_t local_68;
    uint8_t local_48[8];
    uint64_t local_40;
    uint32_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0xb0_64;
    v2 = (struct s_141686870_32 *)this->f0x20_64;
    local_88 = 0;
    local_80 = 0;
    local_b8 = 0;
    local_b0 = 0;
    v3 = (struct s_141686870_33 *)v2->f0x18_64;
    v4 = (struct s_141686870_34 *)v3->f0x48_64;
    sub_141386b30(v2, local_98, v1, 0) /* likely */;
    sub_1416383b0(v3, local_98, &local_b8);
    v5 = *(ptr_u *)a2;
    v6 = (void *)v5 + ((uint64_t)v5->f0x6d_8 << 2);
    if (v6 != NULL) {
        v7 = (struct s_141686870_36 *)sub_1413c4da0(v3->f0x358_64, "SendLangBarMessage");
        shadow_0 = (uint64_t)v7;
        v7->f0x18_32 = v7->f0x18_32 + 1;
        sub_141616f10(&local_68, &shadow_0);
        sub_141613d70(local_48, *(uint64_u *)(v3->f0x48_64 + 432), &local_68);
        v8 = local_68;
        if ((uint8_t)(v8 & 0x1f) >= 10) {
            if (((uint8_t)(v8 >> 9) & 1) == 0) {
                sub_141650390(&local_68);
            } else {
                sub_141650600(&local_68);
            }
        }
        v9 = (struct s_141686870_37 *)shadow_0;
        v10 = v9->f0x18_32;
        v9->f0x18_32 = v10 - 1;
        if (v10 == 1) {
            sub_1413c5580(v9);
        }
        v11 = *(ptr_u *)(v6 + 16);
        v12 = v11 != NULL;
        if (v12) {
            v13 = v11;
        } else {
            v13 = *(ptr_u *)(v6 + 8);
        }
        if (((uint8_t)(uint64_t)v13 & 1) != 0) {
            v13 = v13 - 1;
        }
        if (v13 != NULL) {
            if (!v12) {
                v11 = *(ptr_u *)(v6 + 8);
            }
            if (((uint8_t)(uint64_t)v11 & 1) != 0) {
                v11 = v11 - 1;
            }
            if (*(uint8_t *)VCALL(v11, 3)(v11, &shadow_0, local_48, &local_b8) /* likely */ == 0 && v4->f0xb0_8 != 0) {
                sub_1415b41e0(v4);
            }
        }
        v14 = local_38;
        if ((uint8_t)(v14 & 0x1f) >= 10) {
            if (((uint8_t)(v14 >> 9) & 1) == 0) {
                sub_141650390(&local_38);
            } else {
                sub_141650600(&local_38);
            }
        }
        v15 = (struct s_141686870_38 *)local_40;
        if (v15 != NULL && ((uint8_t)(uint64_t)v15 & 1) == 0) {
            v16 = v15->f0x20_32;
            if ((v16 & 0x3fffff) != 0) {
                v15->f0x20_32 = v16 - 1;
                sub_141543270(v15);
            }
        }
    }
    v17 = local_b8;
    if ((uint8_t)(v17 & 0x1f) >= 10) {
        if (((uint8_t)(v17 >> 9) & 1) == 0) {
            sub_141650390(&local_b8);
        } else {
            sub_141650600(&local_b8);
        }
    }
    if (((uint8_t)(local_80 >> 6) & 1) != 0) {
        v18 = (void *)local_88;
        VCALL(v18, 2)(v18, local_98, local_78) /* likely */;
        local_88 = 0;
    }
    v19 = *(ptr_u *)a2;
    local_80 = 0;
    if (v19 != NULL) {
        sub_14135f720(v19);
    }
    return;
}
