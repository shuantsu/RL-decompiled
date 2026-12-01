/* sub_14195c350 @ 0x14195c350
 * 112 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01d2c
 * calls:
 *   0x14195c37a EnterCriticalSection (import)
 *   0x14195c394 sub_14195c4b0
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14195c350(i64 a0@rcx, i16 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14195c350_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195c350_0) == 40, "");

// 0x14195c350 sub_14195c350 (112 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_14195c350(struct s_14195c350_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a1 + 48;
    EnterCriticalSection(v1, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
    v2 = a1->f0x20_32;
    if (v2 <= a1->f0x24_32) {
        sub_14195c4b0((void *)a1 + 24, (uint32_t)(((uint64_t)v2 << 1) + 1));
    }
    *(uint16_u *)(a1->f0x18_64 + ((uint64_t)a1->f0x24_32 << 1)) = a2;
    a1->f0x24_32 = a1->f0x24_32 + 1;
    LeaveCriticalSection(v1) /* likely */; return;
}
