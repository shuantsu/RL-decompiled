/* unsigned int AK::SoundEngine::PostMIDIOnEvent(unsigned int, uint64_t, struct AkMIDIPost*, unsigned short, bool, unsigned int, void (*)(enum AkCallbackType, struct AkCallbackInfo*), void*, unsigned int) @ 0x140f97b50
 * name: ?PostMIDIOnEvent@SoundEngine@AK@@YAII_KPEAUAkMIDIPost@@G_NIP6AXW4AkCallbackType@@PEAUAkCallbackInfo@@@ZPEAXI@Z (symbol); C name AK__SoundEngine__PostMIDIOnEvent
 * 693 bytes, 43 blocks, 176 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f97c13 EnterCriticalSection (import)
 *   0x140f97c2a LeaveCriticalSection (import)
 *   0x140f97c64 LeaveCriticalSection (import)
 *   0x140f97c6f sub_14028af30
 *   0x140f97c98 sub_14028af30
 *   0x140f97cb2 (indirect)
 *   0x140f97cea SetEvent (import)
 *   0x140f97cfa sub_140fb7250
 *   0x140f97d77 sub_140fe3370
 *   0x140f97dcc sub_140fe1910
 * structure: 25 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517ba8 AK__SoundEngine__g_PlayingID read|write 4
 *   0x142517bf8 g_142517bf8 read 8
 *   0x142517c18 g_142517c18 read 8
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__PostMIDIOnEvent(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i16 a3@r9, i8 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f97b50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[44];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f97b50_32) == 252, "");

struct s_140f97b50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140f97b50_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f97b50_33) == 24, "");

struct s_140f97b50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f97b50_34) == 52, "");

struct s_140f97b50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint64_t f0x4_64;
    uint64_t f0xc_64; /* struct s_140f97b50_33 * */
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f97b50_35) == 32, "");

struct s_140fe3370_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe17a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f97b50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f97b50_36) == 184, "");

struct s_140f97b50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f97b50_37) == 184, "");

// 0x140f97b50 AK__SoundEngine__PostMIDIOnEvent (693 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__PostMIDIOnEvent(uint32_t a1, uint64_t a2, void *a3, uint16_t a4, uint8_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint32_t a9)
{
    uint64_t v1, v3, v6, v15, v20, v26, v28, v30;
    uint32_t v2, v4, v11, v12, v16, v17, v22, v27, v29, v31;
    uint8_t v5;
    bool v7, v18;
    struct s_140f97b50_32 *v8;
    int32_t v9, v14, v19;
    void *v10, *v24, *v25;
    struct s_140f97b50_33 *v13;
    struct s_140f97b50_34 *v21;
    struct s_140f97b50_35 *v23;

    v1 = a8;
    v2 = a6;
    v3 = a7;
    v4 = a9;
    v5 = a5;
    v6 = a4;
    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    v7 = a4 == 0;
    if (v7) {
        return 0;
    }
    if (a3 == NULL) {
        return 0;
    }
    v8 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v9 = v8->f0xb0_32;
        if (v9 < 0) {
            v10 = (void *)v8 + 184;
            EnterCriticalSection(v10) /* likely */;
            if ((int32_t)v8->f0xb0_32 < 0) break;
            LeaveCriticalSection(v10) /* likely */;
        } else {
            v11 = v8->f0xb0_32;
            v8->f0xb0_32 = (uint32_t)v9 == v11 ? (uint32_t)(v9 + 1) : v11;
            if ((uint32_t)v9 == v11) break;
        }
    }
    v12 = v8->f0xf8_32;
    if (v12 == 0) {
        v13 = NULL;
    } else {
        v13 = *(ptr_u *)(v8->f0xf0_64 + ((uint64_t)(a1 % v12) << 3));
        if (v13 != NULL) {
            while (v13->f0x10_32 != a1) {
                v13 = (struct s_140f97b50_33 *)v13->f0x8_64;
                if (v13 == NULL) break;
            }
        }
        if (v13 != NULL) {
            v13->f0x14_32 = v13->f0x14_32 + 1;
        }
    }
    v14 = v8->f0xb0_32;
    if (v14 < 0) {
        LeaveCriticalSection((void *)v8 + 184) /* likely */;
    } else {
        v15 = (uint32_t)v14;
        for (;;) {
            v16 = v15 - 1;
            v17 = v8->f0xb0_32;
            v18 = (uint32_t)v15 == v17;
            v8->f0xb0_32 = v18 ? v16 : v17;
            if (v18) break;
            v19 = v8->f0xb0_32;
            if (v19 <= -1) {
                LeaveCriticalSection((void *)v8 + 184) /* likely */;
                goto L_b22;
            }
            v15 = (uint32_t)v19;
        }
        if (v16 == 0 && (int32_t)v8->f0xe0_32 >= 1) {
            SetEvent(v8->f0xe8_64) /* likely */;
        }
    }
L_b22:
    if (v13 == NULL) {
        return 0;
    }
    v20 = (uint16_t)sub_14028af30() + v6 * 20;
    v21 = *(ptr_u *)&g_142517c30;
    v22 = v21->f0x30_32;
    if ((uint32_t)v20 <= (v22 > 0xffff ? 0xffff : v22)) {
        v23 = (struct s_140f97b50_35 *)sub_140fb7250(v21, 35, v20);
        if (v23 != NULL) {
            v23->f0x1c_16 = v5;
            v23->f0xc_64 = (uint64_t)v13;
            v23->f0x14_32 = a1;
            v23->f0x4_64 = a2;
            v23->f0x1e_16 = a4;
            if (!v7) {
                v24 = a3;
                do {
                    v25 = v24 + 20;
                    v26 = (uint64_t)v23 - (uint64_t)a3 + (uint64_t)v25;
                    *(uint128_u *)(v26 + 12) = *(uint128_u *)v24;
                    *(uint32_u *)(v26 + 28) = *(uint32_u *)(v24 + 16);
                    v24 = v25;
                    v6 = v6 - 1;
                } while (v6 != 0);
            }
            v23->f0x18_32 = 0;
            if (v4 != 0) {
                if ((uint8_t)sub_140fe3370(*(uint64_u *)&g_142517c18, v4, a2, a1) != 0) {
                    v23->f0x18_32 = v4;
                }
            }
            if (v23->f0x18_32 != 0) {
                v27 = v23->f0x18_32;
                v28 = *(uint64_u *)&g_142517c30 + 180;
                *(uint32_u *)v28 = *(uint32_u *)v28 - 1;
                return v27;
            }
            v29 = *(uint32_u *)&AK__SoundEngine__g_PlayingID + 1;
            *(uint32_u *)&AK__SoundEngine__g_PlayingID = v29;
            v23->f0x18_32 = v29;
            if ((uint32_t)sub_140fe1910(*(uint64_u *)&g_142517c18, v29, a2, v3, v1, v2, v13->f0x10_32) == 1) {
                v27 = v23->f0x18_32;
                v28 = *(uint64_u *)&g_142517c30 + 180;
                *(uint32_u *)v28 = *(uint32_u *)v28 - 1;
                return v27;
            }
            v23->f0x2_16 = 64;
            v30 = *(uint64_u *)&g_142517c30 + 180;
            *(uint32_u *)v30 = *(uint32_u *)v30 - 1;
        }
    } else {
        sub_14028af30();
    }
    v31 = v13->f0x14_32;
    v13->f0x14_32 = v31 - 1;
    if (v31 == 1) {
        VCALL(v13, 3)(v13) /* likely */;
    }
    return 0;
}
