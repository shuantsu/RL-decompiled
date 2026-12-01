/* sub_140ff7340 @ 0x140ff7340
 * 160 bytes, 8 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff7358 EnterCriticalSection (import)
 *   0x140ff73be memmove (import)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ff7340(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff7340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff7340_0) == 28, "");

// 0x140ff7340 sub_140ff7340 (160 bytes)
// likely: that there is no result (heuristic)
void sub_140ff7340(struct s_140ff7340_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v4, *v5;
    uint32_t v3;
    uint64_t v6;

    v1 = (void *)a1 + 32;
    EnterCriticalSection(v1) /* likely */;
    v2 = (void *)a1->f0x10_64;
    v3 = a1->f0x18_32;
    v4 = v2 + (uint64_t)v3 * 24;
    if (v2 == v4) {
        LeaveCriticalSection(v1) /* likely */; return;
    }
    v5 = v2;
    while (*(uint32_u *)v5 != a2) {
        v5 = v5 + 24;
        if (v5 == v4) {
            LeaveCriticalSection(v1) /* likely */; return;
        }
    }
    v6 = (uint64_t)v2 + (uint64_t)(v3 - 1) * 24;
    if ((uint64_t)v5 < v6) {
        memmove(v5, v5 + 24, (uint32_t)((int64_t)(v6 - (uint64_t)v5) / 24 * 3) << 3) /* likely */;
    }
    a1->f0x18_32 = a1->f0x18_32 - 1;
    LeaveCriticalSection(v1) /* likely */; return;
}
