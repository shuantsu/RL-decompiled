/* enum AKRESULT AK::SoundEngine::SeekOnEvent(unsigned int, uint64_t, float, bool, unsigned int) @ 0x140f9b810
 * name: ?SeekOnEvent@SoundEngine@AK@@YA?AW4AKRESULT@@I_KM_NI@Z (symbol); C name AK__SoundEngine__SeekOnEvent_unsigned_int_uint64_t_float_bool_unsigned_int
 * 392 bytes, 29 blocks, 100 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9b8b2 EnterCriticalSection (import)
 *   0x140f9b8c9 LeaveCriticalSection (import)
 *   0x140f9b8fe LeaveCriticalSection (import)
 *   0x140f9b90e sub_140903070
 *   0x140f9b923 sub_140fb7250
 *   0x140f9b970 SetEvent (import)
 * structure: 14 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517bf8 g_142517bf8 read 8
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__SeekOnEvent_unsigned_int_uint64_t_float_bool_unsigned_int(i32 a0@rcx, i64 a1@rdx, v128 a2@xmm2, i8 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read r8, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f9b810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[44];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9b810_32) == 252, "");

struct s_140f9b810_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140f9b810_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9b810_33) == 24, "");

struct s_140fb7250_0; /* likely: accessed elsewhere (types.h) */

struct s_140f9b810_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint64_t f0xc_64; /* struct s_140f9b810_33 * */
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9b810_34) == 36, "");

struct s_140f9b810_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9b810_35) == 184, "");

// 0x140f9b810 AK__SoundEngine__SeekOnEvent_unsigned_int_uint64_t_float_bool_unsigned_int (392 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__SeekOnEvent_unsigned_int_uint64_t_float_bool_unsigned_int(uint32_t a1, uint64_t a2, uint128_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1, v5, v6, v10, v11, v14;
    struct s_140f9b810_32 *v2;
    int32_t v3, v8, v13;
    void *v4;
    struct s_140f9b810_33 *v7;
    uint64_t v9, v17;
    bool v12;
    uint16_t v15;
    struct s_140f9b810_34 *v16;

    v1 = a5;
    if (*(uint8_t *)&g_142517b94 != 0) {
        v2 = *(ptr_u *)&g_142517bf8;
        for (;;) {
            v3 = v2->f0xb0_32;
            if (v3 < 0) {
                v4 = (void *)v2 + 184;
                EnterCriticalSection(v4) /* likely */;
                if ((int32_t)v2->f0xb0_32 < 0) break;
                LeaveCriticalSection(v4) /* likely */;
            } else {
                v5 = v2->f0xb0_32;
                v2->f0xb0_32 = (uint32_t)v3 == v5 ? (uint32_t)(v3 + 1) : v5;
                if ((uint32_t)v3 == v5) break;
            }
        }
        v6 = v2->f0xf8_32;
        if (v6 == 0) {
            v7 = NULL;
        } else {
            v7 = *(ptr_u *)(v2->f0xf0_64 + ((uint64_t)(a1 % v6) << 3));
            if (v7 != NULL) {
                while (v7->f0x10_32 != a1) {
                    v7 = (struct s_140f9b810_33 *)v7->f0x8_64;
                    if (v7 == NULL) break;
                }
            }
            if (v7 != NULL) {
                v7->f0x14_32 = v7->f0x14_32 + 1;
            }
        }
        v8 = v2->f0xb0_32;
        if (v8 < 0) {
            LeaveCriticalSection((void *)v2 + 184) /* likely */;
        } else {
            v9 = (uint32_t)v8;
            for (;;) {
                v10 = v9 - 1;
                v11 = v2->f0xb0_32;
                v12 = (uint32_t)v9 == v11;
                v2->f0xb0_32 = v12 ? v10 : v11;
                if (v12) break;
                v13 = v2->f0xb0_32;
                if (v13 <= -1) {
                    LeaveCriticalSection((void *)v2 + 184) /* likely */;
                    goto L_b21;
                }
                v9 = (uint32_t)v13;
            }
            if (v10 == 0 && (int32_t)v2->f0xe0_32 >= 1) {
                SetEvent(v2->f0xe8_64) /* likely */;
            }
        }
    L_b21:
        if (v7 == NULL) {
            v14 = 15;
        } else {
            v15 = (uint16_t)sub_140903070();
            v16 = (struct s_140f9b810_34 *)sub_140fb7250(*(uint64_u *)&g_142517c30, 40, v15);
            v16->f0x18_32 = a3;
            v16->f0xc_64 = (uint64_t)v7;
            v16->f0x4_64 = a2;
            v16->f0x1c_32 = v1;
            v16->f0x20_16 = 1;
            v16->f0x22_16 = a4;
            v17 = *(uint64_u *)&g_142517c30 + 180;
            *(uint32_u *)v17 = *(uint32_u *)v17 - 1;
            v14 = 1;
        }
    } else {
        v14 = 102;
    }
    return v14;
}
