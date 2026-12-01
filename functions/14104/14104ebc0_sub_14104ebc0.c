/* sub_14104ebc0 @ 0x14104ebc0
 * 838 bytes, 47 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104ec45 EnterCriticalSection (import)
 *   0x14104ec55 LeaveCriticalSection (import)
 *   0x14104ec79 LeaveCriticalSection (import)
 *   0x14104eca8 SetEvent (import)
 *   0x14104ecf2 sub_14104e920
 *   0x14104ed06 sub_14104e960
 *   0x14104ed1d sub_140fb09f0
 *   0x14104ed65 sub_140f9a400
 *   0x14104ee07 sub_141027620
 *   0x14104ee26 sub_14102a990
 *   0x14104ee54 sub_14102bb00
 *   0x14104ee77 (indirect)
 *   0x14104eeaa (indirect)
 *   0x14104eeb7 sub_140fb0d00
 *   0x14104eec5 sub_140f9a400
 *   0x14104eecf sub_14104dcc0
 *   0x14104eede sub_14104e960
 * structure: 24 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 *   0x142517bf8 g_142517bf8 read 8
 *   0x142518a60 g_142518a60 read|write 4
 * interface:
 *   signature: i32@rax sub_14104ebc0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1dba0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x254_64, f0x25c_64, f0x264_32, f0x268_32, f0x270_64, f0x278_64, f0x280_64, f0x2fc_8, f0x310_32, f0x31c_32, f0x358_64 */

struct s_14104ebc0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104ebc0_32) == 76, "");

struct s_14104ebc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14104ebc0_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104ebc0_33) == 24, "");

struct s_14104e920_16; /* likely: accessed elsewhere (types.h) */

struct s_14104e960_0; /* likely: accessed elsewhere (types.h) */

struct s_140f9a400_0; /* likely: accessed elsewhere (types.h) */

// 0x14104ebc0 sub_14104ebc0 (838 bytes)
// likely: the result (heuristic)
int32_t sub_14104ebc0(struct class_141f1dba0 *a1, uint32_t a2, int32_t a3)
{
    struct s_14104ebc0_32 *v1;
    int32_t v2, v7, v12;
    void *v3, *v13, *v17, *v29, *v30;
    uint32_t v4, v5, v9, v10, v21, v23, v26, v27, v31, v34;
    struct s_14104ebc0_33 *v6;
    uint64_t v8, v18, v24, v25;
    bool v11;
    struct s_14104e920_16 *v14;
    struct s_14104e960_0 *v15;
    struct s_140f9a400_0 *v16;
    int64_t v19;
    uint8_t v20, v22, v28;
    struct s_140f9a400_0 *v32;
    struct s_14104e960_0 *v33;
    uint32_t local_368;
    uint32_t local_364;
    uint64_t local_360;
    uint64_t local_358;
    uint64_t local_350;
    uint64_t local_348;
    uint32_t local_340;
    uint64_t local_338;
    uint64_t local_330;
    uint32_t local_328;
    uint64_t local_320;
    uint64_t local_318;
    uint64_t local_310;
    uint64_t local_308;
    uint64_t local_300;
    uint32_t local_2f8;
    uint32_t local_2f4;
    uint32_t local_2a8;
    uint32_t local_2a4;
    uint64_t local_2a0;
    uint32_t local_298;
    uint32_t local_294;
    uint8_t local_290;
    uint8_t local_28b;
    uint64_t local_280;
    uint8_t local_278[576];
    uint8_t local_38;
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v2 = v1->f0x0_32;
        if (v2 < 0) {
            v3 = (void *)v1 + 8;
            EnterCriticalSection(v3) /* likely */;
            if ((int32_t)v1->f0x0_32 < 0) break;
            LeaveCriticalSection(v3) /* likely */;
        } else {
            v4 = v1->f0x0_32;
            v1->f0x0_32 = (uint32_t)v2 == v4 ? (uint32_t)(v2 + 1) : v4;
            if ((uint32_t)v2 == v4) break;
        }
    }
    v5 = v1->f0x48_32;
    if (v5 == 0) {
        v6 = NULL;
    } else {
        v6 = *(ptr_u *)(v1->f0x40_64 + ((uint64_t)(a2 % v5) << 3));
        if (v6 != NULL) {
            while (v6->f0x10_32 != a2) {
                v6 = (struct s_14104ebc0_33 *)v6->f0x8_64;
                if (v6 == NULL) break;
            }
        }
        if (v6 != NULL) {
            v6->f0x14_32 = v6->f0x14_32 + 1;
        }
    }
    v7 = v1->f0x0_32;
    if (v7 < 0) {
        LeaveCriticalSection((void *)v1 + 8) /* likely */;
    } else {
        v8 = (uint32_t)v7;
        for (;;) {
            v9 = v8 - 1;
            v10 = v1->f0x0_32;
            v11 = (uint32_t)v8 == v10;
            v1->f0x0_32 = v11 ? v9 : v10;
            if (v11) break;
            v12 = v1->f0x0_32;
            if (v12 <= -1) {
                LeaveCriticalSection((void *)v1 + 8) /* likely */;
                goto L_b17;
            }
            v8 = (uint32_t)v12;
        }
        if (v9 == 0 && (int32_t)v1->f0x30_32 >= 1) {
            SetEvent(v1->f0x38_64) /* likely */;
        }
    }
