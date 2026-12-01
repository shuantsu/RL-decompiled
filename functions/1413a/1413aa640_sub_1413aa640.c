/* sub_1413aa640 @ 0x1413aa640
 * 117 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413aa65f EnterCriticalSection (import)
 *   0x1413aa668 EnterCriticalSection (import)
 *   0x1413aa682 LeaveCriticalSection (import)
 *   0x1413aa68e (indirect)
 *   0x1413aa69b LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1413aa640(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413aa640_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1413aa640_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[2216];
    uint64_t f0x8b0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413aa640_0) == 2232, "");

// 0x1413aa640 sub_1413aa640 (117 bytes)
// likely: the result (heuristic)
int8_t sub_1413aa640(struct s_1413aa640_0 *a1, uint64_t a2)
{
    void *v1;
    bool v2;

    v1 = (void *)a1 + 2184;
    EnterCriticalSection(v1) /* likely */;
    EnterCriticalSection(v1) /* likely */;
    if (a2 != 0) {
        a1 = *(ptr_u *)(a1->f0x8b0_64 + (a2 << 3) - 8);
    }
    LeaveCriticalSection(v1) /* likely */;
    v2 = VCALL(a1, 12)(a1) /* likely */ == 0;
    LeaveCriticalSection(v1) /* likely */;
    return v2;
}
