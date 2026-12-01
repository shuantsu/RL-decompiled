/* unsigned int AK::SoundEngine::DynamicDialogue::ResolveDialogueEvent(wchar_t const*, wchar_t const**, unsigned int, unsigned int, bool (*)(unsigned int, unsigned int, void*), void*) @ 0x140f9b1a0
 * name: ?ResolveDialogueEvent@DynamicDialogue@SoundEngine@AK@@YAIPEB_WPEAPEB_WIIP6A_NIIPEAX@Z2@Z (symbol); C name AK__SoundEngine__DynamicDialogue__ResolveDialogueEvent_h75be33f7
 * 741 bytes, 48 blocks, 182 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9b1e5 unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 *   0x140f9b254 EnterCriticalSection (import)
 *   0x140f9b26b LeaveCriticalSection (import)
 *   0x140f9b29e LeaveCriticalSection (import)
 *   0x140f9b2ac wcslen (import)
 *   0x140f9b2bb wcslen (import)
 *   0x140f9b2d7 SetEvent (import)
 *   0x140f9b30c WideCharToMultiByte (import)
 *   0x140f9b342 __chkstk
 *   0x140f9b35b sub_140fe0080
 *   0x140f9b3ba sub_140fdf740
 *   0x140f9b3f2 LeaveCriticalSection (import)
 *   0x140f9b40d (indirect)
 *   0x140f9b43f EnterCriticalSection (import)
 *   0x140f9b45a LeaveCriticalSection (import)
 *   0x140f9b47a SetEvent (import)
 * structure: 25 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__DynamicDialogue__ResolveDialogueEvent_h75be33f7(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f9b1a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    uint32_t f0x2c0_32;
    uint8_t _pad_0x2c4[44];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[4];
    uint64_t f0x2f8_64;
    uint64_t f0x300_64; /* pointer */
    uint32_t f0x308_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9b1a0_32) == 780, "");

struct s_140f9b1a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140f9b1a0_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9b1a0_33) == 24, "");

struct s_140f9b1a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    uint32_t f0x2c0_32;
    uint8_t _pad_0x2c4[44];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[4];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9b1a0_34) == 768, "");

// 0x140f9b1a0 AK__SoundEngine__DynamicDialogue__ResolveDialogueEvent_h75be33f7 (741 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__DynamicDialogue__ResolveDialogueEvent_h75be33f7(uint64_t a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint8_t v1;
    uint64_t v2, v3, v11, v16, v17, v18, v19, v25, v27, v30, v36;
    struct s_140f9b1a0_32 *v4;
    int32_t v5, v10, v15, v22, v29, v34;
    void *v6, *v23;
    uint32_t v7, v8, v12, v13, v20, v24, v26, v28, v31, v32, v35;
    struct s_140f9b1a0_33 *v9;
    bool v14, v33;
    struct s_140f9b1a0_34 *v21;
    uint8_t local_178[64];
    uint8_t local_138[272];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    v1 = *(uint8_t *)&g_142517b94;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    v2 = a3;
    if (v1 == 0) {
        return 0;
    }
    v3 = AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(a1);
    v4 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v5 = v4->f0x2c0_32;
        if (v5 < 0) {
            v6 = (void *)v4 + 712;
            EnterCriticalSection(v6) /* likely */;
            if ((int32_t)v4->f0x2c0_32 < 0) break;
            LeaveCriticalSection(v6) /* likely */;
        } else {
            v7 = v4->f0x2c0_32;
            v4->f0x2c0_32 = (uint32_t)v5 == v7 ? (uint32_t)(v5 + 1) : v7;
            if ((uint32_t)v5 == v7) break;
        }
    }
    v8 = v4->f0x308_32;
    if (v8 == 0) {
        v9 = NULL;
    } else {
        v9 = *(ptr_u *)(v4->f0x300_64 + ((uint64_t)((uint32_t)v3 % v8) << 3));
        if (v9 != NULL) {
            while (v9->f0x10_32 != (uint32_t)v3) {
                v9 = (struct s_140f9b1a0_33 *)v9->f0x8_64;
                if (v9 == NULL) break;
            }
        }
        if (v9 != NULL) {
            v9->f0x14_32 = v9->f0x14_32 + 1;
        }
    }
    v10 = v4->f0x2c0_32;
    if (v10 < 0) {
        LeaveCriticalSection((void *)v4 + 712) /* likely */;
    } else {
        v11 = (uint32_t)v10;
        for (;;) {
            v12 = v11 - 1;
            v13 = v4->f0x2c0_32;
            v14 = (uint32_t)v11 == v13;
            v4->f0x2c0_32 = v14 ? v12 : v13;
            if (v14) break;
            v15 = v4->f0x2c0_32;
            if (v15 <= -1) {
                LeaveCriticalSection((void *)v4 + 712) /* likely */;
                goto L_b19;
            }
            v11 = (uint32_t)v15;
        }
        if (v12 == 0 && (int32_t)v4->f0x2f0_32 >= 1) {
            SetEvent(v4->f0x2f8_64) /* likely */;
        }
    }
