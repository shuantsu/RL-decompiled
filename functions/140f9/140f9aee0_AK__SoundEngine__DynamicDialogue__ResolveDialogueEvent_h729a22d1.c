/* unsigned int AK::SoundEngine::DynamicDialogue::ResolveDialogueEvent(char const*, char const**, unsigned int, unsigned int, bool (*)(unsigned int, unsigned int, void*), void*) @ 0x140f9aee0
 * name: ?ResolveDialogueEvent@DynamicDialogue@SoundEngine@AK@@YAIPEBDPEAPEBDIIP6A_NIIPEAX@Z2@Z (symbol); C name AK__SoundEngine__DynamicDialogue__ResolveDialogueEvent_h729a22d1
 * 693 bytes, 50 blocks, 185 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9afd3 EnterCriticalSection (import)
 *   0x140f9afea LeaveCriticalSection (import)
 *   0x140f9b01e LeaveCriticalSection (import)
 *   0x140f9b045 SetEvent (import)
 *   0x140f9b06e __chkstk
 *   0x140f9b087 sub_140fdff10
 *   0x140f9b0e1 sub_140fdf740
 *   0x140f9b111 LeaveCriticalSection (import)
 *   0x140f9b12c (indirect)
 *   0x140f9b152 EnterCriticalSection (import)
 *   0x140f9b16d LeaveCriticalSection (import)
 *   0x140f9b18d SetEvent (import)
 * structure: 27 ifs, 0 switches, 6 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__DynamicDialogue__ResolveDialogueEvent_h729a22d1(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f9aee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    uint32_t f0x2c0_32;
    uint8_t _pad_0x2c4[44];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[4];
    uint64_t f0x2f8_64;
    uint64_t f0x300_64; /* pointer */
    uint32_t f0x308_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9aee0_32) == 780, "");

struct s_140f9aee0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140f9aee0_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9aee0_33) == 24, "");

struct s_140f9aee0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    uint32_t f0x2c0_32;
    uint8_t _pad_0x2c4[44];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[4];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9aee0_34) == 768, "");

