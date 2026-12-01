/* sub_141092970 @ 0x141092970
 * 150 bytes, 6 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141092990 EnterCriticalSection (import)
 *   0x1410929e1 QueryPerformanceCounter (import)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141092970(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a7a60_0 (likely: the first parameter of 52 functions, structs.tsv)
 */
struct s_141092970_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141092970_0) == 12, "");

struct s_141092970_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141092970_2) == 36, "");

// 0x141092970 sub_141092970 (150 bytes)
// likely: that there is no result (heuristic)
void sub_141092970(struct s_141092970_0 *a1, uint32_t a2, struct s_141092970_2 *a3)
{
    void *v1, *v2, *v4;
    uint64_t v3;

    v1 = (void *)a1 + 16;
    EnterCriticalSection(v1) /* likely */;
    v2 = (void *)a1->f0x0_64;
    v3 = (uint64_t)a1->f0x8_32 * 56 + (uint64_t)v2;
    for (; (uint64_t)v2 != v3; v2 = (uint64_t)v2 + 56) {
        if (*(uint32_u *)v2 == a2) break;
    }
    v4 = (void *)((uint64_t)v2 == v3 ? 0 : (uint64_t)v2 + 8);
    if (v4 != NULL) {
        *(uint128_u *)v4 = *(uint128_u *)a3;
        *(uint128_u *)(v4 + 16) = *(uint128_u *)((void *)a3 + 16);
        *(uint32_u *)(v4 + 32) = a3->f0x20_32;
        QueryPerformanceCounter(v4 + 40, v4, 0) /* likely */;
    }
    LeaveCriticalSection(v1) /* likely */; return;
}
