/* sub_140fdeee0 @ 0x140fdeee0
 * 907 bytes, 57 blocks, 242 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdef71 EnterCriticalSection (import)
 *   0x140fdef81 LeaveCriticalSection (import)
 *   0x140fdefa9 LeaveCriticalSection (import)
 *   0x140fdeff7 sub_14104e920
 *   0x140fdf00b sub_14104e960
 *   0x140fdf030 (indirect)
 *   0x140fdf038 sub_14104dcc0
 *   0x140fdf047 sub_14104e960
 *   0x140fdf083 SetEvent (import)
 *   0x140fdf093 sub_140fb09f0
 *   0x140fdf0c8 sub_140f9a400
 *   0x140fdf197 sub_141027620
 *   0x140fdf1b6 sub_14102a990
 *   0x140fdf1e4 sub_14102bb00
 *   0x140fdf207 (indirect)
 *   0x140fdf225 (indirect)
 *   0x140fdf22c sub_140fb0d00
 *   0x140fdf23a sub_140f9a400
 *   0x140fdf244 sub_14104dcc0
 *   0x140fdf253 sub_14104e960
 * structure: 30 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 *   0x142390064 g_142390064 read|write 4
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i32@rax sub_140fdeee0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fdde40_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140fdeee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[4];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[60];
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdeee0_0) == 192, "");

struct s_140fdeee0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdeee0_32) == 76, "");

struct s_140fdeee0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fdeee0_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdeee0_33) == 24, "");

struct s_14104e920_16; /* likely: accessed elsewhere (types.h) */

struct s_14104e960_0; /* likely: accessed elsewhere (types.h) */

struct s_140f9a400_0; /* likely: accessed elsewhere (types.h) */

// 0x140fdeee0 sub_140fdeee0 (907 bytes)
// likely: the result (heuristic)
int32_t sub_140fdeee0(struct s_140fdeee0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    struct s_140fdeee0_32 *v1;
    int32_t v2, v7, v12;
    void *v3, *v13, *v18, *v19, *v23, *v35, *v36;
    uint32_t v4, v5, v9, v10, v14, v15, v20, v26, v28, v29, v31, v34, v37;
    struct s_140fdeee0_33 *v6;
    uint64_t v8, v24, v32, v33;
    bool v11;
    struct s_14104e920_16 *v16;
    struct s_14104e960_0 *v17;
    struct s_14104e960_0 *v21;
    struct s_140f9a400_0 *v22;
    int64_t v25;
    uint8_t v27, v30;
    struct s_140f9a400_0 *v38;
    struct s_14104e960_0 *v39;
    uint32_t local_378;
    uint32_t local_374;
    uint128_t local_370;
    uint8_t local_360[16];
    uint32_t local_350;
    uint64_t local_348;
    uint64_t local_340;
    uint32_t local_338;
    uint64_t local_330;
    uint64_t local_328;
    uint64_t local_320;
    uint64_t local_318;
    uint64_t local_310;
    uint32_t local_308;
    uint32_t local_304;
    uint32_t local_2b8;
    uint32_t local_2b4;
    uint64_t local_2b0;
    uint32_t local_2a8;
    uint32_t local_2a4;
    uint8_t local_2a0;
    uint8_t local_29b;
    uint8_t local_288[576];
    uint8_t local_48;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    if (a1->f0x58_64 == 0) {
        return 2;
    }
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
                v6 = (struct s_140fdeee0_33 *)v6->f0x8_64;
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
                goto L_b19;
            }
            v8 = (uint32_t)v12;
        }
        if (v9 == 0 && (int32_t)v1->f0x30_32 >= 1) {
            SetEvent(v1->f0x38_64) /* likely */;
        }
    }