// 0x140f9aee0 AK__SoundEngine__DynamicDialogue__ResolveDialogueEvent_h729a22d1 (693 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__DynamicDialogue__ResolveDialogueEvent_h729a22d1(void *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint8_t v1, v3, v4, v6;
    uint64_t v2, v14, v19, v20, v21, v22, v28, v30, v33;
    uint32_t v5, v10, v11, v15, v16, v23, v27, v29, v31, v34, v35, v38, v39;
    struct s_140f9aee0_32 *v7;
    int32_t v8, v13, v18, v25, v32, v37;
    void *v9, *v26;
    struct s_140f9aee0_33 *v12;
    bool v17, v36;
    struct s_140f9aee0_34 *v24;
    uint8_t local_68[64];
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
    if (v1 != 0) {
        if (a1 != NULL) {
            v3 = *(uint8_t *)a1;
            v4 = v3;
            v5 = 0x811c9dc5;
            while (v4 != 0) {
                a1 = a1 + 1;
                v6 = *(uint8_t *)a1;
                v5 = (v5 * 0x1000193) ^ ((uint8_t)(v4 - 65) > 25 ? (uint32_t)v4 : (uint32_t)(uint8_t)(v4 + 32));
                v4 = v6;
            }
        } else {
            v5 = 0;
        }
        v7 = *(ptr_u *)&g_142517bf8;
        for (;;) {
            v8 = v7->f0x2c0_32;
            if (v8 < 0) {
                v9 = (void *)v7 + 712;
                EnterCriticalSection(v9) /* likely */;
                if ((int32_t)v7->f0x2c0_32 < 0) break;
                LeaveCriticalSection(v9) /* likely */;
            } else {
                v10 = v7->f0x2c0_32;
                v7->f0x2c0_32 = (uint32_t)v8 == v10 ? (uint32_t)(v8 + 1) : v10;
                if ((uint32_t)v8 == v10) break;
            }
        }
        v11 = v7->f0x308_32;
        if (v11 == 0) {
            v12 = NULL;
        } else {
            v12 = *(ptr_u *)(v7->f0x300_64 + ((uint64_t)(v5 % v11) << 3));
            if (v12 != NULL) {
                while (v12->f0x10_32 != v5) {
                    v12 = (struct s_140f9aee0_33 *)v12->f0x8_64;
                    if (v12 == NULL) break;
                }
            }
            if (v12 != NULL) {
                v12->f0x14_32 = v12->f0x14_32 + 1;
            }
        }
        v13 = v7->f0x2c0_32;
        if (v13 < 0) {
            LeaveCriticalSection((void *)v7 + 712) /* likely */;
        } else {
            v14 = (uint32_t)v13;
            for (;;) {
                v15 = v14 - 1;
                v16 = v7->f0x2c0_32;
                v17 = (uint32_t)v14 == v16;
                v7->f0x2c0_32 = v17 ? v15 : v16;
                if (v17) break;
                v18 = v7->f0x2c0_32;
                if (v18 <= -1) {
                    LeaveCriticalSection((void *)v7 + 712) /* likely */;
                    goto L_b26;
                }
                v14 = (uint32_t)v18;
            }
            if (v15 == 0 && (int32_t)v7->f0x2f0_32 >= 1) {
                SetEvent(v7->f0x2f8_64) /* likely */;
            }
        }
    L_b26:
        if (v12 != NULL) {
            v19 = v2 << 2;
            v20 = v19 + 15;
            if (v20 <= v19) {
                v20 = 0xffffffffffffff0;
            }
            __chkstk();
            v21 = (uint64_t)local_68 - (v20 & 0xfffffffffffffff0);
            v22 = v21 + 64;
            if ((uint32_t)sub_140fdff10(v12, a2, v22, v2) != 1) {
                v23 = 0;
            } else {
                v24 = *(ptr_u *)&g_142517bf8;
                for (;;) {
                    v25 = v24->f0x2c0_32;
                    if (v25 < 0) {
                        v26 = (void *)v24 + 712;
                        EnterCriticalSection(v26) /* likely */;
                        if ((int32_t)v24->f0x2c0_32 < 0) break;
                        LeaveCriticalSection(v26) /* likely */;
                    } else {
                        v27 = v24->f0x2c0_32;
                        v24->f0x2c0_32 = (uint32_t)v25 == v27 ? (uint32_t)(v25 + 1) : v27;
                        if ((uint32_t)v25 == v27) break;
                    }
                }
                v28 = a6;
                v29 = v12->f0x10_32;
                *(uint64_u *)(v21 + 48) = v28;
                v30 = a5;
                *(uint64_u *)(v21 + 40) = v30;
                v31 = shadow_3;
                *(uint32_u *)(v21 + 32) = v31;
                v23 = (uint32_t)sub_140fdf740((void *)v12 + 24, v29, v22, a3, v31, v30, v28);
                v32 = v24->f0x2c0_32;
                if (v32 < 0) {
                    LeaveCriticalSection((void *)v24 + 712) /* likely */;
                } else {
                    v33 = (uint32_t)v32;
                    for (;;) {
                        v34 = v33 - 1;
                        v35 = v24->f0x2c0_32;
                        v36 = (uint32_t)v33 == v35;
                        v24->f0x2c0_32 = v36 ? v34 : v35;
                        if (v36) break;
                        v37 = v24->f0x2c0_32;
                        if (v37 <= -1) {
                            LeaveCriticalSection((void *)v24 + 712) /* likely */;
                            goto L_b41;
                        }
                        v33 = (uint32_t)v37;
                    }
                    if (v34 == 0 && (int32_t)v24->f0x2f0_32 >= 1) {
                        SetEvent(v24->f0x2f8_64) /* likely */;
                    }
                }
            }
        L_b41:
            v38 = v12->f0x14_32;
            v12->f0x14_32 = v38 - 1;
            if (v38 == 1) {
                VCALL(v12, 3)(v12) /* likely */;
            }
            v39 = v23;
        } else {
            v39 = 0;
        }
    } else {
        v39 = 102;
    }
    return v39;
}
