/* sub_141050da0 @ 0x141050da0
 * 149 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141050db7 EnterCriticalSection (import)
 *   0x141050e21 LeaveCriticalSection (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518d00 g_142518d00 arg
 * interface:
 *   signature: i64@rax sub_141050da0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a7a60_0 (likely: the first parameter of 52 functions, structs.tsv)
 */
struct s_141050da0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141050da0_0) == 12, "");

struct s_141050da0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141050da0_1) == 16, "");

struct s_141050da0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141050da0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141050da0_32) == 24, "");

// 0x141050da0 sub_141050da0 (149 bytes)
// likely: the result (heuristic)
void *sub_141050da0(struct s_141050da0_0 *a1, struct s_141050da0_1 *a2)
{
    uint32_t v1, v7;
    uint64_t v2, v4;
    struct s_141050da0_32 *v3;
    void *v5;
    uint128_t v6;
    uint128_t local_18;

    EnterCriticalSection(&g_142518d00) /* likely */;
    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = __clobbered_rdx;
        v3 = NULL;
        LeaveCriticalSection(&g_142518d00, v2, v1) /* likely */;
        return (void *)v3;
    }
    v4 = a2->f0x0_64;
    v5 = (void *)a1->f0x0_64;
    v6 = *(uint128_u *)a2;
    v7 = (uint32_t)(v4 >> 32) + (uint32_t)a2->f0x8_64 + (uint32_t)v4;
    local_18 = v6;
    v2 = v7 % v1;
    v3 = *(ptr_u *)(v5 + (v2 << 3));
    if (v3 == NULL) {
        LeaveCriticalSection(&g_142518d00, v2, v1) /* likely */;
        return (void *)v3;
    }
    v2 = (uint32_t)v6;
    do {
        if (v3->f0x0_32 == (uint32_t)v6 && v3->f0x4_32 == (uint32_t)(v6 >> 32) && v3->f0x8_64 == (uint64_t)(v6 >> 64)) {
            LeaveCriticalSection(&g_142518d00, v2, v1) /* likely */;
            return (void *)v3;
        }
        v3 = (struct s_141050da0_32 *)v3->f0x10_64;
    } while (v3 != NULL);
    v3 = NULL;
    LeaveCriticalSection(&g_142518d00, v2, v1) /* likely */;
    return (void *)v3;
}
