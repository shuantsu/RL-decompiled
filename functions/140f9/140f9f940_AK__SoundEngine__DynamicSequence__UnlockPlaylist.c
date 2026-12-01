/* enum AKRESULT AK::SoundEngine::DynamicSequence::UnlockPlaylist(unsigned int) @ 0x140f9f940
 * name: ?UnlockPlaylist@DynamicSequence@SoundEngine@AK@@YA?AW4AKRESULT@@I@Z (symbol); C name AK__SoundEngine__DynamicSequence__UnlockPlaylist
 * 331 bytes, 29 blocks, 91 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9f9c9 EnterCriticalSection (import)
 *   0x140f9f9e0 LeaveCriticalSection (import)
 *   0x140f9fa1e LeaveCriticalSection (import)
 *   0x140f9fa53 SetEvent (import)
 *   0x140f9fa5e sub_140fded40
 *   0x140f9fa78 (indirect)
 * structure: 15 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__DynamicSequence__UnlockPlaylist(i32 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f9f940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[44];
    uint32_t f0x298_32;
    uint8_t _pad_0x29c[4];
    uint64_t f0x2a0_64;
    uint64_t f0x2a8_64; /* pointer */
    uint32_t f0x2b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9f940_32) == 692, "");

struct s_140f9f940_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140f9f940_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9f940_33) == 24, "");

// 0x140f9f940 AK__SoundEngine__DynamicSequence__UnlockPlaylist (331 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__DynamicSequence__UnlockPlaylist(uint32_t a1)
{
    struct s_140f9f940_32 *v1;
    int32_t v2, v7, v12;
    void *v3;
    uint32_t v4, v5, v9, v10, v13;
    struct s_140f9f940_33 *v6;
    uint64_t v8;
    bool v11;

    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    v1 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v2 = v1->f0x268_32;
        if (v2 < 0) {
            v3 = (void *)v1 + 624;
            EnterCriticalSection(v3) /* likely */;
            if ((int32_t)v1->f0x268_32 < 0) break;
            LeaveCriticalSection(v3) /* likely */;
        } else {
            v4 = v1->f0x268_32;
            v1->f0x268_32 = (uint32_t)v2 == v4 ? (uint32_t)(v2 + 1) : v4;
            if ((uint32_t)v2 == v4) break;
        }
    }
    v5 = v1->f0x2b0_32;
    if (v5 == 0) {
        v6 = NULL;
    } else {
        v6 = *(ptr_u *)(v1->f0x2a8_64 + ((uint64_t)(a1 % v5) << 3));
        if (v6 != NULL) {
            while (v6->f0x10_32 != a1) {
                v6 = (struct s_140f9f940_33 *)v6->f0x8_64;
                if (v6 == NULL) break;
            }
        }
        if (v6 != NULL) {
            v6->f0x14_32 = v6->f0x14_32 + 1;
        }
    }
    v7 = v1->f0x268_32;
    if (v7 < 0) {
        LeaveCriticalSection((void *)v1 + 624) /* likely */;
    } else {
        v8 = (uint32_t)v7;
        for (;;) {
            v9 = v8 - 1;
            v10 = v1->f0x268_32;
            v11 = (uint32_t)v8 == v10;
            v1->f0x268_32 = v11 ? v9 : v10;
            if (v11) break;
            v12 = v1->f0x268_32;
            if (v12 <= -1) {
                LeaveCriticalSection((void *)v1 + 624) /* likely */;
                goto L_b20;
            }
            v8 = (uint32_t)v12;
        }
        if (v9 == 0 && (int32_t)v1->f0x298_32 >= 1) {
            SetEvent(v1->f0x2a0_64) /* likely */;
        }
    }
L_b20:
    if (v6 == NULL) {
        return 94;
    }
    sub_140fded40(v6);
    v13 = v6->f0x14_32;
    v6->f0x14_32 = v13 - 1;
    if (v13 == 1) {
        VCALL(v6, 3)(v6) /* likely */;
    }
    return 1;
}
