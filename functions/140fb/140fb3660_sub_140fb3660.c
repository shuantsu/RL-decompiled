/* sub_140fb3660 @ 0x140fb3660
 * 610 bytes, 40 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb36e0 EnterCriticalSection (import)
 *   0x140fb36f0 LeaveCriticalSection (import)
 *   0x140fb3718 LeaveCriticalSection (import)
 *   0x140fb3744 sub_140fb09f0
 *   0x140fb377d sub_140f9a400
 *   0x140fb37e0 sub_141027620
 *   0x140fb37ff sub_14102a990
 *   0x140fb382b sub_14102bb00
 *   0x140fb3840 (indirect)
 *   0x140fb385c (indirect)
 *   0x140fb3863 sub_140fb0d00
 *   0x140fb3872 sub_140f9a400
 *   0x140fb387f sub_140f9a400
 *   0x140fb38b7 SetEvent (import)
 * structure: 22 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: void sub_140fb3660(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb3660_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb3660_34 * */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3660_3) == 24, "");

struct s_140fb3660_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3660_32) == 76, "");

struct s_140fb3660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fb3660_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3660_33) == 24, "");

struct s_140f9a400_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb3660_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3660_34) == 4, "");

// 0x140fb3660 sub_140fb3660 (610 bytes)
// likely: that there is no result (heuristic)
void sub_140fb3660(uint64_t a1, uint32_t a2, uint64_t a3, struct s_140fb3660_3 *a4)
{
    struct s_140fb3660_32 *v1;
    int32_t v2, v7, v12;
    void *v3, *v13, *v15, *v22;
    uint32_t v4, v5, v9, v10, v19, v23;
    struct s_140fb3660_33 *v6;
    uint64_t v8, v20, v21;
    bool v11;
    struct s_140f9a400_0 *v14;
    struct s_140fb3660_34 *v16, *v25;
    uint8_t v17, v18;
    struct s_140f9a400_0 *v24;
    uint32_t local_338;
    uint32_t local_334;
    uint32_t local_328;
    uint64_t local_320;
    uint64_t local_318;
    uint64_t local_310;
    uint64_t local_308;
    uint64_t local_300;
    uint32_t local_2f8;
    uint32_t local_2f4;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint32_t local_298;
    uint8_t local_290;
    uint8_t local_28b;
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
                v6 = (struct s_140fb3660_33 *)v6->f0x8_64;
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
                goto L_b18;
            }
            v8 = (uint32_t)v12;
        }
        if (v9 == 0) {
            if ((int32_t)v1->f0x30_32 >= 1) {
                SetEvent(v1->f0x38_64) /* likely */;
            }
        }
    }
L_b18:
    v13 = (void *)(v6 == NULL ? 0 : (uint64_t)v6 - 16);
    if (v13 != NULL) {
        local_338 = 0;
        local_334 = 4;
        sub_140fb09f0(&local_328);
        v14 = (struct s_140f9a400_0 *)local_308;
        v15 = v13 + 16;
        v16 = (struct s_140fb3660_34 *)a4->f0x0_64;
        local_320 = (uint64_t)v15;
        local_2f4 = a4->f0x14_32;
        local_300 = a4->f0x8_64;
        local_2f8 = a4->f0x10_32;
        local_328 = 0;
        if (v14 != NULL) {
            sub_140f9a400(v14);
        }
        if (v16 != NULL) {
            v16->f0x0_32 = v16->f0x0_32 + 1;
        }
        v17 = local_38 | 2;
        local_310 = (uint64_t)&local_338;
        v18 = local_290;
        local_308 = (uint64_t)v16;
        local_2a8 = 0;
        local_38 = v17;
        local_318 = a3;
        local_2a0 = 0;
        local_298 = 0;
        if (v18 != 0 && v18 == 144 && local_28b != 0) {
            v19 = local_2f4;
            shadow_3 = v17 & 1;
            v20 = sub_141027620(&local_328);
            v21 = sub_14102a990(v13, &local_290, (uint32_t)v20, &shadow_3, a3, v19);
            if ((uint32_t)v21 != 1) goto L_b30;
            local_38 = (shadow_3 & (uint8_t)v21) | (local_38 & 0xfe);
        }
        if ((uint32_t)sub_14102bb00(v13, &local_328) == 1) {
            VCALL(v13, 77)(v13, &local_328) /* likely */;
        }
    L_b30:
        v22 = v13 + 36;
        v23 = *(uint32_u *)v22;
        *(uint32_u *)v22 = v23 - 1;
        if (v23 == 1) {
            VCALL(v15, 3)(v15) /* likely */;
        }
        sub_140fb0d00(local_278);
        v24 = (struct s_140f9a400_0 *)local_308;
        if (v24 != NULL) {
            sub_140f9a400(v24);
        }
    }
    v25 = (struct s_140fb3660_34 *)a4->f0x0_64;
    if (v25 != NULL) {
        sub_140f9a400(v25);
    }
    return;
}
