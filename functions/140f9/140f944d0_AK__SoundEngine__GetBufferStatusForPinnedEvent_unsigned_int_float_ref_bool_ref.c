/* enum AKRESULT AK::SoundEngine::GetBufferStatusForPinnedEvent(unsigned int, float&, bool&) @ 0x140f944d0
 * name: ?GetBufferStatusForPinnedEvent@SoundEngine@AK@@YA?AW4AKRESULT@@IAEAMAEA_N@Z (symbol); C name AK__SoundEngine__GetBufferStatusForPinnedEvent_unsigned_int_float_ref_bool_ref
 * 372 bytes, 29 blocks, 100 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f94579 EnterCriticalSection (import)
 *   0x140f94590 LeaveCriticalSection (import)
 *   0x140f945ce LeaveCriticalSection (import)
 *   0x140f945e4 sub_140ff7fc0
 *   0x140f94600 (indirect)
 *   0x140f9461c SetEvent (import)
 * structure: 15 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__GetBufferStatusForPinnedEvent_unsigned_int_float_ref_bool_ref(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f944d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[44];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f944d0_32) == 252, "");

struct s_140f944d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140f944d0_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f944d0_33) == 24, "");

// 0x140f944d0 AK__SoundEngine__GetBufferStatusForPinnedEvent_unsigned_int_float_ref_bool_ref (372 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__GetBufferStatusForPinnedEvent_unsigned_int_float_ref_bool_ref(uint32_t a1, void *a2, void *a3)
{
    struct s_140f944d0_32 *v1;
    int32_t v2, v7, v12;
    void *v3;
    uint32_t v4, v5, v9, v10, v13, v15;
    struct s_140f944d0_33 *v6;
    uint64_t v8, v14;
    bool v11;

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
                v6 = (struct s_140f944d0_33 *)v6->f0x8_64;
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
    if (v6 == NULL) {
        v13 = 15;
    } else {
        v14 = sub_140ff7fc0(v6, 0, a2, a3);
        v15 = v6->f0x14_32;
        v6->f0x14_32 = v15 - 1;
        if (v15 == 1) {
            VCALL(v6, 3)(v6) /* likely */;
        }
        v13 = v14;
    }
    return v13;
}
