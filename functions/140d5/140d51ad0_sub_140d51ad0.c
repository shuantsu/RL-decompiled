/* sub_140d51ad0 @ 0x140d51ad0
 * 2609 bytes, 97 blocks, 613 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f35c0, unwind sub_1419f35f0
 * calls:
 *   0x140d51b37 (indirect)
 *   0x140d51b82 sub_1402d2f70
 *   0x140d51ba0 sub_1402d7bd0
 *   0x140d51bc0 sub_140324c10
 *   0x140d51c54 sub_1403a26a0
 *   0x140d51c7b (indirect)
 *   0x140d51c93 lstrlenA (import)
 *   0x140d51ccc sub_14038f5c0
 *   0x140d51cec MultiByteToWideChar (import)
 *   0x140d51d2a sub_1403396c0
 *   0x140d51d36 sub_14033a780
 *   0x140d51d4f sub_1403bd850
 *   0x140d51d8a sub_14038f780
 *   0x140d51d96 sub_1404a7e50
 *   0x140d51dab sub_1404c15c0
 *   0x140d51db9 sub_1404bec80
 *   0x140d51dca sub_140414bb0
 *   0x140d51dd8 sub_1417096b8
 *   0x140d51de2 sub_140414bb0
 *   0x140d51df0 sub_1417096b8
 *   0x140d51e03 sub_140324820
 *   0x140d51e29 sub_14031e4e0
 *   0x140d51e39 (indirect)
 *   0x140d51e4b sub_140324820
 *   0x140d51e61 sub_1403963c0
 *   0x140d51ea1 lstrlenW (import)
 *   0x140d51ec6 sub_14038f5c0
 *   0x140d51ed6 memset (import)
 *   0x140d51eff WideCharToMultiByte (import)
 *   0x140d51f1e (indirect)
 *   0x140d51f40 sub_14038f780
 *   0x140d51f89 lstrlenW (import)
 *   0x140d51fb1 sub_14038f5c0
 *   0x140d51fc1 memset (import)
 *   0x140d51fed WideCharToMultiByte (import)
 *   0x140d5200c (indirect)
 *   0x140d52031 sub_14038f780
 *   0x140d5207d lstrlenW (import)
 *   0x140d520a5 sub_14038f5c0
 *   0x140d520b5 memset (import)
 *   0x140d520e1 WideCharToMultiByte (import)
 *   0x140d52100 (indirect)
 *   0x140d52125 sub_14038f780
 *   0x140d52165 sub_1402d2af0
 *   0x140d5217c (indirect)
 *   0x140d521a1 sub_14038f780
 *   0x140d521ba (indirect)
 *   0x140d521dc sub_14038f5c0
 *   0x140d521e9 sub_14038f5c0
 *   0x140d5220d sub_1402d2af0
 *   0x140d5221c strcpy (import)
 *   0x140d52243 sub_14038f780
 *   0x140d5224d sub_14038f5c0
 *   0x140d52273 (indirect)
 *   0x140d522bd lstrlenW (import)
 *   0x140d522e5 sub_14038f5c0
 *   0x140d522f5 memset (import)
 *   0x140d52321 WideCharToMultiByte (import)
 *   0x140d52340 (indirect)
 *   0x140d52365 sub_14038f780
 *   0x140d523b9 lstrlenW (import)
 *   0x140d523e0 sub_14038f5c0
 *   0x140d523f0 memset (import)
 *   0x140d52419 WideCharToMultiByte (import)
 *   0x140d52436 (indirect)
 *   0x140d5245f sub_14038f780
 *   0x140d52469 sub_14038f5c0
 *   0x140d52482 class_141e194c0::class_141e194c0
 *   0x140d524a8 sub_140c0bf80
 *   0x140d524b8 sub_140324820
 *   0x140d524d1 sub_140324820
 *   0x140d524e1 __security_check_cookie
 * structure: 48 ifs, 0 switches, 0 loops, 5 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 *   0x141e0eb88 "WorkshopItemData"
 *   0x141e0ebc4 u"%s"
 *   0x141e0ebd0 u"COULD NOT OPEN WORKSHOP INFO FILE!"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e19ad8 g_141e19ad8 stored
 *   0x1422b1418 g_1422b1418 read 8
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1423de408 g_1423de408 read|write 8
 *   0x14250dd08 g_14250dd08 read 8
 *   0x14250dd90 g_14250dd90 read 8
 *   0x14250dda8 g_14250dda8 read 4
 *   0x14250ef10 g_14250ef10 read|write 8
 *   0x14250ef18 g_14250ef18 read|write 4
 * interface:
 *   signature: i64@rax sub_140d51ad0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d21ee0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140d51ad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140d51ad0_41 * */
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[36];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[4];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d51ad0_0) == 264, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1404c15c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d51ad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d51ad0_32) == 280, "");

