/* sub_140ff8980 @ 0x140ff8980
 * 751 bytes, 53 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff89bc EnterCriticalSection (import)
 *   0x140ff8a82 (indirect)
 *   0x140ff8ac1 (indirect)
 *   0x140ff8afe sub_140fb06d0
 *   0x140ff8b4e sub_14100bb40
 *   0x140ff8b61 (indirect)
 *   0x140ff8b6b void AK::MemoryMgr::Free(int, void*)
 *   0x140ff8b7f void AK::MemoryMgr::Free(int, void*)
 *   0x140ff8b9b void AK::MemoryMgr::Free(int, void*)
 *   0x140ff8bb7 void AK::MemoryMgr::Free(int, void*)
 *   0x140ff8bcc void AK::MemoryMgr::Free(int, void*)
 *   0x140ff8c20 void AK::MemoryMgr::Free(int, void*)
 *   0x140ff8c3a LeaveCriticalSection (import)
 * structure: 31 ifs, 0 switches, 7 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c08 g_pGameSyncMgr read 8
 *   0x1425189c0 g_1425189c0 arg
 *   0x1425189e8 g_1425189e8 read|write 8
 *   0x1425189f0 g_1425189f0 read|write 4
 *   0x1425189f4 g_1425189f4 write 4
 *   0x1425189f8 g_1425189f8 read|write 4
 *   0x142519c40 AK__IAkStreamMgr__m_pStreamMgr read 8
 * interface:
 *   signature: void sub_140ff8980(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1bce0; /* likely: a class, its layout is in types.h */

struct s_140ff8980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140ff8980_33 * */
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t f0x70_8;
    uint8_t f0x71_8;
    uint8_t _pad_0x72[6];
    uint64_t f0x78_64; /* struct s_140ff8980_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff8980_32) == 128, "");

struct class_141f23b68; /* likely: a class, its layout is in types.h */

struct s_140ff8980_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff8980_33) == 101, "");

