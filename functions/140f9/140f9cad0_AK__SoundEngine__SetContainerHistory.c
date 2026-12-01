/* enum AKRESULT AK::SoundEngine::SetContainerHistory(class AK::IReadBytes*) @ 0x140f9cad0
 * name: ?SetContainerHistory@SoundEngine@AK@@YA?AW4AKRESULT@@PEAVIReadBytes@2@@Z (symbol); C name AK__SoundEngine__SetContainerHistory
 * 642 bytes, 51 blocks, 188 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9cae9 sub_140fa1b30
 *   0x140f9cb29 (indirect)
 *   0x140f9cb5a (indirect)
 *   0x140f9cbb1 EnterCriticalSection (import)
 *   0x140f9cbc5 LeaveCriticalSection (import)
 *   0x140f9cbd4 EnterCriticalSection (import)
 *   0x140f9cbe4 LeaveCriticalSection (import)
 *   0x140f9cc13 LeaveCriticalSection (import)
 *   0x140f9cc2f sub_140ff0290
 *   0x140f9cc4c (indirect)
 *   0x140f9cc69 SetEvent (import)
 *   0x140f9cc78 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140f9cc9f (indirect)
 *   0x140f9ccaa void AK::MemoryMgr::Free(int, void*)
 *   0x140f9ccca (indirect)
 *   0x140f9cd03 LeaveCriticalSection (import)
 *   0x140f9cd0e sub_140fa1ef0
 *   0x140f9cd39 SetEvent (import)
 *   0x140f9cd44 sub_140fa1ef0
 * structure: 27 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__SetContainerHistory(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f9cad0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9cad0_32) == 76, "");

struct s_140f9cad0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140f9cad0_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9cad0_33) == 24, "");

// 0x140f9cad0 AK__SoundEngine__SetContainerHistory (642 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__SetContainerHistory(void *a1)
{
    struct s_140f9cad0_32 *v1;
    int32_t v2, v9, v14, v19, v27, v32;
    void *v3, *v5, *v7, *v10, *v20, *v22, *v23;
    uint32_t v4, v6, v8, v11, v12, v16, v17, v21, v24, v29, v30;
    struct s_140f9cad0_33 *v13;
    uint64_t v15, v25, v26, v28;
    bool v18, v31;
    uint8_t local_38[4];
    uint8_t local_34[12];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    sub_140fa1b30(shadow_0);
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
    v5 = *(ptr_u *)a1;
    shadow_2 = 0;
    if ((uint8_t)VTCALL(v5, 0)(a1, &shadow_2, 4, shadow_3) /* likely */ == 0) {
        v6 = 1;
    } else {
        for (;;) {
            v7 = *(ptr_u *)a1;
            shadow_1 = 0;
            if ((uint8_t)VTCALL(v7, 0)(a1, &shadow_1, 4, local_38) /* likely */ != 0) {
                v8 = shadow_2;
                for (;;) {
                    v9 = v1->f0x0_32;
                    if (v9 < 0) {
                        v10 = (void *)v1 + 8;
                        EnterCriticalSection(v10) /* likely */;
                        if ((int32_t)v1->f0x0_32 < 0) break;
                        LeaveCriticalSection(v10) /* likely */;
                    } else {
                        v11 = v1->f0x0_32;
                        v1->f0x0_32 = (uint32_t)v9 == v11 ? (uint32_t)(v9 + 1) : v11;
                        if ((uint32_t)v9 == v11) break;
                    }
                }
                v12 = v1->f0x48_32;
                if (v12 == 0) {
                    v13 = NULL;
                } else {
                    v13 = *(ptr_u *)(v1->f0x40_64 + ((uint64_t)(v8 % v12) << 3));
                    if (v13 != NULL) {
                        while (v13->f0x10_32 != v8) {
                            v13 = (struct s_140f9cad0_33 *)v13->f0x8_64;
                            if (v13 == NULL) break;
                        }
                    }
                    if (v13 != NULL) {
                        v13->f0x14_32 = v13->f0x14_32 + 1;
                    }
                }
                v14 = v1->f0x0_32;
                if (v14 < 0) {
                    LeaveCriticalSection((void *)v1 + 8) /* likely */;
                } else {
                    v15 = (uint32_t)v14;
                    for (;;) {
                        v16 = v15 - 1;
                        v17 = v1->f0x0_32;
                        v18 = (uint32_t)v15 == v17;
                        v1->f0x0_32 = v18 ? v16 : v17;
                        if (v18) break;
                        v19 = v1->f0x0_32;
                        if (v19 <= -1) {
                            LeaveCriticalSection((void *)v1 + 8) /* likely */;
                            goto L_b26;
                        }
                        v15 = (uint32_t)v19;
                    }
                    if (v16 == 0 && (int32_t)v1->f0x30_32 >= 1) {
                        SetEvent(v1->f0x38_64) /* likely */;
                    }
                }
            L_b26:
                v20 = (void *)(v13 == NULL ? 0 : (uint64_t)v13 - 16);
                if (v20 != NULL) {
                    v21 = (uint32_t)sub_140ff0290(v20, a1);
                    v22 = v20 + 16;
                    v23 = v20 + 36;
                    v24 = *(uint32_u *)v23;
                    *(uint32_u *)v23 = v24 - 1;
                    if (v24 == 1) {
                        VCALL(v22, 3)(v22) /* likely */;
                    }
                    if (v21 != 1) {
                        v6 = v21;
                        break;
                    }
                    goto continue_b36;
                }
                v25 = AK__MemoryMgr__Malloc(0, (int64_t)(int32_t)shadow_1) /* likely */;
                if (v25 == 0) {
                    v6 = 52;
                    break;
                }
                v26 = VCALL(a1, 0)(a1, v25, shadow_1, local_34) /* likely */;
                AK__MemoryMgr__Free(0) /* likely */;
                if ((uint8_t)v26 != 0) goto continue_b36;
            }
            v6 = 2;
            break;
        continue_b36:
            if ((uint8_t)VCALL(a1, 0)(a1, &shadow_2, 4, shadow_3) /* likely */ == 0) {
                v6 = 1;
                break;
            }
        }
    }
    v27 = v1->f0x0_32;
    if (v27 >= 0) {
        v28 = (uint32_t)v27;
        do {
            v29 = v28 - 1;
            v30 = v1->f0x0_32;
            v31 = (uint32_t)v28 == v30;
            v1->f0x0_32 = v31 ? v29 : v30;
            if (!v31) goto continue_140f9ccf9;
            if (v29 != 0 || (int32_t)v1->f0x30_32 < 1) {
                sub_140fa1ef0(shadow_0) /* likely */;
                return v6;
            }
            SetEvent(v1->f0x38_64) /* likely */;
            sub_140fa1ef0(shadow_0) /* likely */;
            return v6;
        continue_140f9ccf9:
            v32 = v1->f0x0_32;
            v28 = (uint32_t)v32;
        } while (v32 > -1);
    }
    LeaveCriticalSection((void *)v1 + 8) /* likely */;
    sub_140fa1ef0(shadow_0) /* likely */;
    return v6;
}
