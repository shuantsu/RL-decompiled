/* sub_1410883e0 @ 0x1410883e0
 * 833 bytes, 47 blocks, 221 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108855b LeaveCriticalSection (import)
 *   0x141088578 sub_140f92930
 *   0x14108858d sub_141088320
 *   0x1410885bd GetCurrentThreadId (import)
 *   0x14108860f LeaveCriticalSection (import)
 *   0x141088625 EnterCriticalSection (import)
 *   0x14108863b LeaveCriticalSection (import)
 *   0x141088646 GetCurrentThreadId (import)
 *   0x141088697 LeaveCriticalSection (import)
 *   0x1410886b3 SetEvent (import)
 *   0x1410886d7 SetEvent (import)
 *   0x1410886f7 LeaveCriticalSection (import)
 * structure: 22 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518e60 g_142518e60 read|addr|indexed 8
 *   0x142518e68 g_142518e68 read|addr|indexed 4
 *   0x142518e70 g_142518e70 read|write|addr|indexed 4
 *   0x142518e78 g_142518e78 addr
 *   0x142518ea0 g_142518ea0 read|addr|indexed 4
 *   0x142518ea8 g_142518ea8 read|addr|indexed 8
 *   0x142518eb4 g_142518eb4 read|addr|indexed 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i64@rax sub_1410883e0(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410883e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410883e0_32) == 96, "");

struct s_1410883e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410883e0_33) == 20, "");

struct s_1410883e0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410883e0_34) == 20, "");

struct s_1410883e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410883e0_35) == 20, "");

struct s_1410883e0_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410883e0_36) == 8, "");

struct s_1410883e0_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410883e0_37) == 8, "");

// 0x1410883e0 sub_1410883e0 (833 bytes)
// likely: the result (heuristic)
uint64_t sub_1410883e0(int32_t a1, int32_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1410883e0_32 *gs_base; // = gs_base at entry
    void *v1, *v8, *v9, *v11, *v46;
    uint64_t v2, v3, v4, v7, v12, v16, v17, v18, v23, v25, v32;
    struct s_1410883e0_33 *v5;
    int32_t v6, v10, v22, v24, v29, v31, v36, v45;
    uint32_t v13, v14, v15, v20, v21, v26, v27, v30, v33, v34, v37, v38, v41, v42, v43, v44, v48;
    struct s_1410883e0_34 *v19;
    bool v28, v35;
    struct s_1410883e0_35 *v39;
    struct s_1410883e0_37 *v40;
    struct s_1410883e0_36 *v47;
    uint64_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_1 = a2;
    shadow_0 = a1;
    v1 = (void *)gs_base + 88;
    v2 = a2;
    v3 = a1;
    v4 = *(uint64_u *)(*(uint64_u *)v1 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + ((v2 + (v3 << 1)) << 3) + 80;
    local_48 = v4;
    v5 = *(ptr_u *)v4;
    if (v5 != NULL) {
        v6 = ((v5->f0x4_32 - (uint32_t)a3) & -(uint32_t)a4) - 8;
        if (v6 >= 20) {
            v5->f0x4_32 = v6;
            *(uint64_u *)((void *)v5 + v6) = a3;
            return (int64_t)v6 + 8 + (uint64_t)v5;
        }
        v5->f0x10_32 = 0;
        v5->f0x8_32 = 0;
        *(uint64_u *)v4 = 0;
    }
    v7 = v3 * 104;
    v8 = (void *)g_142518e60 + v7;
    for (;;) {
        v9 = (void *)g_142518e70 + v7;
        v10 = *(uint32_u *)v9;
        if (v10 < 0) {
            v11 = (void *)&g_142518e78 + v7;
            EnterCriticalSection(v11) /* likely */;
            if (*(int32_u *)v9 < 0) {
                v12 = __clobbered_rcx;
                break;
            }
            LeaveCriticalSection(v11) /* likely */;
        } else {
            v13 = v10 + 1;
            v14 = *(uint32_u *)v9;
            *(uint32_u *)v9 = (uint32_t)v10 == v14 ? v13 : v14;
            if ((uint32_t)v10 == v14) {
                v12 = v13;
                break;
            }
        }
    }
    v15 = *(uint32_u *)(g_142518e68 + v7);
    if (v15 == 0) {
        v16 = 0;
    } else {
        v17 = shadow_3;
        v18 = 0;
        do {
            v19 = *(ptr_u *)(*(uint64_u *)v8 + (v18 << 3));
            v20 = v19->f0x8_32;
            v19->f0x8_32 = v20 == 0 ? 1 : v20;
            if (-v20 != 0) goto continue_b15;
            v21 = v19->f0x4_32;
            if (v21 == v19->f0x0_32 || v19->f0xc_32 == (uint32_t)v2) {
                v22 = ((v21 - (uint32_t)a3) & -(uint32_t)v17) - 8;
                if (v22 > 1043) {
                    v19->f0x10_32 = (uint32_t)GetCurrentThreadId(v12, v18, v15, v17) /* likely */;
                    *(ptr_u *)local_48 = v19;
                    if (v21 == v19->f0x0_32) {
                        v19->f0xc_32 = shadow_1;
                    }
                    v19->f0x4_32 = v22;
                    v23 = v22 + (uint64_t)v19;
                    *(uint64_u *)v23 = a3;
                    v24 = *(uint32_u *)v9;
                    if (v24 < 0) {
                        LeaveCriticalSection((void *)&g_142518e78 + v7) /* likely */;
                        return v23 + 8;
                    }
                    v25 = (uint32_t)v24;
                    for (;;) {
                        v26 = v25 - 1;
                        v27 = *(uint32_u *)v9;
                        v28 = (uint32_t)v25 == v27;
                        *(uint32_u *)v9 = v28 ? v26 : v27;
                        if (v28) break;
                        v29 = *(uint32_u *)v9;
                        if (v29 <= -1) {
                            LeaveCriticalSection((void *)&g_142518e78 + v7) /* likely */;
                            return v23 + 8;
                        }
                        v25 = (uint32_t)v29;
                    }
                    if (v26 != 0 || *(int32_u *)(g_142518ea0 + v7) < 1) {
                        return v23 + 8;
                    }
                    SetEvent(*(uint64_u *)(g_142518ea8 + v7)) /* likely */;
                    return v23 + 8;
                }
                v2 = shadow_1;
            }
            v19->f0x8_32 = 0;
        continue_b15:
            v30 = (uint32_t)v18 + 1;
            v18 = v30;
        } while (v30 < v15);
        v16 = v30;
        v3 = shadow_0;
    }
    v31 = *(uint32_u *)v9;
    if (v31 < 0) {
        LeaveCriticalSection((void *)&g_142518e78 + v7, v16, v15) /* likely */;
    } else {
        v32 = (uint32_t)v31;
        for (;;) {
            v33 = v32 - 1;
            v34 = *(uint32_u *)v9;
            v35 = (uint32_t)v32 == v34;
            *(uint32_u *)v9 = v35 ? v33 : v34;
            if (v35) break;
            v36 = *(uint32_u *)v9;
            if (v36 <= -1) {
                LeaveCriticalSection((void *)&g_142518e78 + v7, v16, v15) /* likely */;
                goto L_b22;
            }
            v32 = (uint32_t)v36;
        }
        if (v33 == 0 && *(int32_u *)(g_142518ea0 + v7) >= 1) {
            SetEvent(*(uint64_u *)(g_142518ea8 + v7), v16, v15) /* likely */;
        }
    }