// 0x140ff8980 sub_140ff8980 (751 bytes)
// likely: that there is no result (heuristic)
void sub_140ff8980(struct class_141f1bce0 *a1)
{
    uint32_t v1, v4, v6, v7, v8, v10, v12, v15, v16, v23, v25;
    void *v2, *v17, *v19, *v21;
    struct s_140ff8980_32 *v3, *v5, *v9, *v13, *v14;
    uint64_t v11;
    struct class_141f23b68 *v18;
    struct class_141f23b68 *v20;
    struct s_140ff8980_33 *v22;
    uint8_t v24;

    if (*(uint32_u *)&g_1425189f8 == 0) {
        return;
    }
    EnterCriticalSection(&g_1425189c0) /* likely */;
    v1 = *(uint32_u *)&g_1425189f0;
    v2 = *(ptr_u *)&g_1425189e8;
    if (v1 != 0) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            v4 = 0;
            v5 = NULL;
            v6 = v1;
        } else {
            v7 = 0;
            for (;;) {
                v8 = v7 + 1;
                if (v8 >= v1) break;
                v3 = *(ptr_u *)(v2 + ((uint64_t)v8 << 3));
                if (v3 != NULL) {
                    v4 = v8;
                    v5 = NULL;
                    v6 = v1;
                    goto L_b9;
                }
                v7 = v8;
            }
            if (v3 == NULL) goto L_b43;
            v4 = v8;
            v5 = NULL;
            v6 = v1;
        }
        for (;;) {
        L_b9:
            v9 = (struct s_140ff8980_32 *)v3->f0x78_64;
            if (v3->f0x38_64 != (uint64_t)a1) {
                if (v9 != NULL) {
                    v5 = v3;
                    v3 = v9;
                } else {
                    for (;;) {
                        v10 = v4 + 1;
                        if (v10 >= v6) goto L_b43;
                        v3 = *(ptr_u *)(v2 + ((uint64_t)v10 << 3));
                        if (v3 != NULL) {
                            v4 = v10;
                            v5 = NULL;
                            goto L_b9;
                        }
                        v4 = v10;
                    }
                }
            } else {
                v11 = v4;
                if (v9 != NULL) {
                    v12 = v11;
                    v13 = v5;
                    v14 = v9;
                } else {
                    v15 = v11;
                    v13 = v5;
                    v14 = v9;
                    for (;;) {
                        v16 = v15 + 1;
                        if (v16 >= v6) {
                            v12 = v16;
                            break;
                        }
                        v14 = *(ptr_u *)(v2 + ((uint64_t)v16 << 3));
                        if (v14 != NULL) {
                            v12 = v16;
                            v13 = NULL;
                            break;
                        }
                        v15 = v16;
                        v13 = NULL;
                    }
                }
                if (v5 == NULL) {
                    *(ptr_u *)(v2 + (v11 << 3)) = v9;
                } else {
                    v5->f0x78_64 = (uint64_t)v9;
                }
                *(uint32_u *)&g_1425189f8 = *(uint32_u *)&g_1425189f8 - 1;
                v17 = (void *)v3->f0x50_64;
                if ((uint64_t)v17 == (uint64_t)v17 + ((uint64_t)v3->f0x58_32 << 2)) {
                } else {
                    do {
                        v18 = *(ptr_u *)&AK__IAkStreamMgr__m_pStreamMgr;
                        v18->vt->vf7__purecall(v18, *(uint32_u *)v17, v3->f0x70_8) /* likely */;
                        v17 = v17 + 4;
                    } while ((uint64_t)v17 != v3->f0x50_64 + ((uint64_t)v3->f0x58_32 << 2));
                }
                v19 = (void *)v3->f0x60_64;
                if ((uint64_t)v19 != (uint64_t)v19 + ((uint64_t)v3->f0x68_32 << 2)) {
                    do {
                        v20 = *(ptr_u *)&AK__IAkStreamMgr__m_pStreamMgr;
                        v20->vt->vf7__purecall(v20, *(uint32_u *)v19, v3->f0x71_8) /* likely */;
                        v19 = v19 + 4;
                    } while ((uint64_t)v19 != v3->f0x60_64 + ((uint64_t)v3->f0x68_32 << 2));
                }
                v3->f0x58_32 = 0;
                v3->f0x68_32 = 0;
                v21 = (void *)v3->f0x40_64;
                if ((uint64_t)v21 != (uint64_t)v21 + ((uint64_t)v3->f0x48_32 << 3)) {
                    do {
                        sub_140fb06d0(*(uint64_u *)&g_pGameSyncMgr, *(uint64_u *)v21, v3);
                        v21 = v21 + 8;
                    } while ((uint64_t)v21 != v3->f0x40_64 + ((uint64_t)v3->f0x48_32 << 3));
                }
                v22 = (struct s_140ff8980_33 *)v3->f0x8_64;
                if (v22 != NULL) {
                    v23 = v22->f0x60_32;
                    if (v23 > 1) {
                        v24 = 1;
                    } else if (v22->f0x64_8 == 0) {
                        v24 = 1;
                    } else {
                        v24 = 0;
                    }
                    v25 = v23 - 1;
                    v22->f0x60_32 = v25;
                    if (v23 == 1) {
                        sub_14100bb40(v22);
                    } else if (v24 != 0 && v25 <= 1 && v22->f0x64_8 != 0) {
                        sub_14100bb40(v22);
                    }
                    if (v22->f0x60_32 == 0) {
                        VCALL(v22, 0)(v22, 0) /* likely */;
                        AK__MemoryMgr__Free(4) /* likely */;
                    }
                }
                if (v3->f0x50_64 != 0) {
                    v3->f0x58_32 = 0;
                    AK__MemoryMgr__Free(0) /* likely */;
                    v3->f0x50_64 = 0;
                    v3->f0x5c_32 = 0;
                }
                if (v3->f0x60_64 != 0) {
                    v3->f0x68_32 = 0;
                    AK__MemoryMgr__Free(0) /* likely */;
                    v3->f0x60_64 = 0;
                    v3->f0x6c_32 = 0;
                }
                if (v3->f0x40_64 != 0) {
                    v3->f0x48_32 = 0;
                    AK__MemoryMgr__Free(0) /* likely */;
                    v3->f0x40_64 = 0;
                    v3->f0x4c_32 = 0;
                }
                AK__MemoryMgr__Free(16) /* likely */;
                v3 = v14;
                v4 = v12;
                v5 = v13;
                v6 = *(uint32_u *)&g_1425189f0;
                v2 = *(ptr_u *)&g_1425189e8;
            }
            if (v3 == NULL) break;
        }
    }
L_b43:
    if (*(uint32_u *)&g_1425189f8 == 0 && v2 != NULL) {
        *(uint32_u *)&g_1425189f0 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint64_u *)&g_1425189e8 = 0;
        *(uint32_u *)&g_1425189f4 = 0;
    }
    LeaveCriticalSection(&g_1425189c0) /* likely */;
    return;
}
