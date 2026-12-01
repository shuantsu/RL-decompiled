/* class_141c20438::vf155 @ 0x140812f90
 * name: class_141c20438::vf155 (vtable); C name class_141c20438__vf155
 * 1038 bytes, 53 blocks, 224 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140812fca sub_1403963c0
 *   0x140812ffe sub_140324c10
 *   0x14081302a sub_1408e01d0
 *   0x140813034 sub_1408d8ab0
 *   0x140813054 sub_1405f1a60
 *   0x140813060 sub_1405f52e0
 *   0x14081306c sub_1403ada40
 *   0x14081309d sub_1403b9410
 *   0x1408130c5 sub_1408dc670
 *   0x14081310b sub_1405f1ba0
 *   0x140813117 sub_1405f53a0
 *   0x14081312b sub_1405ef920
 *   0x140813173 sub_1405f1ba0
 *   0x14081317f sub_1405f53a0
 *   0x1408131d6 sub_1402d7bd0
 *   0x1408131fe sub_140324c10
 *   0x14081323e sub_1402ef3a0
 *   0x140813267 sub_1403a6150
 *   0x140813285 sub_140324820
 *   0x1408132b0 sub_140324820
 *   0x1408132ce sub_1403963c0
 *   0x1408132f5 sub_1402d7bd0
 *   0x14081331d sub_140324c10
 *   0x140813337 sub_140819130
 *   0x140813366 sub_1408e2510
 * structure: 30 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141ca2910 u"AGearPawn::PreviewBeginAnimControl, no Mesh!!!"
 *   0x141ca2970 u"DefaultAnimSlotName"
 *   0x141ca2998 u"MatineePreview"
 *   0x141ca29c0 u"MAT_BeginAnimControl, no Mesh!!!"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b9f00 g_1423b9f00 stored
 *   0x1424f9e90 g_1424f9e90 read|write 8
 *   0x1424fa068 g_1424fa068 read|write 8
 * class: class_141c20438 (slot 155, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 155 of 0x141c20438 vtable_141c20438 [code]
 *   slot 155 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 155 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 155 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 155 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 155 of 0x141eda310 vtable_141eda310 [code]
 *   slot 155 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 155 of 0x141edb440 vtable_141edb440 [code]
 *   slot 155 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 155 of 0x141edc570 vtable_141edc570 [code]
 *   slot 155 of 0x141edce08 vtable_141edce08 [code]
 *   slot 155 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf155(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x438_64, f0x490_64, f0x498_32, f0x49c_32, f0x4a0_64, f0x4a8_32, f0x4ac_32 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140812f90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64; /* struct s_1408e01d0_1 * */
    uint64_t f0x298_64; /* struct s_1405ef920_0 * */
    uint8_t _pad_0x2a0[624];
    uint64_t f0x510_64; /* pointer */
    uint32_t f0x518_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140812f90_32) == 1308, "");

struct s_1408e01d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1405ef920_0; /* likely: accessed elsewhere (types.h) */

struct s_140812f90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140812f90_34 * */
    uint8_t _pad_0x58[104];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140812f90_33) == 200, "");

struct s_140812f90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140812f90_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140812f90_34) == 136, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_140812f90_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140812f90_35) == 12, "");

struct s_140812f90_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140812f90_36) == 8, "");

