/* enum AKRESULT AK::SoundEngine::StopMIDIOnEvent(unsigned int, uint64_t, unsigned int) @ 0x140f9e8f0
 * name: ?StopMIDIOnEvent@SoundEngine@AK@@YA?AW4AKRESULT@@I_KI@Z (symbol); C name AK__SoundEngine__StopMIDIOnEvent
 * 391 bytes, 28 blocks, 100 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9e999 EnterCriticalSection (import)
 *   0x140f9e9b0 LeaveCriticalSection (import)
 *   0x140f9e9ee LeaveCriticalSection (import)
 *   0x140f9ea1e SetEvent (import)
 *   0x140f9ea26 sub_140477e50
 *   0x140f9ea3b sub_140fb7250
 * structure: 14 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517bf8 g_142517bf8 read 8
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__StopMIDIOnEvent(i32 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f9e8f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[44];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9e8f0_32) == 252, "");

struct s_140f9e8f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140f9e8f0_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9e8f0_33) == 24, "");

struct s_140fb7250_0; /* likely: accessed elsewhere (types.h) */

struct s_140f9e8f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint64_t f0xc_64; /* struct s_140f9e8f0_33 * */
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9e8f0_34) == 28, "");

struct s_140f9e8f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9e8f0_35) == 184, "");

// 0x140f9e8f0 AK__SoundEngine__StopMIDIOnEvent (391 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__StopMIDIOnEvent(uint32_t a1, uint64_t a2, uint32_t a3)
{
    struct s_140f9e8f0_32 *v1;
    int32_t v2, v7, v12;
    void *v3;
    uint32_t v4, v5, v9, v10, v16;
    struct s_140f9e8f0_33 *v6;
    uint64_t v8, v15;
    bool v11;
    uint16_t v13;
    struct s_140f9e8f0_34 *v14;

    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    v1 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v2 = v1->f0xb0_32;
        if (v2 < 0) {
            v3 = (void *)v1 + 184;
            EnterCriticalSection(v3) /* likely */;
            if ((int32_t)v1->f0xb0_32 < 0) break;
            LeaveCriticalSection(v3) /* likely */;
        } else {
            v4 = v1->f0xb0_32;
            v1->f0xb0_32 = (uint32_t)v2 == v4 ? (uint32_t)(v2 + 1) : v4;
            if ((uint32_t)v2 == v4) break;
        }
    }
    v5 = v1->f0xf8_32;
    if (v5 == 0) {
        v6 = NULL;
    } else {
        v6 = *(ptr_u *)(v1->f0xf0_64 + ((uint64_t)(a1 % v5) << 3));
        if (v6 != NULL) {
            while (v6->f0x10_32 != a1) {
                v6 = (struct s_140f9e8f0_33 *)v6->f0x8_64;
                if (v6 == NULL) break;
            }
        }
        if (v6 != NULL) {
            v6->f0x14_32 = v6->f0x14_32 + 1;
        }
    }
    v7 = v1->f0xb0_32;
    if (v7 < 0) {
        LeaveCriticalSection((void *)v1 + 184) /* likely */;
    } else {
        v8 = (uint32_t)v7;
        for (;;) {
            v9 = v8 - 1;
            v10 = v1->f0xb0_32;
            v11 = (uint32_t)v8 == v10;
            v1->f0xb0_32 = v11 ? v9 : v10;
            if (v11) break;
            v12 = v1->f0xb0_32;
            if (v12 <= -1) {
                LeaveCriticalSection((void *)v1 + 184) /* likely */;
                goto L_b20;
            }
            v8 = (uint32_t)v12;
        }
        if (v9 == 0 && (int32_t)v1->f0xe0_32 >= 1) {
            SetEvent(v1->f0xe8_64) /* likely */;
        }
    }
L_b20:
    if (v6 != NULL || a1 == 0) {
        v13 = (uint16_t)sub_140477e50();
        v14 = (struct s_140f9e8f0_34 *)sub_140fb7250(*(uint64_u *)&g_142517c30, 36, v13);
        v14->f0xc_64 = (uint64_t)v6;
        v14->f0x14_32 = a1;
        v14->f0x4_64 = a2;
        v14->f0x18_32 = a3;
        v15 = *(uint64_u *)&g_142517c30 + 180;
        *(uint32_u *)v15 = *(uint32_u *)v15 - 1;
        v16 = 1;
    } else {
        v16 = 15;
    }
    return v16;
}
