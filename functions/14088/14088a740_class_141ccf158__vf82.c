/* class_141ccf158::vf82 @ 0x14088a740
 * name: class_141ccf158::vf82 (vtable); C name class_141ccf158__vf82
 * 1757 bytes, 57 blocks, 386 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088a776 sub_1403a9c70
 *   0x14088a78c (indirect)
 *   0x14088a7cc sub_14070e710
 *   0x14088a7d8 sub_140713f00
 *   0x14088a7ed sub_1403ada40
 *   0x14088a825 sub_1403b9410
 *   0x14088a865 sub_1402d7bd0
 *   0x14088a88e sub_140324c10
 *   0x14088a8ab (indirect)
 *   0x14088a8bc (indirect)
 *   0x14088a8db sub_140396550
 *   0x14088a905 sub_1402d7bd0
 *   0x14088a925 sub_140324c10
 *   0x14088a977 sub_1402d7bd0
 *   0x14088a99d sub_140324c10
 *   0x14088a9ff sub_1402d7bd0
 *   0x14088aa25 sub_140324c10
 *   0x14088aa6f sub_1407070f0
 *   0x14088aa9b sub_14070bd30
 *   0x14088aaa7 sub_140712560
 *   0x14088aabc sub_1403ada40
 *   0x14088aaf4 sub_1403b9410
 *   0x14088ab14 sub_1403a6150
 *   0x14088ab28 sub_1402da710
 *   0x14088ab45 (indirect)
 *   0x14088ab68 sub_1402d7bd0
 *   0x14088ab90 sub_140324c10
 *   0x14088abc2 sub_14070def0
 *   0x14088abce sub_140713a20
 *   0x14088abe3 sub_1403ada40
 *   0x14088ac1b sub_1403b9410
 *   0x14088ac32 (indirect)
 *   0x14088ac4f sub_1402d7bd0
 *   0x14088ac72 sub_140324c10
 *   0x14088ac89 (indirect)
 *   0x14088ac97 sub_1406ce2c0
 *   0x14088aca8 sub_1403ada40
 *   0x14088ace0 sub_1403b9410
 *   0x14088ad1d (indirect)
 *   0x14088ad2d (indirect)
 *   0x14088ad55 sub_140324c10
 *   0x14088adaf _wcsicmp (import)
 *   0x14088add4 sub_140324820
 *   0x14088adff sub_1402e5da0
 * structure: 28 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141cb3b50 u"Unable to auto-create default Mover settings because expecte..."
 *   0x141cb3c00 u"Unable to auto-link to default Interp action because expecte..."
 *   0x141cb3cb0 u"MoverGroup"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424fbda0 g_1424fbda0 read 8
 *   0x1424fd788 g_1424fd788 read|write 8
 *   0x1424fd920 g_1424fd920 read|write 8
 *   0x1424fd958 g_1424fd958 read|write 8
 * class: class_141ccf158 (slot 82, overrides sub_140715870) [likely]
 * vtable slots:
 *   slot 82 of 0x141ccf158 vtable_141ccf158 [code]
 * interface:
 *   signature: void class_141ccf158__vf82(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ccf158; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x60_32, f0x70_32, f0x74_32, f0x100_64, f0x108_32, f0x150_64 */

struct s_14088a740_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[320];
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088a740_32) == 344, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14088a740_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* struct s_14088a740_32 * */
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[128];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[20];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088a740_33) == 284, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14088a740_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[128];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[56];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088a740_34) == 232, "");

struct s_14088a740_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088a740_35) == 248, "");

struct s_14088a740_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088a740_36) == 132, "");

struct s_14088a740_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088a740_37) == 8, "");

struct s_14088a740_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[104];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088a740_38) == 232, "");

struct s_14088a740_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088a740_39) == 22, "");

