/* sub_141065ce0 @ 0x141065ce0
 * 292 bytes, 26 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141065d62 EnterCriticalSection (import)
 *   0x141065d79 LeaveCriticalSection (import)
 *   0x141065dae LeaveCriticalSection (import)
 *   0x141065ddc SetEvent (import)
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i64@rax sub_141065ce0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141065ce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[29];
    uint8_t f0x51_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141065ce0_32) == 82, "");

struct s_141065ce0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[968];
    uint32_t f0x3c8_32;
    uint8_t _pad_0x3cc[44];
    uint32_t f0x3f8_32;
    uint8_t _pad_0x3fc[4];
    uint64_t f0x400_64;
    uint64_t f0x408_64; /* pointer */
    uint32_t f0x410_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141065ce0_33) == 1044, "");

struct s_141065ce0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141065ce0_34 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141065ce0_34) == 24, "");

// 0x141065ce0 sub_141065ce0 (292 bytes)
// likely: the result (heuristic)
void *sub_141065ce0(void *a1)
{
    struct s_141065ce0_32 *v1;
    uint32_t v2, v6, v7, v11, v12;
    struct s_141065ce0_33 *v3;
    int32_t v4, v9, v14;
    void *v5;
    struct s_141065ce0_34 *v8;
    uint64_t v10;
    bool v13;

    v1 = *(ptr_u *)a1;
    if (v1->f0x51_8 == 0) {
        return NULL;
    }
    v2 = v1->f0x30_32;
    v3 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v4 = v3->f0x3c8_32;
        if (v4 < 0) {
            v5 = (void *)v3 + 976;
            EnterCriticalSection(v5) /* likely */;
            if ((int32_t)v3->f0x3c8_32 < 0) break;
            LeaveCriticalSection(v5) /* likely */;
        } else {
            v6 = v3->f0x3c8_32;
            v3->f0x3c8_32 = (uint32_t)v4 == v6 ? (uint32_t)(v4 + 1) : v6;
            if ((uint32_t)v4 == v6) break;
        }
    }
    v7 = v3->f0x410_32;
    if (v7 == 0) {
        v8 = NULL;
    } else {
        v8 = *(ptr_u *)(v3->f0x408_64 + ((uint64_t)(v2 % v7) << 3));
        if (v8 != NULL) {
            while (v8->f0x10_32 != v2) {
                v8 = (struct s_141065ce0_34 *)v8->f0x8_64;
                if (v8 == NULL) break;
            }
        }
        if (v8 != NULL) {
            v8->f0x14_32 = v8->f0x14_32 + 1;
        }
    }
    v9 = v3->f0x3c8_32;
    if (v9 < 0) {
        LeaveCriticalSection((void *)v3 + 976) /* likely */;
        return (void *)v8;
    }
    v10 = (uint32_t)v9;
    for (;;) {
        v11 = v10 - 1;
        v12 = v3->f0x3c8_32;
        v13 = (uint32_t)v10 == v12;
        v3->f0x3c8_32 = v13 ? v11 : v12;
        if (v13) break;
        v14 = v3->f0x3c8_32;
        if (v14 <= -1) {
            LeaveCriticalSection((void *)v3 + 976) /* likely */;
            return (void *)v8;
        }
        v10 = (uint32_t)v14;
    }
    if (v11 != 0 || (int32_t)v3->f0x3f8_32 < 1) {
        return (void *)v8;
    }
    SetEvent(v3->f0x400_64) /* likely */;
    return (void *)v8;
}