L_b22:
    v37 = *(uint32_u *)(g_142518eb4 + v7);
    v38 = (uint32_t)((a3 << 2) - 1) + v37;
    sub_140f92930(&local_48, v9);
    v39 = (struct s_1410883e0_35 *)sub_141088320(v8, (uint32_t)v3, v38 - v38 % v37);
    if (v39 == NULL) {
        v40 = (struct s_1410883e0_37 *)local_48;
        v41 = v40->f0x0_32;
        v40->f0x0_32 = v41 + 1;
        if (v41 == -1) {
            v40->f0x4_32 = 0;
        }
        LeaveCriticalSection((void *)v40 + 8) /* likely */;
        return 0;
    }
    v42 = v39->f0x4_32 - (uint32_t)a3;
    v43 = -(uint32_t)shadow_3;
    v39->f0xc_32 = v2;
    v44 = v39->f0x8_32;
    v39->f0x8_32 = 1;
    v45 = (v42 & v43) - 8;
    v39->f0x10_32 = (uint32_t)GetCurrentThreadId(v44) /* likely */;
    v46 = (void *)(*(uint64_u *)(*(uint64_u *)v1 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + (((int32_t)v2 + ((int64_t)(int32_t)v3 << 1)) << 3));
    v47 = (struct s_1410883e0_36 *)local_48;
    *(ptr_u *)(v46 + 80) = v39;
    v39->f0x4_32 = v45;
    *(uint64_u *)((void *)v39 + v45) = a3;
    v48 = v47->f0x0_32;
    v47->f0x0_32 = v48 + 1;
    if (v48 == -1) {
        v47->f0x4_32 = 0;
    }
    LeaveCriticalSection((void *)v47 + 8, v46) /* likely */;
    return (uint64_t)&v39->f0x8_32 + v45;
}