L_b19:
    v13 = (void *)(v6 == NULL ? 0 : (uint64_t)v6 - 16);
    if (v13 == NULL) {
        v14 = 15;
    } else {
        v15 = a5;
        local_378 = a4;
        local_370 = 0;
        local_374 = v15;
        *(uint128_u *)local_360 = 0;
        local_350 = 0;
        local_348 = 0;
        local_340 = 0;
        v16 = (struct s_14104e920_16 *)sub_14104e920();
        v17 = *(ptr_u *)&local_360[8];
        *(ptr_u *)&local_360[8] = v16;
        if (v17 != NULL) {
            sub_14104e960(v17);
            v16 = *(ptr_u *)&local_360[8];
        }
        if (v16 == NULL) {
            v18 = v13 + 16;
            v19 = v13 + 36;
            v20 = *(uint32_u *)v19;
            *(uint32_u *)v19 = v20 - 1;
            if (v20 == 1) {
                VCALL(v18, 3)(v18) /* likely */;
            }
            sub_14104dcc0(&local_348);
            v21 = *(ptr_u *)&local_360[8];
            if (v21 == NULL) {
                return 2;
            }
            sub_14104e960(v21);
            return 2;
        }
        sub_140fb09f0(&local_338);
        v22 = (struct s_140f9a400_0 *)local_318;
        v23 = (void *)a1->f0x60_64;
        local_304 = a1->f0x74_32;
        local_310 = a1->f0x68_64;
        local_308 = a1->f0x70_32;
        local_338 = 2;
        local_330 = (uint64_t)a1;
        if (v22 != NULL) {
            sub_140f9a400(v22);
        }
        if (v23 != NULL) {
            *(uint32_u *)v23 = *(uint32_u *)v23 + 1;
        }
        v24 = a1->f0x58_64;
        v25 = *(uint32_u *)&g_14238fe74 * (uint64_t)(int32_t)shadow_2;
        local_318 = (uint64_t)v23;
        local_2b8 = 0;
        local_328 = v24;
        v26 = v25 / 1000;
        local_2a4 = a2;
        local_2b4 = v26;
        v27 = local_48 | 2;
        local_320 = (uint64_t)&local_378;
        v28 = a1->f0x7c_32;
        local_48 = v27;
        local_2b0 = (uint64_t)&local_370;
        if (v28 == 0) {
            if (a1->f0xbc_32 == 0) {
                do {
                    v29 = *(uint32_u *)&g_142390064;
                    *(uint32_u *)&g_142390064 = v29 + 1;
                    a1->f0xbc_32 = v29;
                } while (v29 == 0);
            }
        }
        local_2a8 = a1->f0xbc_32;
        v30 = local_2a0;
        if (v30 != 0 && v30 == 144 && local_29b != 0) {
            v31 = local_304;
            shadow_0 = v27 & 1;
            v32 = sub_141027620(&local_338);
            v33 = sub_14102a990(v13, &local_2a0, (uint32_t)v32, &shadow_0, v24, v31);
            if ((uint32_t)v33 != 1) {
                v14 = v33;
                goto L_b48;
            }
            local_48 = (shadow_0 & (uint8_t)v33) | (local_48 & 0xfe);
        }
        v34 = (uint32_t)sub_14102bb00(v13, &local_338);
        if (v34 != 3) {
            if (v34 != 1) {
                v14 = v34;
            } else {
                v14 = (uint32_t)VCALL(v13, 77)(v13, &local_338) /* likely */;
            }
        } else {
            v14 = 1;
        }
    L_b48:
        v35 = v13 + 16;
        v36 = v13 + 36;
        v37 = *(uint32_u *)v36;
        *(uint32_u *)v36 = v37 - 1;
        if (v37 == 1) {
            VCALL(v35, 3)(v35) /* likely */;
        }
        sub_140fb0d00(local_288);
        v38 = (struct s_140f9a400_0 *)local_318;
        if (v38 != NULL) {
            sub_140f9a400(v38);
        }
        sub_14104dcc0(&local_348);
        v39 = *(ptr_u *)&local_360[8];
        if (v39 != NULL) {
            sub_14104e960(v39);
            return v14;
        }
    }
    return v14;
}
