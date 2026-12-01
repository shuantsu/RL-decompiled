/* class_141cd9438::vf78 @ 0x1408c6a80
 * name: class_141cd9438::vf78 (vtable); C name class_141cd9438__vf78
 * 954 bytes, 44 blocks, 225 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408c6abd sub_140900e00
 *   0x1408c6acc sub_1408de020
 *   0x1408c6b09 sub_140901ae0
 *   0x1408c6b15 sub_140904e50
 *   0x1408c6b62 sub_1403a9c70
 *   0x1408c6b74 (indirect)
 *   0x1408c6b9b sub_1403a9c70
 *   0x1408c6bad (indirect)
 *   0x1408c6be0 sub_1408db340
 *   0x1408c6bfd sub_1408da7e0
 *   0x1408c6c86 sub_1409b6300
 *   0x1408c6c92 sub_1409bb120
 *   0x1408c6cd6 sub_14073dc20
 *   0x1408c6cfa sub_1409b6300
 *   0x1408c6d06 sub_1409bb120
 *   0x1408c6d5d sub_1403b9c30
 *   0x1408c6d80 sub_1409b6da0
 *   0x1408c6d8c sub_1409bb800
 *   0x1408c6dd8 sub_1402d7bd0
 *   0x1408c6dfa sub_140324c10
 *   0x1408c6e12 sub_1409b3ba0
 * structure: 27 ifs, 0 switches, 3 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141cd4770 u"None"
 * globals:
 *   0x1424fbaa0 g_1424fbaa0 read 8
 *   0x1424ff9a8 g_1424ff9a8 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142500328 g_142500328 read|write 8
 *   0x142500330 g_142500330 read|write 8
 * class: class_141cd9438 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141cd9438 vtable_141cd9438 [code]
 * interface:
 *   signature: void class_141cd9438__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd9438; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_8, f0x74_64, f0x7c_64 */

struct s_1408c6a80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1408c6a80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c6a80_1) == 144, "");

struct s_1408c6a80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* struct s_1408c6a80_33 * */
    uint8_t _pad_0x98[392];
    uint64_t f0x220_64;
    uint32_t f0x228_32;
    uint64_t f0x22c_64;
    uint32_t f0x234_32;
    uint8_t _pad_0x238[72];
    uint64_t f0x280_64; /* struct s_140900e00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c6a80_32) == 648, "");

struct s_140900e00_0; /* likely: accessed elsewhere (types.h) */

struct s_140900e00_16; /* likely: accessed elsewhere (types.h) */

struct s_1408c6a80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1408c6a80_34 * */
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c6a80_33) == 168, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408c6a80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408c6a80_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c6a80_34) == 136, "");

struct s_1408c6a80_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c6a80_35) == 12, "");

struct s_14073dc20_1; /* likely: accessed elsewhere (types.h) */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_1408c6a80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408c6a80_37 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[488];
    uint64_t f0x268_64; /* struct s_1408c6a80_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c6a80_36) == 624, "");

struct s_1408c6a80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408c6a80_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c6a80_37) == 136, "");

struct s_1403b9c30_0; /* likely: accessed elsewhere (types.h) */

struct s_1408c6a80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408c6a80_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c6a80_38) == 88, "");

struct s_1408c6a80_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408c6a80_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c6a80_39) == 136, "");

