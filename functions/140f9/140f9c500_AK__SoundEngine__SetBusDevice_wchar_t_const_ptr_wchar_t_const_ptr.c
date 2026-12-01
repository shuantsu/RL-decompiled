/* enum AKRESULT AK::SoundEngine::SetBusDevice(wchar_t const*, wchar_t const*) @ 0x140f9c500
 * name: ?SetBusDevice@SoundEngine@AK@@YA?AW4AKRESULT@@PEB_W0@Z (symbol); C name AK__SoundEngine__SetBusDevice_wchar_t_const_ptr_wchar_t_const_ptr
 * 895 bytes, 62 blocks, 227 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9c552 unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 *   0x140f9c55d unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 *   0x140f9c5c5 EnterCriticalSection (import)
 *   0x140f9c5d6 LeaveCriticalSection (import)
 *   0x140f9c605 LeaveCriticalSection (import)
 *   0x140f9c61e wcslen (import)
 *   0x140f9c62d wcslen (import)
 *   0x140f9c649 SetEvent (import)
 *   0x140f9c67f WideCharToMultiByte (import)
 *   0x140f9c6b3 (indirect)
 *   0x140f9c72c EnterCriticalSection (import)
 *   0x140f9c743 LeaveCriticalSection (import)
 *   0x140f9c77e LeaveCriticalSection (import)
 *   0x140f9c78c wcslen (import)
 *   0x140f9c79b wcslen (import)
 *   0x140f9c7b7 SetEvent (import)
 *   0x140f9c7ed WideCharToMultiByte (import)
 *   0x140f9c814 (indirect)
 *   0x140f9c817 sub_14028edb0
 *   0x140f9c82c sub_140fb7250
 * structure: 32 ifs, 0 switches, 6 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517bf8 g_142517bf8 read 8
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__SetBusDevice_wchar_t_const_ptr_wchar_t_const_ptr(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f9c500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[44];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9c500_32) == 164, "");

struct s_140f9c500_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140f9c500_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9c500_33) == 24, "");

struct s_140f9c500_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[968];
    uint32_t f0x3c8_32;
    uint8_t _pad_0x3cc[44];
    uint32_t f0x3f8_32;
    uint8_t _pad_0x3fc[4];
    uint64_t f0x400_64;
    uint64_t f0x408_64; /* pointer */
    uint32_t f0x410_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9c500_34) == 1044, "");

struct s_140f9c500_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140f9c500_35 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9c500_35) == 24, "");

struct s_140fb7250_0; /* likely: accessed elsewhere (types.h) */

struct s_140f9c500_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9c500_36) == 12, "");

struct s_140f9c500_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9c500_37) == 184, "");

// 0x140f9c500 AK__SoundEngine__SetBusDevice_wchar_t_const_ptr_wchar_t_const_ptr (895 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__SetBusDevice_wchar_t_const_ptr_wchar_t_const_ptr(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v10, v15, v16, v27, v35, v37, v38;
    struct s_140f9c500_32 *v3;
    int32_t v4, v9, v14, v21, v26, v31;
    void *v5, *v17, *v18, *v22;
    uint32_t v6, v7, v11, v12, v19, v23, v24, v28, v29, v32, v36;
    struct s_140f9c500_33 *v8;
    bool v13, v30;
    struct s_140f9c500_34 *v20;
    struct s_140f9c500_35 *v25;
    uint16_t v33;
    struct s_140f9c500_36 *v34;
    uint8_t local_168[64];
    uint8_t local_128[272];

    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    v1 = AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(a1);
    v2 = AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(a2);
    v3 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v4 = v3->f0x58_32;
        if (v4 < 0) {
            v5 = (void *)v3 + 96;
            EnterCriticalSection(v5) /* likely */;
            if ((int32_t)v3->f0x58_32 < 0) break;
            LeaveCriticalSection(v5) /* likely */;
        } else {
            v6 = v3->f0x58_32;
            v3->f0x58_32 = (uint32_t)v4 == v6 ? (uint32_t)(v4 + 1) : v6;
            if ((uint32_t)v4 == v6) break;
        }
    }
    v7 = v3->f0xa0_32;
    if (v7 == 0) {
        v8 = NULL;
    } else {
        v8 = *(ptr_u *)(v3->f0x98_64 + ((uint64_t)((uint32_t)v1 % v7) << 3));
        if (v8 != NULL) {
            while (v8->f0x10_32 != (uint32_t)v1) {
                v8 = (struct s_140f9c500_33 *)v8->f0x8_64;
                if (v8 == NULL) break;
            }
        }
        if (v8 != NULL) {
            v8->f0x14_32 = v8->f0x14_32 + 1;
        }
    }
    v9 = v3->f0x58_32;
    if (v9 < 0) {
        LeaveCriticalSection((void *)v3 + 96) /* likely */;
    } else {
        v10 = (uint32_t)v9;
        for (;;) {
            v11 = v10 - 1;
            v12 = v3->f0x58_32;
            v13 = (uint32_t)v10 == v12;
            v3->f0x58_32 = v13 ? v11 : v12;
            if (v13) break;
            v14 = v3->f0x58_32;
            if (v14 <= -1) {
                LeaveCriticalSection((void *)v3 + 96) /* likely */;
                goto L_b20;
            }
            v10 = (uint32_t)v14;
        }
        if (v11 == 0 && (int32_t)v3->f0x88_32 >= 1) {
            SetEvent(v3->f0x90_64) /* likely */;
        }
    }
