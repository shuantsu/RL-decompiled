/* sub_141745020 @ 0x141745020
 * 94 bytes, 7 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141745029 sub_1417451f0
 *   0x141745045 EnterCriticalSection (import)
 *   0x141745052 (indirect)
 *   0x141745060 LeaveCriticalSection (import)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141745020(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b8d9f0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_141745020_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[1];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141745020_0) == 32, "");

// 0x141745020 sub_141745020 (94 bytes)
// likely: that there is no result (heuristic)
void sub_141745020(struct s_141745020_0 *a1)
{
    void *v1, *v4;
    uint64_t v2;
    bool v3;

    sub_1417451f0(a1);
    if (a1->f0x11_8 == 0) {
        v1 = (void *)a1->f0x0_64;
        VCALL(v1, 2)(v1, a1->f0x8_64) /* likely */; return;
    }
    v2 = a1->f0x18_64;
    v3 = v2 == 0;
    if (!v3) {
        EnterCriticalSection(v2) /* likely */;
    }
    v4 = (void *)a1->f0x8_64;
    VCALL(v4, 19)(v4) /* likely */;
    if (!v3) {
        LeaveCriticalSection(v2) /* likely */;
    }
    v1 = (void *)a1->f0x0_64;
    VCALL(v1, 2)(v1, a1->f0x8_64) /* likely */; return;
}
