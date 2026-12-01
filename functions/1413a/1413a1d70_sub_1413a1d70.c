/* sub_1413a1d70 @ 0x1413a1d70
 * 159 bytes, 9 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a1d94 EnterCriticalSection (import)
 *   0x1413a1dd5 sub_141368770
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413a1d70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a1d70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64; /* pointer */
    uint64_t f0x188_64;
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a1d70_0) == 408, "");

// 0x1413a1d70 sub_1413a1d70 (159 bytes)
// likely: that there is no result (heuristic)
void sub_1413a1d70(struct s_1413a1d70_0 *a1, uint64_t a2)
{
    void *v1, *v6;
    uint64_t v2, v3, v4, v5;

    v1 = (void *)a1 + 344;
    EnterCriticalSection(v1) /* likely */;
    v2 = a1->f0x188_64 + 1;
    if (v2 >= a1->f0x188_64) {
        if (v2 > a1->f0x190_64) {
            v3 = (v2 >> 2) + v2;
            sub_141368770((void *)a1 + 384, (void *)a1 + 384, v3);
        }
    } else if (v2 < a1->f0x190_64 >> 1) {
        v4 = v2;
        sub_141368770((void *)a1 + 384, (void *)a1 + 384, v4);
    }
    v5 = a1->f0x180_64 - 8;
    a1->f0x188_64 = v2;
    v6 = (void *)(v5 + (v2 << 3));
    if (v6 != NULL) {
        *(uint64_u *)v6 = a2;
    }
    LeaveCriticalSection(v1) /* likely */; return;
}
