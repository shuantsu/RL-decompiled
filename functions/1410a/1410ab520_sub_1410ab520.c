/* sub_1410ab520 @ 0x1410ab520
 * 67 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ab531 EnterCriticalSection (import)
 *   0x1410ab548 SetEvent (import)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410ab520(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410ab520_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1410ab520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[60];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[24];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ab520_0) == 108, "");

// 0x1410ab520 sub_1410ab520 (67 bytes)
// likely: that there is no result (heuristic)
void sub_1410ab520(struct s_1410ab520_0 *a1)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a1 + 24;
    EnterCriticalSection(v1) /* likely */;
    v2 = a1->f0x8_32;
    a1->f0x68_32 = a1->f0x68_32 - 1;
    if (a1->f0x68_32 == v2 - 1) {
        SetEvent(a1->f0x48_64) /* likely */;
    }
    LeaveCriticalSection(v1) /* likely */; return;
}
