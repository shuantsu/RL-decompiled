/* sub_1410ab4d0 @ 0x1410ab4d0
 * 69 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ab4e1 EnterCriticalSection (import)
 *   0x1410ab4fa SetEvent (import)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410ab4d0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410ab490_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1410ab4d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[4];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[4];
    uint8_t f0x6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ab4d0_0) == 109, "");

// 0x1410ab4d0 sub_1410ab4d0 (69 bytes)
// likely: that there is no result (heuristic)
void sub_1410ab4d0(struct s_1410ab4d0_0 *a1)
{
    void *v1;

    v1 = (void *)a1 + 24;
    EnterCriticalSection(v1) /* likely */;
    a1->f0x64_32 = a1->f0x64_32 + 1;
    if (a1->f0x64_32 == 1 && a1->f0x6c_8 == 0) {
        SetEvent(a1->f0x58_64) /* likely */;
    }
    LeaveCriticalSection(v1) /* likely */; return;
}
