/* sub_1413aaa10 @ 0x1413aaa10
 * 264 bytes, 9 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413aaa24 EnterCriticalSection (import)
 *   0x1413aaa65 EnterCriticalSection (import)
 *   0x1413aaa71 sub_1413aa640
 *   0x1413aaa8b (indirect)
 *   0x1413aaaa6 sub_14144cde0
 *   0x1413aaabe LeaveCriticalSection (import)
 *   0x1413aaae3 sub_14144cde0
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413aaa10(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413aa640_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1413aaa10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2224];
    uint64_t f0x8b0_64; /* struct s_14148b160_2 * */
    uint64_t f0x8b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413aaa10_0) == 2240, "");

struct s_14148b160_2; /* likely: accessed elsewhere (types.h) */

// 0x1413aaa10 sub_1413aaa10 (264 bytes)
// likely: that there is no result (heuristic)
void sub_1413aaa10(struct s_1413aaa10_0 *a1)
{
    void *v1, *v4;
    uint64_t v2, v3;

    v1 = (void *)a1 + 2184;
    EnterCriticalSection(v1) /* likely */;
    if (a1->f0x8b0_64 == 0) {
        LeaveCriticalSection(v1) /* likely */; return;
    }
    v2 = a1->f0x8b8_64;
    while (v2 != 0) {
        v3 = v2 << 3;
        if (*(uint64_u *)(a1->f0x8b0_64 + v3 - 8) == 0) goto continue_b6;
        EnterCriticalSection(v1) /* likely */;
        if ((uint8_t)sub_1413aa640(a1, v2) != 0) {
            v4 = *(ptr_u *)(a1->f0x8b0_64 + v3 - 8);
            VCALL(v4, 0)(v4, 0) /* likely */;
            sub_14144cde0((void *)a1 + 560, *(uint64_u *)(a1->f0x8b0_64 + v3 - 8), 360);
            *(uint64_u *)(a1->f0x8b0_64 + v3 - 8) = 0;
        }
        LeaveCriticalSection(v1) /* likely */;
    continue_b6:
        v2 = v2 - 1;
    }
    sub_14144cde0((void *)a1 + 560, a1->f0x8b0_64, a1->f0x8b8_64 << 3);
    a1->f0x8b0_64 = 0;
    a1->f0x8b8_64 = 0;
    LeaveCriticalSection(v1) /* likely */; return;
}
