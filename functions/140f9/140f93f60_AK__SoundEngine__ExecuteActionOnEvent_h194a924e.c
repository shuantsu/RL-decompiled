/* enum AKRESULT AK::SoundEngine::ExecuteActionOnEvent(unsigned int, enum AK::SoundEngine::AkActionOnEventType, uint64_t, int, enum AkCurveInterpolation, unsigned int) @ 0x140f93f60
 * name: ?ExecuteActionOnEvent@SoundEngine@AK@@YA?AW4AKRESULT@@IW4AkActionOnEventType@12@_KHW4AkCurveInterpolation@@I@Z (symbol); C name AK__SoundEngine__ExecuteActionOnEvent_h194a924e
 * 403 bytes, 27 blocks, 107 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f94009 EnterCriticalSection (import)
 *   0x140f94020 LeaveCriticalSection (import)
 *   0x140f9405e LeaveCriticalSection (import)
 *   0x140f9406e sub_140477e40
 *   0x140f94083 sub_140fb7250
 *   0x140f940d2 SetEvent (import)
 * structure: 14 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517bf8 g_142517bf8 read 8
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__ExecuteActionOnEvent_h194a924e(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f93f60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[44];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f93f60_32) == 252, "");

struct s_140f93f60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140f93f60_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f93f60_33) == 24, "");

struct s_140fb7250_0; /* likely: accessed elsewhere (types.h) */

struct s_140f93f60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint64_t f0xc_64; /* struct s_140f93f60_33 * */
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f93f60_34) == 40, "");

struct s_140f93f60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f93f60_35) == 184, "");

// 0x140f93f60 AK__SoundEngine__ExecuteActionOnEvent_h194a924e (403 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__ExecuteActionOnEvent_h194a924e(uint32_t a1, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v6, v7, v11, v12, v15;
    struct s_140f93f60_32 *v3;
    int32_t v4, v9, v14;
    void *v5;
    struct s_140f93f60_33 *v8;
    uint64_t v10, v18;
    bool v13;
    uint16_t v16;
    struct s_140f93f60_34 *v17;

    v1 = a6;
    v2 = a5;
    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    v3 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v4 = v3->f0xb0_32;
        if (v4 < 0) {
            v5 = (void *)v3 + 184;
            EnterCriticalSection(v5) /* likely */;
            if ((int32_t)v3->f0xb0_32 < 0) break;
            LeaveCriticalSection(v5) /* likely */;
        } else {
            v6 = v3->f0xb0_32;
            v3->f0xb0_32 = (uint32_t)v4 == v6 ? (uint32_t)(v4 + 1) : v6;
            if ((uint32_t)v4 == v6) break;
        }
    }
    v7 = v3->f0xf8_32;
    if (v7 == 0) {
        v8 = NULL;
    } else {
        v8 = *(ptr_u *)(v3->f0xf0_64 + ((uint64_t)(a1 % v7) << 3));
        if (v8 != NULL) {
            while (v8->f0x10_32 != a1) {
                v8 = (struct s_140f93f60_33 *)v8->f0x8_64;
                if (v8 == NULL) break;
            }
        }
        if (v8 != NULL) {
            v8->f0x14_32 = v8->f0x14_32 + 1;
        }
    }
    v9 = v3->f0xb0_32;
    if (v9 < 0) {
        LeaveCriticalSection((void *)v3 + 184) /* likely */;
    } else {
        v10 = (uint32_t)v9;
        for (;;) {
            v11 = v10 - 1;
            v12 = v3->f0xb0_32;
            v13 = (uint32_t)v10 == v12;
            v3->f0xb0_32 = v13 ? v11 : v12;
            if (v13) break;
            v14 = v3->f0xb0_32;
            if (v14 <= -1) {
                LeaveCriticalSection((void *)v3 + 184) /* likely */;
                goto L_b20;
            }
            v10 = (uint32_t)v14;
        }
        if (v11 == 0 && (int32_t)v3->f0xe0_32 >= 1) {
            SetEvent(v3->f0xe8_64) /* likely */;
        }
    }
L_b20:
    if (v8 == NULL) {
        v15 = 15;
    } else {
        v16 = (uint16_t)sub_140477e40();
        v17 = (struct s_140f93f60_34 *)sub_140fb7250(*(uint64_u *)&g_142517c30, 34, v16);
        v17->f0x20_32 = v2;
        v17->f0x24_32 = v1;
        v17->f0xc_64 = (uint64_t)v8;
        v17->f0x14_32 = a1;
        v17->f0x4_64 = a3;
        v17->f0x18_32 = a2;
        v17->f0x1c_32 = a4;
        v18 = *(uint64_u *)&g_142517c30 + 180;
        *(uint32_u *)v18 = *(uint32_u *)v18 - 1;
        v15 = 1;
    }
    return v15;
}