L_b20:
    v15 = v8 == NULL ? 0 : (uint64_t)v8 - 16;
    if (v15 != 0) {
        v16 = *(uint64_u *)(v15 + 120);
        v17 = (void *)(v15 + 16);
        v18 = (void *)(v15 + 36);
        v19 = *(uint32_u *)v18;
        *(uint32_u *)v18 = v19 - 1;
        if (v19 == 1) {
            VCALL(v17, 3)(v17) /* likely */;
        }
        if (v16 == 0) {
            v20 = *(ptr_u *)&g_142517bf8;
            for (;;) {
                v21 = v20->f0x3c8_32;
                if (v21 < 0) {
                    v22 = (void *)v20 + 976;
                    EnterCriticalSection(v22) /* likely */;
                    if ((int32_t)v20->f0x3c8_32 < 0) break;
                    LeaveCriticalSection(v22) /* likely */;
                } else {
                    v23 = v20->f0x3c8_32;
                    v20->f0x3c8_32 = (uint32_t)v21 == v23 ? (uint32_t)(v21 + 1) : v23;
                    if ((uint32_t)v21 == v23) break;
                }
            }
            v24 = v20->f0x410_32;
            if (v24 == 0) {
                v25 = NULL;
            } else {
                v25 = *(ptr_u *)(v20->f0x408_64 + ((uint64_t)((uint32_t)v2 % v24) << 3));
                if (v25 != NULL) {
                    while (v25->f0x10_32 != (uint32_t)v2) {
                        v25 = (struct s_140f9c500_35 *)v25->f0x8_64;
                        if (v25 == NULL) break;
                    }
                }
                if (v25 != NULL) {
                    v25->f0x14_32 = v25->f0x14_32 + 1;
                }
            }
            v26 = v20->f0x3c8_32;
            if (v26 < 0) {
                LeaveCriticalSection((void *)v20 + 976) /* likely */;
            } else {
                v27 = (uint32_t)v26;
                for (;;) {
                    v28 = v27 - 1;
                    v29 = v20->f0x3c8_32;
                    v30 = (uint32_t)v27 == v29;
                    v20->f0x3c8_32 = v30 ? v28 : v29;
                    if (v30) break;
                    v31 = v20->f0x3c8_32;
                    if (v31 <= -1) {
                        LeaveCriticalSection((void *)v20 + 976) /* likely */;
                        goto L_b50;
                    }
                    v27 = (uint32_t)v31;
                }
                if (v28 == 0 && (int32_t)v20->f0x3f8_32 >= 1) {
                    SetEvent(v20->f0x400_64) /* likely */;
                }
            }
        L_b50:
            if (v25 != NULL) {
                v32 = v25->f0x14_32;
                v25->f0x14_32 = v32 - 1;
                if (v32 == 1) {
                    VCALL(v25, 3)(v25) /* likely */;
                }
                v33 = (uint16_t)sub_14028edb0();
                v34 = (struct s_140f9c500_36 *)sub_140fb7250(*(uint64_u *)&g_142517c30, 32, v33);
                v34->f0x4_32 = v1;
                v34->f0x8_32 = v2;
                v35 = *(uint64_u *)&g_142517c30 + 180;
                *(uint32_u *)v35 = *(uint32_u *)v35 - 1;
                v36 = 1;
            } else {
                if ((uint32_t)wcslen(a2) /* likely */ > 257) {
                    v37 = 258;
                } else {
                    wcslen(a2, /*out rax*/ &v37) /* likely */;
                }
                *(uint8_t *)(local_168 + (int32_t)WideCharToMultiByte(0xfde9, 0, a2, (uint32_t)v37, local_128, 259, 0, 0) /* likely */ + 64) = 0;
                v36 = 15;
            }
        } else {
            v36 = 31;
        }
    } else {
        if ((uint32_t)wcslen(a1) /* likely */ > 257) {
            v38 = 258;
        } else {
            wcslen(a1, /*out rax*/ &v38) /* likely */;
        }
        *(uint8_t *)(local_168 + (int32_t)WideCharToMultiByte(0xfde9, 0, a1, (uint32_t)v38, local_128, 259, 0, 0) /* likely */ + 64) = 0;
        v36 = 15;
    }
    return v36;
}
