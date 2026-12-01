/* sub_1410928d0 @ 0x1410928d0
 * 152 bytes, 8 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410928e8 EnterCriticalSection (import)
 *   0x141092946 memmove (import)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410928d0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a7a60_0 (likely: the first parameter of 52 functions, structs.tsv)
 */
struct s_1410928d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410928d0_0) == 12, "");

// 0x1410928d0 sub_1410928d0 (152 bytes)
// likely: that there is no result (heuristic)
void sub_1410928d0(struct s_1410928d0_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v5;
    uint32_t v3;
    uint64_t v4, v6;

    v1 = (void *)a1 + 16;
    EnterCriticalSection(v1) /* likely */;
    v2 = (void *)a1->f0x0_64;
    v3 = a1->f0x8_32;
    v4 = (uint64_t)v3 * 56 + (uint64_t)v2;
    if ((uint64_t)v2 == v4) {
        LeaveCriticalSection(v1) /* likely */; return;
    }
    v5 = v2;
    while (*(uint32_u *)v5 != a2) {
        v5 = v5 + 56;
        if ((uint64_t)v5 == v4) {
            LeaveCriticalSection(v1) /* likely */; return;
        }
    }
    v6 = (uint64_t)(v3 - 1) * 56 + (uint64_t)v2;
    if ((uint64_t)v5 < v6) {
        memmove(v5, v5 + 56, (uint32_t)((int64_t)(v6 - (uint64_t)v5) / 56) * 56) /* likely */;
    }
    a1->f0x8_32 = a1->f0x8_32 - 1;
    LeaveCriticalSection(v1) /* likely */; return;
}