// 0x14088a740 class_141ccf158__vf82 (1757 bytes)
// likely: that there is no result (heuristic)
void class_141ccf158__vf82(struct class_141ccf158 *this)
{
    uint64_t v1, v10, v11, v17, v18, v24, v25, v31, v32, v40, v41, v48, v49, v55, v56, v57, v59;
    struct s_14088a740_32 *v2, *v5, *v51;
    struct s_1403b9410_0 *v3;
    bool v4;
    struct s_14088a740_33 *v6;
    int32_t v7, v8, v9, v13, v14, v15, v16, v20, v21, v22, v23, v27, v28, v29, v30, v37, v38, v39, v45,
        v46, v47, v54, v58;
    struct s_14088a740_34 *v12, *v19, *v26;
    struct s_14088a740_35 *v33, *v35;
    struct s_1403b9410_0 *v34;
    struct s_14088a740_36 *v36, *v43;
    struct s_1403b9410_0 *v42;
    void *v44;
    struct s_1403b9410_0 *v50;
    struct s_14088a740_38 *v52;
    struct s_14088a740_39 *v53;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint32_u *)shadow_0 = 0;
    v1 = (uint64_t)this->vt->vf67;
    ((fn_t)v1)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fbda0, 0), shadow_0, 0) /* likely */;
    this->f0x60_32 = *(uint32_u *)shadow_0;
    if ((int32_t)this->f0x108_32 > 3) {
        v2 = (struct s_14088a740_32 *)this->f0x40_64;
        *(uint64_u *)shadow_0 = 0;
        v3 = *(ptr_u *)&g_1424fd958;
        if (v3 == NULL) {
            *(uint64_u *)&g_1424fd958 = sub_14070e710(u"Engine");
            sub_140713f00();
            v3 = *(ptr_u *)&g_1424fd958;
        }
        v4 = (uint64_t)v2 != 0xffffffffffffffff;
        if (v4) {
            v5 = v2;
        } else {
            v5 = (struct s_14088a740_32 *)sub_1403ada40();
        }
        v6 = (struct s_14088a740_33 *)sub_1403b9410(v3, v5, *(uint64_u *)shadow_0, 0x100000000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        v6->f0x68_64 = (uint64_t)v2;
        v6->f0x70_32 = this->f0x70_32 + 250;
        v6->f0x74_32 = this->f0x74_32;
        v7 = v2->f0x150_32;
        v8 = v7 + 1;
        v2->f0x150_32 = v8;
        v9 = v2->f0x154_32;
        if (v8 > v9) {
            v10 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 8);
            v2->f0x154_32 = v10;
            v11 = v2->f0x148_64;
            if (v11 != 0 || (int32_t)v10 >= 1) {
                v2->f0x148_64 = sub_140324c10(v11, (uint32_t)(v10 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(v2->f0x148_64 + ((int64_t)v7 << 3)) = v6;
        VCALL(v6, 82)(v6) /* likely */;
        VCALL(v6, 6)(v6, 1) /* likely */;
        if ((int32_t)v6->f0xf8_32 > 4) {
            v12 = (struct s_14088a740_34 *)this->f0x100_64;
            v13 = v12->f0x8_32;
            v14 = v13 + 1;
            v12->f0x8_32 = v14;
            v15 = v12->f0xc_32;
            if (v14 > v15) {
                v16 = (uint32_t)sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 16);
                v12->f0xc_32 = v16;
                v17 = v12->f0x0_64;
                if (v17 != 0 || v16 >= 1) {
                    v12->f0x0_64 = sub_140324c10(v17, (uint32_t)(v16 << 4), 8) /* likely */;
                }
            }
            v18 = (int64_t)v13 << 4;
            *(ptr_u *)(*(uint64_u *)this->f0x100_64 + v18) = v6;
            *(uint32_u *)(*(uint64_u *)this->f0x100_64 + v18 + 8) = 0;
            v19 = (struct s_14088a740_34 *)this->f0x100_64;
            v20 = v19->f0x98_32;
            v21 = v20 + 1;
            v19->f0x98_32 = v21;
            v22 = v19->f0x9c_32;
            if (v21 > v22) {
                v23 = (uint32_t)sub_1402d7bd0((uint32_t)v21, (uint32_t)v22, 16);
                v19->f0x9c_32 = v23;
                v24 = v19->f0x90_64;
                if (v24 != 0 || v23 >= 1) {
                    v19->f0x90_64 = sub_140324c10(v24, (uint32_t)(v23 << 4), 8) /* likely */;
                }
            }
            v25 = (int64_t)v20 << 4;
            *(ptr_u *)(*(uint64_u *)(this->f0x100_64 + 144) + v25) = v6;
            *(uint32_u *)(*(uint64_u *)(this->f0x100_64 + 144) + v25 + 8) = 1;
            v26 = (struct s_14088a740_34 *)this->f0x100_64;
            v27 = v26->f0xe0_32;
            v28 = v27 + 1;
            v26->f0xe0_32 = v28;
            v29 = v26->f0xe4_32;
            if (v28 > v29) {
                v30 = (uint32_t)sub_1402d7bd0((uint32_t)v28, (uint32_t)v29, 16);
                v26->f0xe4_32 = v30;
                v31 = v26->f0xd8_64;
                if (v31 != 0 || v30 >= 1) {
                    v26->f0xd8_64 = sub_140324c10(v31, (uint32_t)(v30 << 4), 8) /* likely */;
                }
            }
            v32 = (int64_t)v27 << 4;
            *(ptr_u *)(*(uint64_u *)(this->f0x100_64 + 216) + v32) = v6;
            *(uint32_u *)(*(uint64_u *)(this->f0x100_64 + 216) + v32 + 8) = 4;
            if (this->f0x150_64 == 0) {
                return;
            }
            v33 = (struct s_14088a740_35 *)sub_1407070f0(v6);
            if (v33 == NULL) {
                return;
            }
            *(uint64_u *)shadow_0 = 0;
            v34 = *(ptr_u *)&g_1424fd788;
            if (v34 == NULL) {
                *(uint64_u *)&g_1424fd788 = sub_14070bd30(u"Engine");
                sub_140712560();
                v34 = *(ptr_u *)&g_1424fd788;
            }
            if ((uint64_t)v33 != 0xffffffffffffffff) {
                v35 = v33;
            } else {
                v35 = (struct s_14088a740_35 *)sub_1403ada40();
            }
            v36 = (struct s_14088a740_36 *)sub_1403b9410(v34, v35, *(uint64_u *)shadow_0, 0x100000000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            v36->f0x78_64 = *(uint64_u *)sub_1403a6150(shadow_0, u"MoverGroup", 1);
            v36->f0x80_32 = *(uint32_u *)sub_1402da710(shadow_0);
            VCALL(v36, 6)(v36, 1) /* likely */;
            v37 = v33->f0xf0_32;
            v38 = v37 + 1;
            v33->f0xf0_32 = v38;
            v39 = v33->f0xf4_32;
            if (v38 > v39) {
                v40 = sub_1402d7bd0((uint32_t)v38, (uint32_t)v39, 8);
                v33->f0xf4_32 = v40;
                v41 = v33->f0xe8_64;
                if (v41 != 0 || (int32_t)v40 >= 1) {
                    v33->f0xe8_64 = sub_140324c10(v41, (uint32_t)(v40 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(v33->f0xe8_64 + ((int64_t)v37 << 3)) = v36;
            *(uint64_u *)shadow_0 = 0;
            v42 = *(ptr_u *)&g_1424fd920;
            if (v42 == NULL) {
                *(uint64_u *)&g_1424fd920 = sub_14070def0(u"Engine");
                sub_140713a20();
                v42 = *(ptr_u *)&g_1424fd920;
            }
            if ((uint64_t)v36 != 0xffffffffffffffff) {
                v43 = v36;
            } else {
                v43 = (struct s_14088a740_36 *)sub_1403ada40();
            }
            v44 = (void *)sub_1403b9410(v42, v43, *(uint64_u *)shadow_0, 0x100000000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            VCALL(v44, 6)(v44, 1) /* likely */;
            v45 = v36->f0x70_32;
            v46 = v45 + 1;
            v36->f0x70_32 = v46;
            v47 = v36->f0x74_32;
            if (v46 > v47) {
                v48 = sub_1402d7bd0((uint32_t)v46, (uint32_t)v47, 8);
                v36->f0x74_32 = v48;
                v49 = v36->f0x68_64;
                if (v49 != 0 || (int32_t)v48 >= 1) {
                    v36->f0x68_64 = sub_140324c10(v49, (uint32_t)(v48 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(v36->f0x68_64 + ((int64_t)v45 << 3)) = v44;
            VCALL(v6, 109)(v6) /* likely */;
            *(uint64_u *)shadow_0 = 0;
            v50 = (struct s_1403b9410_0 *)sub_1406ce2c0();
            if (v4) {
                v51 = v2;
            } else {
                v51 = (struct s_14088a740_32 *)sub_1403ada40();
            }
            v52 = (struct s_14088a740_38 *)sub_1403b9410(v50, v51, *(uint64_u *)shadow_0, 0x100000000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            v52->f0x70_32 = v6->f0x118_32 * 50 + v6->f0x70_32;
            v52->f0x74_32 = v6->f0x74_32 + 200;
            v52->f0xe0_64 = this->f0x150_64;
            VCALL(v52, 6)(v52, 1) /* likely */;
            VCALL(v2, 105)(v2, v52, 0) /* likely */;
            local_38 = 0;
            local_30 = 11;
            local_2c = 11;
            v53 = (struct s_14088a740_39 *)sub_140324c10(0, 22, 8) /* likely */;
            *(uint64_u *)v53 = 0x650076006f004d;
            *(uint64_u *)((void *)v53 + 8) = 0x6f007200470072;
            v53->f0x10_32 = 0x700075;
            v53->f0x14_16 = 0;
            if ((int32_t)v6->f0x118_32 < 1) {
                v54 = 0xffffffff;
            } else {
                v55 = 0;
                v54 = 0;
                for (;;) {
                    v56 = v6->f0x110_64 + v55;
                    if (*(uint32_u *)(v56 + 32) == 0) {
                        v57 = (uint64_t)&g_141a682c0;
                    } else {
                        v57 = *(uint64_u *)(v56 + 24);
                    }
                    if ((uint32_t)_wcsicmp(v57, v53) /* likely */ == 0) break;
                    v58 = v54 + 1;
                    if (v58 >= (int32_t)v6->f0x118_32) {
                        v54 = 0xffffffff;
                        break;
                    }
                    v55 = v55 + 88;
                    v54 = v58;
                }
            }
            if (v53 != NULL) {
                sub_140324820(v53) /* likely */;
            }
            *(ptr_u *)shadow_0 = v52;
            sub_1402e5da0((int64_t)v54 * 88 + (v6->f0x110_64 + 8), shadow_0);
            return;
        }
        v59 = (uint64_t)u"Unable to auto-link to default Interp action because expected input links are missing";
    } else {
        v59 = (uint64_t)u"Unable to auto-create default Mover settings because expected output links are missing";
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 767, v59) /* likely */;
    return;
}
