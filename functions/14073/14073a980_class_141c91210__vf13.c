/* class_141c91210::vf13 @ 0x14073a980
 * name: class_141c91210::vf13 (vtable); C name class_141c91210__vf13
 * 1391 bytes, 67 blocks, 349 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ccba0
 * calls:
 *   0x14073a9a4 sub_1403b6a50
 *   0x14073a9b3 (indirect)
 *   0x14073a9bd sub_14043afe0
 *   0x14073a9c9 sub_140945120
 *   0x14073a9db (indirect)
 *   0x14073a9e8 sub_14043afe0
 *   0x14073a9f7 sub_14043afe0
 *   0x14073aa19 sub_14072a5f0
 *   0x14073aa31 sub_140729fd0
 *   0x14073aa6f (indirect)
 *   0x14073aa8c (indirect)
 *   0x14073aa98 (indirect)
 *   0x14073aaa2 (indirect)
 *   0x14073aacf (indirect)
 *   0x14073aaec (indirect)
 *   0x14073aaff sub_140632540
 *   0x14073ab0e sub_14072a2e0
 *   0x14073ab1d sub_140729850
 *   0x14073ab2c sub_14072a2e0
 *   0x14073ab3b sub_14062e810
 *   0x14073ab6f (indirect)
 *   0x14073ab88 (indirect)
 *   0x14073abaf (indirect)
 *   0x14073abc8 (indirect)
 *   0x14073abd5 sub_1404f8c20
 *   0x14073abed sub_14062e810
 *   0x14073ac1f (indirect)
 *   0x14073ac38 (indirect)
 *   0x14073ac56 GetOutermost
 *   0x14073ac72 (indirect)
 *   0x14073ac82 (indirect)
 *   0x14073ac92 (indirect)
 *   0x14073aca2 (indirect)
 *   0x14073acbb (indirect)
 *   0x14073accb (indirect)
 *   0x14073ace1 sub_140728d90
 *   0x14073acf0 sub_14043afe0
 *   0x14073acff sub_140728970
 *   0x14073ad0e sub_14043afe0
 *   0x14073ad2c sub_1405309f0
 *   0x14073ad3a sub_140531d30
 *   0x14073ad45 sub_140531880
 *   0x14073ad5d sub_14038f5c0
 *   0x14073ad6e sub_1405309f0
 *   0x14073ad85 sub_140531d30
 *   0x14073ad9e sub_14072b250
 *   0x14073adf2 sub_140412b90
 *   0x14073adff sub_140412b90
 *   0x14073ae19 (indirect)
 *   0x14073ae3f (indirect)
 *   0x14073ae5d (indirect)
 *   0x14073ae68 sub_1407291c0
 *   0x14073ae93 sub_140324820
 *   0x14073aeb5 sub_140324820
 *   0x14073aece sub_14072b410
 * structure: 32 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c91210 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141c91210 vtable_141c91210 [code]
 * interface:
 *   signature: i64@rax class_141c91210__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbx, rdi, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14073a980_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[8];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[28];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073a980_1) == 84, "");

struct class_141c91210; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x3f8_64 */

struct s_14073a980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073a980_32) == 300, "");

struct s_1405309f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14072b250_0; /* likely: accessed elsewhere (types.h) */

struct s_140412b90_0; /* likely: accessed elsewhere (types.h) */

struct s_14073a980_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073a980_33) == 8, "");

struct s_1407291c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14072b410_0; /* likely: accessed elsewhere (types.h) */

