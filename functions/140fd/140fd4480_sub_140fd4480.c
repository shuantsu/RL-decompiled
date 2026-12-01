/* sub_140fd4480 @ 0x140fd4480
 * 1098 bytes, 63 blocks, 264 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd4492 EnterCriticalSection (import)
 *   0x140fd44a2 sub_140fd4980
 *   0x140fd44aa sub_140fd3b70
 *   0x140fd451c unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 *   0x140fd4536 (indirect)
 *   0x140fd4541 void AK::MemoryMgr::Free(int, void*)
 *   0x140fd456e sub_140fd4030
 *   0x140fd45bf (indirect)
 *   0x140fd45e8 (indirect)
 *   0x140fd45fb wcslen (import)
 *   0x140fd460a wcslen (import)
 *   0x140fd463f WideCharToMultiByte (import)
 *   0x140fd46ab CoTaskMemFree (import)
 *   0x140fd46c0 (indirect)
 *   0x140fd46ef sub_140fd0060
 *   0x140fd4707 sub_140fd3e50
 *   0x140fd473b (indirect)
 *   0x140fd4768 (indirect)
 *   0x140fd4792 sub_140fd0060
 *   0x140fd47c8 sub_140fd0470
 *   0x140fd47ed sub_140fd0060
 *   0x140fd4823 sub_140fd0470
 *   0x140fd4848 sub_140fd0060
 *   0x140fd4863 (indirect)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 33 ifs, 1 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518500 g_142518500 read 8
 * interface:
 *   signature: void sub_140fd4480(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd4480_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[44];
    uint8_t f0x6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd4480_0) == 109, "");

struct s_140fd4480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fd4480_32 * */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd4480_32) == 40, "");

struct s_140fd4480_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fd4480_33 * */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd4480_33) == 40, "");

struct s_140fd4480_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fd4480_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd4480_34) == 32, "");

struct s_140fd4480_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fd4480_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd4480_35) == 32, "");

