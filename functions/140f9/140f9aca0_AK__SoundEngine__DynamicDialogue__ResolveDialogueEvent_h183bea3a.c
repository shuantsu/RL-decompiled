/* unsigned int AK::SoundEngine::DynamicDialogue::ResolveDialogueEvent(unsigned int, unsigned int*, unsigned int, unsigned int, bool (*)(unsigned int, unsigned int, void*), void*) @ 0x140f9aca0
 * name: ?ResolveDialogueEvent@DynamicDialogue@SoundEngine@AK@@YAIIPEAIIIP6A_NIIPEAX@Z1@Z (symbol); C name AK__SoundEngine__DynamicDialogue__ResolveDialogueEvent_h183bea3a
 * 571 bytes, 40 blocks, 136 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9ad39 EnterCriticalSection (import)
 *   0x140f9ad50 LeaveCriticalSection (import)
 *   0x140f9ad86 LeaveCriticalSection (import)
 *   0x140f9ade6 sub_140fdf740
 *   0x140f9ae22 LeaveCriticalSection (import)
 *   0x140f9ae3d (indirect)
 *   0x140f9ae64 SetEvent (import)
 *   0x140f9ae76 EnterCriticalSection (import)
 *   0x140f9ae91 LeaveCriticalSection (import)
 *   0x140f9aeb5 SetEvent (import)
 * structure: 22 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__DynamicDialogue__ResolveDialogueEvent_h183bea3a(i32 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f9aca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    uint32_t f0x2c0_32;
    uint8_t _pad_0x2c4[44];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[4];
    uint64_t f0x2f8_64;
    uint64_t f0x300_64; /* pointer */
    uint32_t f0x308_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9aca0_32) == 780, "");

struct s_140f9aca0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140f9aca0_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9aca0_33) == 24, "");

struct s_140f9aca0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    uint32_t f0x2c0_32;
    uint8_t _pad_0x2c4[44];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[4];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9aca0_34) == 768, "");

// 0x140f9aca0 AK__SoundEngine__DynamicDialogue__ResolveDialogueEvent_h183bea3a (571 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__DynamicDialogue__ResolveDialogueEvent_h183bea3a(uint32_t a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v10, v19, v21;
    struct s_140f9aca0_32 *v3;
    int32_t v4, v9, v14, v16, v20, v25;
    void *v5, *v17;
    uint32_t v6, v7, v11, v12, v18, v22, v23, v26;
    struct s_140f9aca0_33 *v8;
    bool v13, v24;
    struct s_140f9aca0_34 *v15;

    v1 = a5;
    v2 = a6;
    if (*(uint8_t *)&g_142517b94 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v4 = v3->f0x2c0_32;
        if (v4 < 0) {
            v5 = (void *)v3 + 712;
            EnterCriticalSection(v5) /* likely */;
            if ((int32_t)v3->f0x2c0_32 < 0) break;
            LeaveCriticalSection(v5) /* likely */;
        } else {
            v6 = v3->f0x2c0_32;
            v3->f0x2c0_32 = (uint32_t)v4 == v6 ? (uint32_t)(v4 + 1) : v6;
            if ((uint32_t)v4 == v6) break;
        }
    }
    v7 = v3->f0x308_32;
    if (v7 == 0) {
        v8 = NULL;
    } else {
        v8 = *(ptr_u *)(v3->f0x300_64 + ((uint64_t)(a1 % v7) << 3));
        if (v8 != NULL) {
            while (v8->f0x10_32 != a1) {
                v8 = (struct s_140f9aca0_33 *)v8->f0x8_64;
                if (v8 == NULL) break;
            }
        }
        if (v8 != NULL) {
            v8->f0x14_32 = v8->f0x14_32 + 1;
        }
    }
    v9 = v3->f0x2c0_32;
    if (v9 < 0) {
        LeaveCriticalSection((void *)v3 + 712) /* likely */;
    } else {
        v10 = (uint32_t)v9;
        for (;;) {
            v11 = v10 - 1;
            v12 = v3->f0x2c0_32;
            v13 = (uint32_t)v10 == v12;
            v3->f0x2c0_32 = v13 ? v11 : v12;
            if (v13) break;
            v14 = v3->f0x2c0_32;
            if (v14 <= -1) {
                LeaveCriticalSection((void *)v3 + 712) /* likely */;
                goto L_b18;
            }
            v10 = (uint32_t)v14;
        }
        if (v11 == 0 && (int32_t)v3->f0x2f0_32 >= 1) {
            SetEvent(v3->f0x2f8_64) /* likely */;
        }
    }
L_b18:
    if (v8 == NULL) {
        return 0;
    }
    v15 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v16 = v15->f0x2c0_32;
        if (v16 < 0) {
            v17 = (void *)v15 + 712;
            EnterCriticalSection(v17) /* likely */;
            if ((int32_t)v15->f0x2c0_32 < 0) break;
            LeaveCriticalSection(v17) /* likely */;
        } else {
            v18 = v15->f0x2c0_32;
            v15->f0x2c0_32 = (uint32_t)v16 == v18 ? (uint32_t)(v16 + 1) : v18;
            if ((uint32_t)v16 == v18) break;
        }
    }
    v19 = sub_140fdf740((void *)v8 + 24, v8->f0x10_32, a2, a3, a4, v1, v2);
    v20 = v15->f0x2c0_32;
    if (v20 < 0) {
        LeaveCriticalSection((void *)v15 + 712) /* likely */;
    } else {
        v21 = (uint32_t)v20;
        for (;;) {
            v22 = v21 - 1;
            v23 = v15->f0x2c0_32;
            v24 = (uint32_t)v21 == v23;
            v15->f0x2c0_32 = v24 ? v22 : v23;
            if (v24) break;
            v25 = v15->f0x2c0_32;
            if (v25 <= -1) {
                LeaveCriticalSection((void *)v15 + 712) /* likely */;
                goto L_b27;
            }
            v21 = (uint32_t)v25;
        }
        if (v22 == 0 && (int32_t)v15->f0x2f0_32 >= 1) {
            SetEvent(v15->f0x2f8_64) /* likely */;
        }
    }
L_b27:
    v26 = v8->f0x14_32;
    v8->f0x14_32 = v26 - 1;
    if (v26 == 1) {
        VCALL(v8, 3)(v8) /* likely */;
    }
    return v19;
}
