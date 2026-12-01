/* sub_140ff3b30 @ 0x140ff3b30
 * 278 bytes, 22 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff3bb3 EnterCriticalSection (import)
 *   0x140ff3bca LeaveCriticalSection (import)
 *   0x140ff3c00 LeaveCriticalSection (import)
 *   0x140ff3c3e SetEvent (import)
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i64@rax sub_140ff3b30(i32 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff3b30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1056];
    uint32_t f0x420_32;
    uint8_t _pad_0x424[44];
    uint32_t f0x450_32;
    uint8_t _pad_0x454[4];
    uint64_t f0x458_64;
    uint64_t f0x460_64; /* pointer */
    uint32_t f0x468_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff3b30_32) == 1132, "");

struct s_140ff3b30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140ff3b30_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff3b30_33) == 24, "");

// 0x140ff3b30 sub_140ff3b30 (278 bytes)
// likely: the result (heuristic)
uint64_t sub_140ff3b30(uint32_t a1)
{
    struct s_140ff3b30_32 *v1;
    int32_t v2, v7, v12;
    void *v3;
    uint32_t v4, v5, v9, v10;
    struct s_140ff3b30_33 *v6;
    uint64_t v8;
    bool v11;

    v1 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v2 = v1->f0x420_32;
        if (v2 < 0) {
            v3 = (void *)v1 + 1064;
            EnterCriticalSection(v3) /* likely */;
            if ((int32_t)v1->f0x420_32 < 0) break;
            LeaveCriticalSection(v3) /* likely */;
        } else {
            v4 = v1->f0x420_32;
            v1->f0x420_32 = (uint32_t)v2 == v4 ? (uint32_t)(v2 + 1) : v4;
            if ((uint32_t)v2 == v4) break;
        }
    }
    v5 = v1->f0x468_32;
    if (v5 == 0) {
        v6 = NULL;
    } else {
        v6 = *(ptr_u *)(v1->f0x460_64 + ((uint64_t)(a1 % v5) << 3));
        if (v6 != NULL) {
            while (v6->f0x10_32 != a1) {
                v6 = (struct s_140ff3b30_33 *)v6->f0x8_64;
                if (v6 == NULL) break;
            }
        }
        if (v6 != NULL) {
            v6->f0x14_32 = v6->f0x14_32 + 1;
        }
    }
    v7 = v1->f0x420_32;
    if (v7 < 0) {
        LeaveCriticalSection((void *)v1 + 1064) /* likely */;
        return v6 != NULL ? (uint64_t)v6 + 24 : 0;
    }
    v8 = (uint32_t)v7;
    for (;;) {
        v9 = v8 - 1;
        v10 = v1->f0x420_32;
        v11 = (uint32_t)v8 == v10;
        v1->f0x420_32 = v11 ? v9 : v10;
        if (v11) break;
        v12 = v1->f0x420_32;
        if (v12 <= -1) {
            LeaveCriticalSection((void *)v1 + 1064) /* likely */;
            return v6 != NULL ? (uint64_t)v6 + 24 : 0;
        }
        v8 = (uint32_t)v12;
    }
    if (v9 != 0 || (int32_t)v1->f0x450_32 < 1) {
        return v6 != NULL ? (uint64_t)v6 + 24 : 0;
    }
    SetEvent(v1->f0x458_64) /* likely */;
    return v6 != NULL ? (uint64_t)v6 + 24 : 0;
}
