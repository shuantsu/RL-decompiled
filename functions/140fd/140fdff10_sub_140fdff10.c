/* sub_140fdff10 @ 0x140fdff10
 * 366 bytes, 29 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdff9e LeaveCriticalSection (import)
 *   0x140fdffbe EnterCriticalSection (import)
 *   0x140fdffd5 LeaveCriticalSection (import)
 *   0x140fdfff5 SetEvent (import)
 *   0x140fe001f LeaveCriticalSection (import)
 *   0x140fe0039 unsigned int AK::SoundEngine::GetIDFromString(char const*)
 *   0x140fe0076 SetEvent (import)
 * structure: 15 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i32@rax sub_140fdff10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdff10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdff10_0) == 28, "");

struct s_140fdff10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    uint32_t f0x2c0_32;
    uint8_t _pad_0x2c4[44];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[4];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdff10_32) == 768, "");

// 0x140fdff10 sub_140fdff10 (366 bytes)
// likely: the result (heuristic)
int32_t sub_140fdff10(struct s_140fdff10_0 *a1, void *a2, void *a3, uint32_t a4)
{
    struct s_140fdff10_32 *v1;
    int32_t v2, v5, v10, v15;
    void *v3, *v17;
    uint32_t v4, v7, v8, v12, v13;
    uint64_t v6, v11, v16, v18;
    bool v9, v14;

    v1 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v2 = v1->f0x2c0_32;
        if (v2 < 0) {
            v3 = (void *)v1 + 712;
            EnterCriticalSection(v3) /* likely */;
            if ((int32_t)v1->f0x2c0_32 < 0) break;
            LeaveCriticalSection(v3) /* likely */;
        } else {
            v4 = v1->f0x2c0_32;
            v1->f0x2c0_32 = (uint32_t)v2 == v4 ? (uint32_t)(v2 + 1) : v4;
            if ((uint32_t)v2 == v4) break;
        }
    }
    v5 = v1->f0x2c0_32;
    if (a4 != a1->f0x18_32) {
        if (v5 < 0) {
            LeaveCriticalSection((void *)v1 + 712) /* likely */;
            return 2;
        }
        v6 = (uint32_t)v5;
        for (;;) {
            v7 = v6 - 1;
            v8 = v1->f0x2c0_32;
            v9 = (uint32_t)v6 == v8;
            v1->f0x2c0_32 = v9 ? v7 : v8;
            if (v9) break;
            v10 = v1->f0x2c0_32;
            if (v10 <= -1) {
                LeaveCriticalSection((void *)v1 + 712) /* likely */;
                return 2;
            }
            v6 = (uint32_t)v10;
        }
        if (v7 != 0 || (int32_t)v1->f0x2f0_32 < 1) {
            return 2;
        }
        SetEvent(v1->f0x2f8_64) /* likely */;
        return 2;
    }
    if (v5 < 0) {
        LeaveCriticalSection((void *)v1 + 712) /* likely */;
    } else {
        v11 = (uint32_t)v5;
        for (;;) {
            v12 = v11 - 1;
            v13 = v1->f0x2c0_32;
            v14 = (uint32_t)v11 == v13;
            v1->f0x2c0_32 = v14 ? v12 : v13;
            if (v14) break;
            v15 = v1->f0x2c0_32;
            if (v15 <= -1) {
                LeaveCriticalSection((void *)v1 + 712) /* likely */;
                goto L_b19;
            }
            v11 = (uint32_t)v15;
        }
        if (v12 == 0 && (int32_t)v1->f0x2f0_32 >= 1) {
            SetEvent(v1->f0x2f8_64) /* likely */;
        }
    }
L_b19:
    if (a4 == 0) {
        return 1;
    }
    v16 = a4;
    do {
        v17 = *(ptr_u *)a2;
        if (*(uint8_t *)v17 == 0) {
            v18 = 0;
        } else {
            v18 = AK__SoundEngine__GetIDFromString_char_const_ptr(v17);
        }
        *(uint32_u *)a3 = v18;
        a2 = a2 + 8;
        a3 = a3 + 4;
        v16 = v16 - 1;
    } while (v16 != 0);
    return 1;
}
