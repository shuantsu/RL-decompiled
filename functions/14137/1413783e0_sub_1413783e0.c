/* sub_1413783e0 @ 0x1413783e0
 * 81 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413783f5 EnterCriticalSection (import)
 *   0x14137841c LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1413783e0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141377210_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_1413783e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[4];
    uint8_t f0x94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413783e0_0) == 149, "");

// 0x1413783e0 sub_1413783e0 (81 bytes)
// likely: the result (heuristic)
int8_t sub_1413783e0(struct s_1413783e0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = a1->f0x70_64 + 16;
    EnterCriticalSection(v1) /* likely */;
    if (a1->f0x94_8 == 0 || a1->f0x88_64 != 0) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    LeaveCriticalSection(v1) /* likely */;
    return v2;
}