// 0x140812f90 class_141c20438__vf155 (1038 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf155(struct class_141c20438 *this, uint64_t a2)
{
    uint64_t v1, v6, v11, v19, v20, v22, v23, v25, v29, v30, v32;
    struct s_140812f90_32 *v2, *v7, *v8, *v31;
    struct s_1408e01d0_1 *v3;
    struct s_1403b9410_0 *v4;
    struct s_1403b9410_1 *v5;
    struct s_1405ef920_0 *v9;
    void *v10, *v14;
    int32_t v12, v16, v17, v18, v24, v26, v27, v28, v34;
    struct s_140812f90_33 *v13;
    struct s_140812f90_34 *v15;
    struct s_140812f90_35 *v21;
    uint32_t v33;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0x438_64 != 0) {
        this->f0x498_32 = 0;
        if (this->f0x49c_32 != 0) {
            this->f0x49c_32 = 0;
            v1 = this->f0x490_64;
            if (v1 != 0) {
                this->f0x490_64 = sub_140324c10(v1, 0, 8) /* likely */;
            }
        }
        v2 = (struct s_140812f90_32 *)this->f0x438_64;
        if (v2->f0x298_64 == 0) {
            v3 = (struct s_1408e01d0_1 *)v2->f0x290_64;
            if (v3 == NULL) {
                sub_1408d8ab0(v2);
                shadow_0 = 0;
                v4 = *(ptr_u *)&g_1424fa068;
                if (v4 == NULL) {
                    *(uint64_u *)&g_1424fa068 = sub_1405f1a60(u"Engine");
                    sub_1405f52e0();
                    v4 = *(ptr_u *)&g_1424fa068;
                }
                v5 = (struct s_1403b9410_1 *)sub_1403ada40();
                v6 = sub_1403b9410(v4, v5, shadow_0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                *(uint64_u *)(this->f0x438_64 + 664) = v6;
                v7 = (struct s_140812f90_32 *)this->f0x438_64;
                if (v7->f0x298_64 != 0) {
                    sub_1408dc670(v7, 1);
                }
            } else {
                sub_1408e01d0(v2, v3);
            }
        }
        v8 = (struct s_140812f90_32 *)this->f0x438_64;
        if (v8->f0x290_64 != 0) {
            v9 = (struct s_1405ef920_0 *)v8->f0x298_64;
            if (v9 != NULL) {
                local_48 = 0;
                *(uint64_u *)local_40 = 0;
                v10 = *(ptr_u *)&g_1424f9e90;
                if (v10 == NULL) {
                    *(uint64_u *)&g_1424f9e90 = sub_1405f1ba0(u"Engine");
                    sub_1405f53a0();
                    v10 = *(ptr_u *)&g_1424f9e90;
                }
                sub_1405ef920(v9, &local_48, v10);
                if (*(int32_u *)local_40 >= 1) {
                    v11 = 0;
                    v12 = 0;
                    do {
                        v13 = *(ptr_u *)(v11 + local_48);
                        if (v13 == NULL) goto continue_b37;
                        if (*(uint64_u *)&g_1424f9e90 == 0) {
                            *(uint64_u *)&g_1424f9e90 = sub_1405f1ba0(u"Engine");
                            sub_1405f53a0();
                        }
                        v14 = *(ptr_u *)&g_1424f9e90;
                        if (v14 != NULL) {
                            v15 = (struct s_140812f90_34 *)v13->f0x50_64;
                            if (v15 == NULL) goto continue_b37;
                            while (v15 != v14) {
                                v15 = (struct s_140812f90_34 *)v15->f0x80_64;
                                if (v15 == NULL) goto continue_b37;
                            }
                        }
                        v16 = this->f0x498_32;
                        v17 = v16 + 1;
                        this->f0x498_32 = v17;
                        v18 = this->f0x49c_32;
                        if (v17 > v18) {
                            v19 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v18, 8);
                            this->f0x49c_32 = v19;
                            v20 = this->f0x490_64;
                            if (v20 != 0 || (int32_t)v19 >= 1) {
                                this->f0x490_64 = sub_140324c10(v20, (uint32_t)(v19 << 3), 8) /* likely */;
                            }
                        }
                        *(ptr_u *)(this->f0x490_64 + ((int64_t)v16 << 3)) = v13;
                        if (v13->f0xc0_64 != 0) goto continue_b37;
                        v21 = (struct s_140812f90_35 *)sub_1402ef3a0(*(uint64_u *)&g_1423b0d78, &local_38, u"MatineePreview", u"DefaultAnimSlotName", &g_1423b9f00);
                        if (v21->f0x8_32 == 0) {
                            v22 = (uint64_t)&g_141a682c0;
                        } else {
                            v22 = v21->f0x0_64;
                        }
                        v13->f0xc0_64 = *(uint64_u *)sub_1403a6150(&shadow_0, v22, 1);
                        local_30 = 0;
                        v23 = local_38;
                        if (v23 != 0) {
                            sub_140324820(v23) /* likely */;
                            local_38 = 0;
                        }
                    continue_b37:
                        v24 = v12 + 1;
                        v11 = v11 + 8;
                        v12 = v24;
                    } while (v12 < *(int32_u *)local_40);
                }
                *(uint64_u *)local_40 = 0;
                v25 = local_48;
                if (v25 != 0) {
                    sub_140324820(v25) /* likely */;
                }
            }
        }
        if (this->f0x438_64 != 0) {
            v26 = this->f0x4a8_32;
            v27 = v26 + 1;
            this->f0x4a8_32 = v27;
            v28 = this->f0x4ac_32;
            if (v27 > v28) {
                v29 = sub_1402d7bd0((uint32_t)v27, (uint32_t)v28, 8);
                this->f0x4ac_32 = v29;
                v30 = this->f0x4a0_64;
                if (v30 != 0 || (int32_t)v29 >= 1) {
                    this->f0x4a0_64 = sub_140324c10(v30, (uint32_t)(v29 << 3), 8) /* likely */;
                }
            }
            *(uint64_u *)(this->f0x4a0_64 + ((int64_t)v26 << 3)) = a2;
            sub_140819130(this);
        } else {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"MAT_BeginAnimControl, no Mesh!!!") /* likely */;
        }
        v31 = (struct s_140812f90_32 *)this->f0x438_64;
        if ((int32_t)v31->f0x518_32 < 1) {
            return;
        }
        v32 = 0;
        v33 = 0;
        do {
            if (*(uint8_t *)(v31->f0x510_64 + v32 + 20) == 1) {
                sub_1408e2510(v31, 1, v33);
            }
            v34 = v33 + 1;
            v31 = (struct s_140812f90_32 *)this->f0x438_64;
            v32 = v32 + 32;
            v33 = v34;
        } while ((int32_t)v33 < (int32_t)v31->f0x518_32);
    } else {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"AGearPawn::PreviewBeginAnimControl, no Mesh!!!") /* likely */;
    }
    return;
}