struct s_140d51ad0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d51ad0_33) == 288, "");

struct s_140d51ad0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d51ad0_34) == 336, "");

struct s_140d51ad0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d51ad0_35) == 304, "");

struct s_140d51ad0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d51ad0_36) == 144, "");

struct s_140d51ad0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d51ad0_37) == 144, "");

struct s_140d51ad0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d51ad0_38) == 12, "");

struct s_140d51ad0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d51ad0_39) == 328, "");

struct s_140d51ad0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d51ad0_40) == 400, "");

struct s_140d51ad0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1080];
    uint64_t f0x438_64;
    uint32_t f0x440_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d51ad0_41) == 1092, "");

struct class_141e19ad8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_32 */

struct s_140c0bf80_0; /* likely: accessed elsewhere (types.h) */

// 0x140d51ad0 sub_140d51ad0 (2609 bytes)
// likely: the result (heuristic)
uint64_t sub_140d51ad0(struct s_140d51ad0_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v9, v11, v15, v18, v22, v24, v26, v27, v28, v29, v33, v34, v35, v36, v40, v41, v42,
        v43, v48, v49, v54, v55, v61, v62, v63, v64, v69, v70, v71, v73, v76, v77;
    void *v2, *v8, *v10, *v13, *v14, *v21, *v23, *v25, *v31, *v32, *v38, *v39, *v45, *v51, *v52, *v57,
        *v59, *v60, *v66, *v67, *v74;
    int32_t v4, v6, v7;
    uint32_t v5, v12, v16, v17, v19, v30, v37, v44, v46, v53, v65, v72;
    struct s_1404c15c0_1 *v20;
    bool v47;
    struct s_140d51ad0_36 *v50;
    struct s_140d51ad0_37 *v56;
    struct s_140d51ad0_38 *v58;
    struct s_140d51ad0_41 *v68;
    struct class_141e19ad8 *v75;
    uint8_t local_668[64];
    uint32_t local_628;
    uint64_t local_620;
    uint64_t local_618;
    uint32_t local_610;
    uint32_t local_60c;
    uint64_t local_608;
    uint64_t local_600;
    uint64_t local_5f8;
    uint8_t local_5f0[8];
    uint64_t local_5e8;
    uint32_t local_5e0;
    uint32_t local_5dc;
    uint64_t local_5d8;
    uint64_t local_5d0;
    uint64_t local_5c8;
    uint64_t local_5a8;
    uint64_t local_570;
    uint32_t local_548;
    uint8_t local_544[132];
    uint64_t local_4c0;
    uint32_t local_4b8;
    uint8_t local_4b4[132];
    uint64_t local_430;
    uint32_t local_428;
    uint8_t local_424[132];
    uint64_t local_3a0;
    uint32_t local_398;
    uint8_t local_394[132];
    uint64_t local_310;
    uint32_t local_308;
    uint8_t local_304[132];
    uint64_t local_280;
    uint8_t local_278[4];
    uint8_t local_274[132];
    uint64_t local_1f0;
    uint8_t local_1e8[4];
    uint8_t local_1e4[132];
    uint64_t local_160;
    uint8_t local_158[256];
    uint64_t local_58;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_668;
    local_628 = 0;
    v2 = *(ptr_u *)&g_14250dd90;
    if (v2 == NULL) {
        return v1;
    }
    if (*(uint64_u *)&g_14250dd08 == 0) {
        return v1;
    }
    v3 = VCALL(v2, 33)(v2, *(uint32_u *)&g_14250dda8, a2) /* likely */;
    a1->f0xf0_64 = a2;
    a1->f0xf8_32 = a1->f0xf8_32 | 1;
    a1->f0x100_64 = v3;
    local_608 = 0;
    local_600 = 0;
    v4 = a1->f0xa0_32;
    v5 = (int32_t)-(int32_t)(v4 != 0) + 23;
    sub_1402d2f70(&local_618, (void *)a1 + 152, v5);
    v6 = local_610 + v5;
    local_610 = v6;
    v7 = local_60c;
    if (v6 <= v7) {
        v8 = (void *)local_618;
    } else {
        v9 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 2);
        local_60c = v9;
        v8 = (void *)local_618;
        if (v8 != NULL || (int32_t)v9 >= 1) {
            v8 = (void *)sub_140324c10(v8, (uint32_t)(v9 << 1), 8) /* likely */;
            local_618 = (uint64_t)v8;
        }
    }
    v10 = v8 + ((int64_t)(v4 == 0 ? v4 : v4 - 1) << 1);
    *(uint64_u *)v10 = 0x72006f0057005c;
    *(uint64_u *)(v10 + 8) = 0x6f00680073006b;
    *(uint64_u *)(v10 + 16) = 0x65007400490070;
    *(uint64_u *)(v10 + 24) = 0x66006e0049006d;
    *(uint64_u *)(v10 + 32) = 0x53004a002e006f;
    *(uint32_u *)(v10 + 40) = 0x4e004f;
    *(uint16_u *)(v10 + 44) = 0;
    v11 = local_618;
    local_5e8 = v11;
    v12 = local_610;
    local_5e0 = v12;
    local_5dc = local_60c;
    local_628 = 1;
    v13 = (void *)(v12 != 0 ? v11 : (uint64_t)&g_141a682c0);
    sub_1403a26a0(&local_608, v13, *(uint64_u *)&g_1423b8e88, 0, 0);
    v14 = *(ptr_u *)&g_1423b8e88;
    v15 = VCALL(v14, 3)(v14, v13, 0, *(uint64_u *)&g_1422b1418, 0) /* likely */;
    local_620 = v15;
    if (v15 == 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"COULD NOT OPEN WORKSHOP INFO FILE!") /* likely */;
    } else {
        v16 = (uint32_t)lstrlenA("WorkshopItemData") /* likely */;
        v17 = v16 + 1;
        if (v17 < 129) {
            v18 = (uint64_t)local_158;
        } else {
            v18 = sub_14038f5c0(mulhi_u64((uint64_t)v17 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v17 << 2) /* likely */;
        }
        MultiByteToWideChar(0, 0, "WorkshopItemData", v16, v18, v17) /* likely */;
        *(uint16_u *)(v18 + ((uint64_t)v16 << 1)) = 0;
        local_58 = v18;
        v19 = *(uint32_u *)&g_14250ef18;
        if (((uint8_t)v19 & 1) != 0) {
            v20 = *(ptr_u *)&g_14250ef10;
        } else {
            *(uint32_u *)&g_14250ef18 = v19 | 1;
            v21 = *(ptr_u *)&g_1423de408;
            if (v21 == NULL) {
                *(uint64_u *)&g_1423de408 = sub_1403396c0(u"Core");
                sub_14033a780();
                v21 = *(ptr_u *)&g_1423de408;
            }
            v20 = (struct s_1404c15c0_1 *)sub_1403bd850(v21, 0xffffffffffffffff, v18, 0);
            *(ptr_u *)&g_14250ef10 = v20;
            v18 = local_58;
        }
        if (v18 != 0) {
            *(uint16_u *)v18 = 0;
            if (local_58 != (uint64_t)local_158) {
                sub_14038f780();
            }
        }
        sub_1404a7e50(&local_5d8, 0);
        local_5d8 = 0;
        sub_1404c15c0(&local_5d8, v20, (void *)a1 + 104) /* likely */;
        sub_1404bec80(&local_5d8, &local_5f8);
        local_628 = 3;
        sub_140324820(local_570) /* likely */;
        sub_14038f780();
        sub_140324820(local_5a8) /* likely */;
        sub_14038f780();
        local_5c8 = 0;
        v22 = local_5d0;
        if (v22 != 0) {
            sub_140324820(v22) /* likely */;
            local_5d0 = 0;
        }
        v23 = (void *)local_620;
        sub_14031e4e0(v23, u"%s", *(uint32_u *)local_5f0 != 0 ? local_5f8 : (uint64_t)&g_141a682c0) /* likely */;
        VCALL(v23, 0)(v23, 1) /* likely */;
        *(uint64_u *)local_5f0 = 0;
        v24 = local_5f8;
        if (v24 != 0) {
            sub_140324820(v24) /* likely */;
        }
    }
    v25 = *(ptr_u *)&g_14250dd90;
    v26 = *(uint64_u *)(*(uint64_u *)v25 + 272);
    local_620 = v26;
    local_548 = 0;
    if (a1->f0x70_32 == 0) {
        v27 = (uint64_t)&g_141a682c0;
    } else {
        v27 = a1->f0x68_64;
        if (v27 == 0) {
            local_4c0 = 0;
            v28 = 0;
            goto L_b31;
        }
    }
    v29 = lstrlenW(v27) /* likely */;
    local_628 = v29;
    v30 = (v29 << 1) + 2;
    if (v30 < 129) {
        v28 = (uint64_t)local_544;
    } else {
        v28 = sub_14038f5c0(v30) /* likely */;
    }
    memset(v28, 0, v30) /* likely */;
    WideCharToMultiByte(local_548, 0, v27, local_628, v28, v30, 0, 0) /* likely */;
    local_4c0 = v28;
    v26 = local_620;
    v25 = *(ptr_u *)&g_14250dd90;
L_b31:
    ((fn_t)v26)(v25, v3, v28) /* likely */;
    v31 = (void *)local_4c0;
    if (v31 != NULL) {
        *(uint8_t *)v31 = 0;
        if (local_4c0 != (uint64_t)local_544) {
            sub_14038f780();
        }
    }
    v32 = *(ptr_u *)&g_14250dd90;
    v33 = *(uint64_u *)(*(uint64_u *)v32 + 280);
    local_620 = v33;
    local_4b8 = 0;
    if (a1->f0x80_32 == 0) {
        v34 = (uint64_t)&g_141a682c0;
    } else {
        v34 = a1->f0x78_64;
        if (v34 == 0) {
            local_430 = 0;
            v35 = 0;
            goto L_b41;
        }
    }
    v36 = lstrlenW(v34) /* likely */;
    local_628 = v36;
    v37 = (v36 << 1) + 2;
    if (v37 < 129) {
        v35 = (uint64_t)local_4b4;
    } else {
        v35 = sub_14038f5c0(v37) /* likely */;
    }
    memset(v35, 0, v37) /* likely */;
    WideCharToMultiByte(local_4b8, 0, v34, local_628, v35, v37, 0, 0) /* likely */;
    local_430 = v35;
    v33 = local_620;
    v32 = *(ptr_u *)&g_14250dd90;
L_b41:
    ((fn_t)v33)(v32, v3, v35) /* likely */;
    v38 = (void *)local_430;
    if (v38 != NULL) {
        *(uint8_t *)v38 = 0;
        if (local_430 != (uint64_t)local_4b4) {
            sub_14038f780();
        }
    }
    v39 = *(ptr_u *)&g_14250dd90;
    v40 = *(uint64_u *)(*(uint64_u *)v39 + 328);
    local_620 = v40;
    local_428 = 0;
    if (a1->f0xb0_32 == 0) {
        v41 = (uint64_t)&g_141a682c0;
    } else {
        v41 = a1->f0xa8_64;
        if (v41 == 0) {
            local_3a0 = 0;
            v42 = 0;
            goto L_b51;
        }
    }
    v43 = lstrlenW(v41) /* likely */;
    local_628 = v43;
    v44 = (v43 << 1) + 2;
    if (v44 < 129) {
        v42 = (uint64_t)local_424;
    } else {
        v42 = sub_14038f5c0(v44) /* likely */;
    }
    memset(v42, 0, v44) /* likely */;
    WideCharToMultiByte(local_428, 0, v41, local_628, v42, v44, 0, 0) /* likely */;
    local_3a0 = v42;
    v40 = local_620;
    v39 = *(ptr_u *)&g_14250dd90;
L_b51:
    ((fn_t)v40)(v39, v3, v42) /* likely */;
    v45 = (void *)local_3a0;
    if (v45 != NULL) {
        *(uint8_t *)v45 = 0;
        if (local_3a0 != (uint64_t)local_424) {
            sub_14038f780();
        }
    }
    v46 = a1->f0x90_32;
    v47 = v46 == 0;
    if ((v47 ? 0 : v46 - 1) != 0) {
        v48 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250dd90 + 296);
        if (v47) {
            v49 = (uint64_t)&g_141a682c0;
        } else {
            v49 = a1->f0x88_64;
        }
        v50 = (struct s_140d51ad0_36 *)sub_1402d2af0(local_278, v49);
        ((fn_t)v48)(*(uint64_u *)&g_14250dd90, v3, v50->f0x88_64) /* likely */;
        v51 = (void *)local_1f0;
        if (v51 != NULL) {
            *(uint8_t *)v51 = 0;
            if (local_1f0 != (uint64_t)local_274) {
                sub_14038f780();
            }
        }
    }
    v52 = *(ptr_u *)&g_14250dd90;
    VCALL(v52, 38)(v52, v3, a1->f0xe8_32) /* likely */;
    v53 = a1->f0xc0_32;
    if ((v53 == 0 ? 0 : v53 - 1) != 0) {
        v54 = sub_14038f5c0(8) /* likely */;
        *(uint64_u *)v54 = sub_14038f5c0(255) /* likely */;
        if (a1->f0xc0_32 == 0) {
            v55 = (uint64_t)&g_141a682c0;
        } else {
            v55 = a1->f0xb8_64;
        }
        v56 = (struct s_140d51ad0_37 *)sub_1402d2af0(local_1e8, v55);
        strcpy(*(uint64_u *)v54, v56->f0x88_64) /* likely */;
        v57 = (void *)local_160;
        if (v57 != NULL) {
            *(uint8_t *)v57 = 0;
            if (local_160 != (uint64_t)local_1e4) {
                sub_14038f780();
            }
        }
        v58 = (struct s_140d51ad0_38 *)sub_14038f5c0(16) /* likely */;
        v58->f0x0_64 = v54;
        v58->f0x8_32 = 1;
        v59 = *(ptr_u *)&g_14250dd90;
        VCALL(v59, 39)(v59, v3, v58) /* likely */;
    }
    v60 = *(ptr_u *)&g_14250dd90;
    v61 = *(uint64_u *)(*(uint64_u *)v60 + 320);
    local_620 = v61;
    local_398 = 0;
    if (a1->f0xa0_32 == 0) {
        v62 = (uint64_t)&g_141a682c0;
    } else {
        v62 = a1->f0x98_64;
        if (v62 == 0) {
            local_310 = 0;
            v63 = 0;
            goto L_b76;
        }
    }
    v64 = lstrlenW(v62) /* likely */;
    local_628 = v64;
    v65 = (v64 << 1) + 2;
    if (v65 < 129) {
        v63 = (uint64_t)local_394;
    } else {
        v63 = sub_14038f5c0(v65) /* likely */;
    }
    memset(v63, 0, v65) /* likely */;
    WideCharToMultiByte(local_398, 0, v62, local_628, v63, v65, 0, 0) /* likely */;
    local_310 = v63;
    v61 = local_620;
    v60 = *(ptr_u *)&g_14250dd90;