// 0x14073a980 class_141c91210__vf13 (1391 bytes)
// likely: the result (heuristic)
uint64_t class_141c91210__vf13(struct class_141c91210 *this, struct s_14073a980_1 *a2)
{
    uint64_t v1, v4, v8, v9, v19, v25, v29, v30, v31, v32, v33;
    int32_t v2, v3, v5, v6, v11, v12, v14, v15, v17, v18, v22, v26, v27, v28;
    void *v7, *v10, *v13, *v16;
    struct s_1405309f0_0 *v20;
    struct s_1405309f0_0 *v21;
    struct s_14072b250_0 *v23;
    struct s_14073a980_33 *v24;
    uint64_t local_128;
    uint8_t local_120[8];
    uint64_t local_118;
    uint32_t local_110;
    uint64_t local_10c;
    uint32_t local_104;
    uint8_t local_100;
    uint8_t local_f8[208];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    sub_1403b6a50(this, a2);
    VCALL(a2, 7)(a2, (void *)this + 112) /* likely */;
    sub_14043afe0(a2, (void *)this + 96);
    sub_140945120(a2, (void *)this + 120);
    VCALL(a2, 7)(a2, (void *)this + 216) /* likely */;
    sub_14043afe0(a2, (void *)this + 224);
    sub_14043afe0(a2, (void *)this + 240);
    if (a2->f0x20_32 == 0) {
        sub_14072a5f0(a2, (void *)this + 256);
        if ((int32_t)a2->f0x8_32 >= 797) {
            sub_140729fd0(a2, (void *)this + 336);
        }
        if ((int32_t)a2->f0x8_32 >= 681) {
            if (a2->f0x18_32 == 0) {
                if (a2->f0x1c_32 != 0) {
                    *(uint32_u *)shadow_0 = 0;
                    if (a2->f0x50_32 == 0) {
                        VCALL(a2, 1)(a2, shadow_0, 4) /* likely */;
                    } else {
                        v1 = (uint64_t)&shadow_0[3];
                        v2 = 3;
                        do {
                            VCALL(a2, 1)(a2, v1, 1) /* likely */;
                            v3 = v2 - 1;
                            v1 = v1 - 1;
                            v2 = v3;
                        } while (v2 > -1);
                    }
                }
            } else {
                if (a2->f0x50_32 == 0) {
                    VCALL(a2, 1)(a2, shadow_0, 4) /* likely */;
                } else {
                    v4 = (uint64_t)&shadow_0[3];
                    v5 = 3;
                    do {
                        VCALL(a2, 1)(a2, v4, 1) /* likely */;
                        v6 = v5 - 1;
                        v4 = v4 - 1;
                        v5 = v6;
                    } while (v5 > -1);
                }
                v7 = (void *)a2->f0x0_64;
                v8 = *(uint32_u *)shadow_0;
                v9 = VTCALL(v7, 11)(a2) /* likely */;
                VTCALL(v7, 14)(a2, v8 + v9) /* likely */;
            }
        }
        sub_140632540((void *)this + 544, a2, 1);
        sub_14072a2e0(a2, (void *)this + 568);
        sub_140729850(a2, (void *)this + 656);
        sub_14072a2e0(a2, (void *)this + 672);
        sub_14062e810(a2, (void *)this + 752);
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)this + 560, 4) /* likely */;
        } else {
            v10 = (void *)this + 563;
            v11 = 3;
            do {
                VCALL(a2, 1)(a2, v10, 1) /* likely */;
                v12 = v11 - 1;
                v10 = v10 - 1;
                v11 = v12;
            } while (v11 > -1);
        }
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)this + 648, 4) /* likely */;
        } else {
            v13 = (void *)this + 651;
            v14 = 3;
            do {
                VCALL(a2, 1)(a2, v13, 1) /* likely */;
                v15 = v14 - 1;
                v13 = v13 - 1;
                v14 = v15;
            } while (v14 > -1);
        }
        sub_1404f8c20(a2, (void *)this + 416);
        if ((int32_t)a2->f0x8_32 >= 690) {
            sub_14062e810(a2, (void *)this + 848);
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, (void *)this + 864, 4) /* likely */;
            } else {
                v16 = (void *)this + 867;
                v17 = 3;
                do {
                    VCALL(a2, 1)(a2, v16, 1) /* likely */;
                    v18 = v17 - 1;
                    v16 = v16 - 1;
                    v17 = v18;
                } while (v17 > -1);
            }
        }
    }
    if (!((this->f0x10_32 >> 9) & 1) && a2->f0x2c_32 != 0) {
        a2->f0x4c_32 = 1;
        v19 = GetOutermost(this) + 296;
        *(uint32_u *)v19 = *(uint32_u *)v19 | 0x20000;
    }
    VCALL(a2, 7)(a2, (void *)this + 872) /* likely */;
    VCALL(a2, 7)(a2, (void *)this + 880) /* likely */;
    VCALL(a2, 7)(a2, (void *)this + 888) /* likely */;
    VCALL(a2, 7)(a2, (void *)this + 896) /* likely */;
    if ((int32_t)a2->f0x8_32 >= 585) {
        VCALL(a2, 7)(a2, (void *)this + 904) /* likely */;
        VCALL(a2, 7)(a2, (void *)this + 912) /* likely */;
    }
    if ((int32_t)a2->f0x8_32 >= 798) {
        sub_140728d90(a2, (void *)this + 920);
        sub_14043afe0(a2, (void *)this + 936);
        sub_140728970(a2, (void *)this + 952);
    }
    sub_14043afe0(a2, (void *)this + 1000);
    if ((int32_t)a2->f0x8_32 >= 607) {
        if ((this->f0x10_32 >> 9) & 1) {
            sub_1405309f0(local_f8);
            sub_140531d30(a2, local_f8);
            sub_140531880(local_f8);
        } else {
            v20 = (struct s_1405309f0_0 *)this->f0x3f8_64;
            if (v20 == NULL) {
                v21 = (struct s_1405309f0_0 *)sub_14038f5c0(208) /* likely */;
                *(ptr_u *)shadow_0 = v21;
                if (v21 == NULL) {
                    v20 = NULL;
                } else {
                    v20 = (struct s_1405309f0_0 *)sub_1405309f0(v21);
                }
                this->f0x3f8_64 = (uint64_t)v20;
            }
            sub_140531d30(a2, v20);
        }
    }
    v22 = a2->f0x8_32;
    if (v22 < 739) {
        if (v22 < 734) {
            v23 = (struct s_14072b250_0 *)(uint64_t)(uint32_t)v22;
        } else {
            local_104 = 0;
            local_10c = 0;
            local_118 = 0;
            local_110 = 0;
            local_100 = 0;
            *(uint32_u *)shadow_0 = 0;
            local_128 = 0;
            *(uint64_u *)local_120 = 0;
            v24 = (struct s_14073a980_33 *)sub_140412b90(sub_140412b90(a2, &local_118) /* likely */, &local_10c) /* likely */;
            VCALL(v24, 1)(v24, &local_100, 1) /* likely */;
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, shadow_0, 4) /* likely */;
            } else {
                v25 = (uint64_t)&shadow_0[3];
                v26 = 3;
                do {
                    VCALL(a2, 1)(a2, v25, 1) /* likely */;
                    v27 = v26 - 1;
                    v25 = v25 - 1;
                    v26 = v27;
                } while (v26 > -1);
            }
            v23 = (struct s_14072b250_0 *)sub_1407291c0(a2, &local_128);
            v28 = *(uint32_u *)local_120;
            if (v28 >= 1) {
                v29 = 0;
                v30 = v28;
                do {
                    v31 = local_128 + v29;
                    *(uint64_u *)(v31 + 8) = 0;
                    v32 = *(uint64_u *)v31;
                    if (v32 != 0) {
                        v23 = (struct s_14072b250_0 *)sub_140324820(v32) /* likely */;
                        *(uint64_u *)v31 = 0;
                    }
                    v29 = v29 + 16;
                    v30 = v30 - 1;
                } while (v30 != 0);
            }
            *(uint64_u *)local_120 = 0;
            v33 = local_128;
            if (v33 != 0) {
                v23 = (struct s_14072b250_0 *)sub_140324820(v33) /* likely */;
            }
        }
    } else {
        v23 = (struct s_14072b250_0 *)sub_14072b250(a2, (void *)this + 1024);
    }
    if ((int32_t)a2->f0x8_32 >= 802) {
        v23 = (struct s_14072b250_0 *)sub_14072b410(a2, (void *)this + 1072);
    }
    return (uint64_t)v23;
}