L_b17:
    v13 = (void *)(v6 == NULL ? 0 : (uint64_t)v6 - 16);
    if (v13 != NULL) {
        local_360 = a1->f0x270_64;
        local_358 = a1->f0x278_64;
        local_350 = (uint64_t)a1 + 328;
        local_340 = a1->f0x31c_32;
        local_348 = 0;
        local_338 = 0;
        local_330 = 0;
        v14 = (struct s_14104e920_16 *)sub_14104e920();
        v15 = (struct s_14104e960_0 *)local_348;
        local_348 = (uint64_t)v14;
        if (v15 != NULL) {
            sub_14104e960(v15);
        }
        local_368 = 0;
        local_364 = 9;
        sub_140fb09f0(&local_328);
        v16 = (struct s_140f9a400_0 *)local_308;
        v17 = (void *)a1->f0x254_64;
        local_320 = a1->f0x280_64;
        local_2f4 = a1->f0x268_32;
        local_300 = a1->f0x25c_64;
        local_2f8 = a1->f0x264_32;
        local_328 = 2;
        if (v16 != NULL) {
            sub_140f9a400(v16);
        }
        if (v17 != NULL) {
            *(uint32_u *)v17 = *(uint32_u *)v17 + 1;
        }
        v18 = a1->f0x20_64;
        v19 = *(uint32_u *)&g_14238fe74 * (uint64_t)a3;
        local_308 = (uint64_t)v17;
        v20 = local_38;
        local_2a8 = 0;
        v21 = v19 / 1000;
        local_38 = v20 & 0xfd;
        local_2a4 = v21;
        local_310 = (uint64_t)&local_368;
        local_2a0 = (uint64_t)&local_360;
        local_280 = a1->f0x358_64;
        local_298 = a1->f0x310_32;
        v22 = local_290;
        local_318 = v18;
        local_294 = a2;
        if (v22 != 0 && v22 == 144 && local_28b != 0) {
            v23 = local_2f4;
            shadow_3 = v20 & 1;
            v24 = sub_141027620(&local_328);
            v25 = sub_14102a990(v13, &local_290, (uint32_t)v24, &shadow_3, v18, v23);
            if ((uint32_t)v25 != 1) {
                v26 = v25;
                goto L_b37;
            }
            local_38 = (shadow_3 & (uint8_t)v25) | (local_38 & 0xfe);
        }
        v27 = (uint32_t)sub_14102bb00(v13, &local_328);
        if (v27 != 3) {
            if (v27 != 1) {
                v26 = v27;
            } else {
                v26 = (uint32_t)VCALL(v13, 77)(v13, &local_328) /* likely */;
            }
        } else {
            v26 = 1;
        }
    L_b37:
        v28 = a1->f0x2fc_8;
        if ((v28 & 1) != 0) {
            a1->f0x2fc_8 = v28 | 2;
        }
        v29 = v13 + 16;
        v30 = v13 + 36;
        v31 = *(uint32_u *)v30;
        *(uint32_u *)v30 = v31 - 1;
        if (v31 == 1) {
            VCALL(v29, 3)(v29) /* likely */;
        }
        *(uint32_u *)&g_142518a60 = *(uint32_u *)&g_142518a60 + 1;
        sub_140fb0d00(local_278);
        v32 = (struct s_140f9a400_0 *)local_308;
        if (v32 != NULL) {
            sub_140f9a400(v32);
        }
        sub_14104dcc0(&local_338);
        v33 = (struct s_14104e960_0 *)local_348;
        if (v33 != NULL) {
            sub_14104e960(v33);
        }
        v34 = v26;
    } else {
        v34 = 2;
    }
    return v34;
}
