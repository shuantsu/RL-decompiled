/* sub_1417451f0 @ 0x1417451f0
 * 123 bytes, 9 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141745200 (indirect)
 *   0x14174521b EnterCriticalSection (import)
 *   0x141745228 (indirect)
 *   0x141745236 LeaveCriticalSection (import)
 *   0x141745248 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417451f0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b8d9f0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1417451f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417451f0_0) == 32, "");

// 0x1417451f0 sub_1417451f0 (123 bytes)
// likely: that there is no result (heuristic)
void sub_1417451f0(struct s_1417451f0_0 *a1)
{
    void *v1, *v4, *v5, *v6;
    uint64_t v2;
    bool v3;

    v1 = (void *)a1->f0x8_64;
    if ((uint8_t)VCALL(v1, 21)(v1) /* likely */ != 0) {
        v2 = a1->f0x18_64;
        v3 = v2 == 0;
        if (!v3) {
            EnterCriticalSection(v2) /* likely */;
        }
        v4 = (void *)a1->f0x8_64;
        VCALL(v4, 17)(v4) /* likely */;
        if (!v3) {
            LeaveCriticalSection(v2) /* likely */;
        }
    }
    v5 = (void *)a1->f0x8_64;
    if ((uint8_t)VCALL(v5, 22)(v5) /* likely */ == 0) {
        return;
    }
    v6 = (void *)a1->f0x8_64;
    VCALL(v6, 23)(v6) /* likely */; return;
}