// 0x1408c6a80 class_141cd9438__vf78 (954 bytes)
// likely: that there is no result (heuristic)
void class_141cd9438__vf78(struct class_141cd9438 *this, struct s_1408c6a80_1 *a2)
{
    struct s_1408c6a80_32 *v1;
    struct s_140900e00_16 *v2;
    uint64_t v3, v6, v20, v21, v26, v27, v29, v30;
    struct s_1408c6a80_33 *v4, *v22;
    uint32_t v5, v7;
    struct s_1408c6a80_35 *v8;
    struct s_14073dc20_1 *v9;
    struct s_1408c6a80_36 *v10;
    void *v11, *v15, *v23, *v25, *v28;
    struct s_1408c6a80_37 *v12;
    struct s_1403b9c30_0 *v13;
    struct s_1408c6a80_38 *v14;
    struct s_1408c6a80_39 *v16;
    int32_t v17, v18, v19;
    struct s_1408c6a80_34 *v24;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0x68_64 == 0) {
        return;
    }
    v1 = (struct s_1408c6a80_32 *)a2->f0x88_64;
    v2 = (struct s_140900e00_16 *)sub_140900e00(v1->f0x280_64, this->f0x74_64);
    v3 = sub_1408de020(v1, this->f0x7c_64);
    if ((this->f0x70_8 & 1) == 0) {
        v4 = (struct s_1408c6a80_33 *)v1->f0x90_64;
        local_48 = 0;
        local_40 = 1;
        if (v2 == NULL) {
            if ((uint32_t)v3 == -1) {
                if (v4 == NULL) {
                    v5 = v1->f0x228_32;
                    local_38 = v1->f0x220_64;
                    v6 = v1->f0x22c_64;
                    local_30 = v5;
                    v7 = v1->f0x234_32;
                    local_48 = v6;
                } else {
                    local_38 = v4->f0x90_64;
                    local_30 = v4->f0x98_32;
                    local_48 = v4->f0x9c_64;
                    v7 = v4->f0xa4_32;
                }
                local_40 = v7;
            } else {
                v8 = (struct s_1408c6a80_35 *)sub_1408da7e0(v1, &local_28, this->f0x7c_64, 0);
                local_38 = v8->f0x0_64;
                local_30 = v8->f0x8_32;
            }
        } else {
            sub_1408db340(v1, this->f0x74_64, &local_38, &local_48, 0);
        }
        v9 = *(ptr_u *)&g_142500328;
        shadow_0 = 0;
        if (v9 == NULL) {
            *(uint64_u *)&g_142500328 = sub_1409b6300(u"Engine");
            sub_1409bb120();
            v9 = *(ptr_u *)&g_142500328;
        }
        v10 = (struct s_1408c6a80_36 *)sub_14073dc20(*(uint64_u *)&g_1424ffc98, v9, shadow_0, &local_38, &local_48, 0, 0, 0, 0, 0, 0, 0);
        if (v10 == NULL) {
            return;
        }
        v11 = *(ptr_u *)&g_142500328;
        if (v11 == NULL) {
            *(uint64_u *)&g_142500328 = sub_1409b6300(u"Engine");
            sub_1409bb120();
            v11 = *(ptr_u *)&g_142500328;
            if (v11 == NULL) goto L_b30;
        }
        v12 = (struct s_1408c6a80_37 *)v10->f0x50_64;
        if (v12 == NULL) {
            return;
        }
        while (v12 != v11) {
            v12 = (struct s_1408c6a80_37 *)v12->f0x80_64;
            if (v12 == NULL) {
                return;
            }
        }
    L_b30:
        v13 = (struct s_1403b9c30_0 *)this->f0x68_64;
        v14 = (struct s_1408c6a80_38 *)sub_1403b9c30(v13, __noarg, v10, u"None", 0xffffffffffffffff, 0, 0);
        if (v14 != NULL) {
            v15 = *(ptr_u *)&g_142500330;
            if (v15 == NULL) {
                *(uint64_u *)&g_142500330 = sub_1409b6da0(u"Engine");
                sub_1409bb800();
                v15 = *(ptr_u *)&g_142500330;
                if (v15 == NULL) goto L_b37;
            }
            v16 = (struct s_1408c6a80_39 *)v14->f0x50_64;
            if (v16 == NULL) {
                v14 = NULL;
            } else {
                while (v16 != v15) {
                    v16 = (struct s_1408c6a80_39 *)v16->f0x80_64;
                    if (v16 == NULL) {
                        v14 = NULL;
                        break;
                    }
                }
            }
        }
    L_b37:
        v10->f0x268_64 = (uint64_t)v14;
        v17 = v10->f0x78_32;
        v18 = v10->f0x7c_32;
        v19 = v17 + 1;
        v10->f0x78_32 = v19;
        if (v19 > v18) {
            v20 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v18, 8);
            v10->f0x7c_32 = v20;
            v21 = v10->f0x70_64;
            if (v21 != 0 || (int32_t)v20 >= 1) {
                v10->f0x70_64 = sub_140324c10(v21, (uint32_t)(v20 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(v10->f0x70_64 + ((int64_t)v17 << 3)) = v14;
        sub_1409b3ba0(v10->f0x268_64);
    } else {
        if ((uint32_t)v3 == -1 && v2 == NULL) {
            return;
        }
        v22 = (struct s_1408c6a80_33 *)v1->f0x90_64;
        if (v22 != NULL) {
            v23 = *(ptr_u *)&g_1424ff9a8;
            if (v23 == NULL) {
                *(uint64_u *)&g_1424ff9a8 = sub_140901ae0(u"Engine");
                sub_140904e50();
                v23 = *(ptr_u *)&g_1424ff9a8;
                if (v23 == NULL) goto L_b12;
            }
            v24 = (struct s_1408c6a80_34 *)v22->f0x50_64;
            if (v24 == NULL) goto L_b11;
            while (v24 != v23) {
                v24 = (struct s_1408c6a80_34 *)v24->f0x80_64;
                if (v24 == NULL) goto L_b11;
            }
        L_b12:
            v25 = (void *)v22->f0x0_64;
            v26 = *(uint64_u *)&g_1424fbaa0;
            *(uint32_u *)local_20 = 0;
            local_28 = (uint64_t)this;
            v27 = *(uint64_u *)(v25 + 536);
            ((fn_t)v27)(v22, sub_1403a9c70(v22, v26, 0), &local_28, 0) /* likely */;
            return;
        }
    L_b11:
        v28 = (void *)v1->f0x0_64;
        v29 = *(uint64_u *)&g_1424fbaa0;
        *(uint64_u *)local_20 = 0;
        local_28 = (uint64_t)this;
        v30 = *(uint64_u *)(v28 + 536);
        ((fn_t)v30)(v1, sub_1403a9c70(v1, v29, 0), &local_28, 0) /* likely */;
    }
    return;
}