L_b19:
    if (v9 != NULL) {
        v16 = v2 << 2;
        v17 = v16 + 15;
        if (v17 <= v16) {
            v17 = 0xffffffffffffff0;
        }
        __chkstk();
        v18 = (uint64_t)local_178 - (v17 & 0xfffffffffffffff0);
        v19 = v18 + 64;
        if ((uint32_t)sub_140fe0080(v9, a2, v19, v2) != 1) {
            v20 = 0;
        } else {
            v21 = *(ptr_u *)&g_142517bf8;
            for (;;) {
                v22 = v21->f0x2c0_32;
                if (v22 < 0) {
                    v23 = (void *)v21 + 712;
                    EnterCriticalSection(v23) /* likely */;
                    if ((int32_t)v21->f0x2c0_32 < 0) break;
                    LeaveCriticalSection(v23) /* likely */;
                } else {
                    v24 = v21->f0x2c0_32;
                    v21->f0x2c0_32 = (uint32_t)v22 == v24 ? (uint32_t)(v22 + 1) : v24;
                    if ((uint32_t)v22 == v24) break;
                }
            }
            v25 = a6;
            v26 = v9->f0x10_32;
            *(uint64_u *)(v18 + 48) = v25;
            v27 = a5;
            *(uint64_u *)(v18 + 40) = v27;
            v28 = shadow_3;
            *(uint32_u *)(v18 + 32) = v28;
            v20 = (uint32_t)sub_140fdf740((void *)v9 + 24, v26, v19, a3, v28, v27, v25);
            v29 = v21->f0x2c0_32;
            if (v29 < 0) {
                LeaveCriticalSection((void *)v21 + 712) /* likely */;
            } else {
                v30 = (uint32_t)v29;
                for (;;) {
                    v31 = v30 - 1;
                    v32 = v21->f0x2c0_32;
                    v33 = (uint32_t)v30 == v32;
                    v21->f0x2c0_32 = v33 ? v31 : v32;
                    if (v33) break;
                    v34 = v21->f0x2c0_32;
                    if (v34 <= -1) {
                        LeaveCriticalSection((void *)v21 + 712) /* likely */;
                        goto L_b39;
                    }
                    v30 = (uint32_t)v34;
                }
                if (v31 == 0 && (int32_t)v21->f0x2f0_32 >= 1) {
                    SetEvent(v21->f0x2f8_64) /* likely */;
                }
            }
        }
    L_b39:
        v35 = v9->f0x14_32;
        v9->f0x14_32 = v35 - 1;
        if (v35 == 1) {
            VCALL(v9, 3)(v9) /* likely */;
        }
        return v20;
    }
    if ((uint32_t)wcslen(a1) /* likely */ > 257) {
        v36 = 258;
    } else {
        wcslen(a1, /*out rax*/ &v36) /* likely */;
    }
    *(uint8_t *)(local_138 + (int32_t)WideCharToMultiByte(0xfde9, 0, a1, (uint32_t)v36, local_138, 259, 0, 0) /* likely */) = 0;
    return 0;
}