// 0x140fd4480 sub_140fd4480 (1098 bytes)
// likely: that there is no result (heuristic)
void sub_140fd4480(struct s_140fd4480_0 *a1)
{
    void *v1, *v6, *v12, *v13, *v14, *v26, *v31, *v33, *v38;
    uint64_t v2, v3, v5, v10, v15, v16, v18, v19, v20, v21, v22, v25, v28, v29, v30, v32;
    uint32_t v4, v7, v8, v9, v23, v27, v39;
    bool v11;
    uint8_t v17, v24;
    struct s_140fd4480_33 *v34;
    struct s_140fd4480_32 *v35;
    struct s_140fd4480_35 *v36;
    struct s_140fd4480_34 *v37;
    uint8_t local_1a8[64];
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158;
    uint8_t local_55;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a1 + 64;
    EnterCriticalSection(v1) /* likely */;
    if (a1->f0x6c_8 != 0) {
        sub_140fd4980(a1);
        sub_140fd3b70(a1);
        a1->f0x6c_8 = 0;
    }
    if (a1->f0x3c_32 == 0) {
        LeaveCriticalSection(v1) /* likely */; return;
    }
    do {
        v2 = ((uint64_t)a1->f0x34_32 << 4) + a1->f0x28_64;
        local_160 = 0;
        v3 = *(uint64_u *)v2;
        if (v3 == 0) {
            v4 = 0;
        } else {
            v5 = AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(v3);
            v6 = (void *)a1->f0x20_64;
            VCALL(v6, 5)(v6, *(uint64_u *)v2, &local_160) /* likely */;
            AK__MemoryMgr__Free(5) /* likely */;
            v4 = v5;
        }
        v7 = *(uint32_u *)(v2 + 8);
        if (v7 <= 5) {
            switch ((int64_t)(int32_t)v7) {
            case 0:
                v8 = a1->f0x18_32;
                if (v8 >= a1->f0x1c_32) {
                    if ((uint8_t)sub_140fd4030((void *)a1 + 16) == 0 || v8 >= a1->f0x1c_32) break;
                }
                v9 = a1->f0x18_32;
                a1->f0x18_32 = v9 + 1;
                v10 = ((uint64_t)v9 << 4) + a1->f0x10_64;
                v11 = v10 == 0;
                if (!v11) {
                    *(uint64_u *)v10 = 0;
                    *(uint32_u *)(v10 + 8) = 0xffffffff;
                }
                if (!v11) {
                    v12 = *(ptr_u *)v10;
                    v13 = (void *)local_160;
                    if (v12 != NULL) {
                        VCALL(v12, 2)(v12, v9) /* likely */;
                    }
                    *(ptr_u *)v10 = v13;
                    v14 = (void *)(v10 + 8);
                    *(uint32_u *)v14 = 0xffffffff;
                    if (v13 != NULL) {
                        local_168 = 0;
                        if ((uint32_t)VCALL(v13, 5)(v13, &local_168) /* likely */ == 0) {
                            v15 = local_168;
                            if ((uint32_t)wcslen(v15) /* likely */ > 257) {
                                v16 = 258;
                            } else {
                                wcslen(v15, /*out rax*/ &v16) /* likely */;
                            }
                            *(uint8_t *)(local_1a8 + (int32_t)WideCharToMultiByte(0xfde9, 0, v15, (uint32_t)v16, &local_158, 259, 0, 0) /* likely */ + 80) = 0;
                            v17 = local_158;
                            local_55 = 0;
                            if (v17 == 0) {
                                v18 = 0x811c9dc5;
                                v19 = __clobbered_rdx;
                                v20 = v17;
                            } else {
                                v18 = 0x811c9dc5;
                                v21 = v17;
                                v22 = (uint64_t)&local_158;
                                do {
                                    v23 = v21 - 65;
                                    v22 = v22 + 1;
                                    v24 = *(uint8_t *)v22;
                                    v18 = ((uint32_t)v18 * 0x1000193) ^ ((uint8_t)v23 > 25 ? (uint32_t)(uint8_t)v21 : (uint32_t)(uint8_t)(v21 + 32));
                                    v21 = v24;
                                } while (v24 != 0);
                                v19 = v23;
                                v20 = v24;
                            }
                            v25 = local_168;
                            *(uint32_u *)v14 = v18;
                            CoTaskMemFree(v25, v19, v20, v18) /* likely */;
                        }
                    }
                    v26 = *(ptr_u *)v10;
                    if (v26 != NULL) {
                        VCALL(v26, 1)(v26) /* likely */;
                    }
                }
                break;
            case 1:
                v27 = (uint32_t)sub_140fd3e50(a1, v4);
                if (v27 != -1) {
                    v28 = ((uint64_t)a1->f0x18_32 << 4) + a1->f0x10_64;
                    v29 = ((uint64_t)v27 << 4) + a1->f0x10_64;
                    v30 = v28 - 16;
                    if (v29 < v30) {
                        v31 = *(ptr_u *)v29;
                        if (v31 != NULL) {
                            VCALL(v31, 2)(v31) /* likely */;
                            *(uint64_u *)v29 = 0;
                        }
                        *(uint64_u *)v29 = *(uint64_u *)v30;
                        *(uint32_u *)(v29 + 8) = *(uint32_u *)(v28 - 8);
                        *(uint64_u *)v30 = 0;
                    }
                    v32 = ((uint64_t)a1->f0x18_32 << 4) + a1->f0x10_64 - 16;
                    v33 = *(ptr_u *)v32;
                    if (v33 != NULL) {
                        VCALL(v33, 2)(v33) /* likely */;
                        *(uint64_u *)v32 = 0;
                    }
                    a1->f0x18_32 = a1->f0x18_32 - 1;
                }
                v34 = *(ptr_u *)&g_142518500;
                while (v34 != NULL) {
                    if ((uint32_t)(v34->f0x20_64 >> 32) == v4) {
                        sub_140fd0060(v34);
                    }
                    v34 = (struct s_140fd4480_33 *)v34->f0x18_64;
                }
                break;
            case 2:
                v35 = *(ptr_u *)&g_142518500;
                while (v35 != NULL) {
                    if ((uint32_t)(v35->f0x20_64 >> 32) == v4) {
                        sub_140fd0060(v35);
                    }
                    v35 = (struct s_140fd4480_32 *)v35->f0x18_64;
                }
                break;
            case 3: case 4:
                v36 = *(ptr_u *)&g_142518500;
                while (v36 != NULL) {
                    sub_140fd0470(v36, &shadow_2, &shadow_3);
                    if (shadow_2 == 0 && (shadow_3 & 0xffff0000) == 0xae0000) {
                        sub_140fd0060(v36);
                    }
                    v36 = (struct s_140fd4480_35 *)v36->f0x18_64;
                }
                break;
            case 5:
                v37 = *(ptr_u *)&g_142518500;
                while (v37 != NULL) {
                    sub_140fd0470(v37, &shadow_0, &shadow_1);
                    if (shadow_0 == 0 && (shadow_1 & 0xffff0000) == 0xb00000) {
                        sub_140fd0060(v37);
                    }
                    v37 = (struct s_140fd4480_34 *)v37->f0x18_64;
                }
                break;
            default:
                __unreachable();
            }
        }
        v38 = (void *)local_160;
        if (v38 != NULL) {
            VCALL(v38, 2)(v38) /* likely */;
        }
        a1->f0x34_32 = (a1->f0x34_32 + 1) % a1->f0x30_32;
        v39 = a1->f0x3c_32;
        a1->f0x3c_32 = v39 - 1;
    } while (v39 != 1);
    LeaveCriticalSection(v1) /* likely */; return;
}