L_b76:
    ((fn_t)v61)(v60, v3, v63) /* likely */;
    v66 = (void *)local_310;
    if (v66 != NULL) {
        *(uint8_t *)v66 = 0;
        if (local_310 != (uint64_t)local_394) {
            sub_14038f780();
        }
    }
    v67 = *(ptr_u *)&g_14250dd90;
    local_620 = *(uint64_u *)(*(uint64_u *)v67 + 392);
    v68 = (struct s_140d51ad0_41 *)a1->f0x60_64;
    if (v68->f0x440_32 == 0) {
        local_308 = 0;
        v69 = (uint64_t)&g_141a682c0;
    } else {
        v69 = v68->f0x438_64;
        local_308 = 0;
        if (v69 == 0) {
            local_280 = 0;
            v70 = 0;
            goto L_b86;
        }
    }
    v71 = lstrlenW(v69) /* likely */;
    v72 = (v71 << 1) + 2;
    if (v72 < 129) {
        v70 = (uint64_t)local_304;
    } else {
        v70 = sub_14038f5c0(v72) /* likely */;
    }
    memset(v70, 0, v72) /* likely */;
    WideCharToMultiByte(local_308, 0, v69, (uint32_t)v71, v70, v72, 0, 0) /* likely */;
    local_280 = v70;
    v67 = *(ptr_u *)&g_14250dd90;
L_b86:
    v73 = ((fn_t)local_620)(v67, v3, v70) /* likely */;
    v74 = (void *)local_280;
    if (v74 != NULL) {
        *(uint8_t *)v74 = 0;
        if (local_280 != (uint64_t)local_304) {
            sub_14038f780();
        }
    }
    v75 = (struct class_141e19ad8 *)sub_14038f5c0(72) /* likely */;
    local_620 = (uint64_t)v75;
    if (v75 != NULL) {
        class_141e194c0__ctor((struct class_141e194c0 *)v75, a1->f0x60_64);
        v75->f0x28_64 = v73;
        v75->f0x30_32 = 0;
        v75->vt = (void *)&g_141e19ad8;
    }
    v1 = sub_140c0bf80(*(uint64_u *)&g_14250dd08, v75);
    v76 = local_618;
    if (v76 != 0) {
        v1 = sub_140324820(v76) /* likely */;
    }
    local_600 = 0;
    v77 = local_608;
    if (v77 != 0) {
        v1 = sub_140324820(v77) /* likely */;
    }
    return v1;
}
