/* sub_1413aab20 @ 0x1413aab20
 * 151 bytes, 4 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413aab3f EnterCriticalSection (import)
 *   0x1413aab4b sub_1413aa640
 *   0x1413aab65 (indirect)
 *   0x1413aab80 sub_14144cde0
 *   0x1413aab9f LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413aab20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413aa640_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1413aab20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2224];
    uint64_t f0x8b0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413aab20_0) == 2232, "");

struct s_14148b160_2; /* likely: accessed elsewhere (types.h) */

// 0x1413aab20 sub_1413aab20 (151 bytes)
// likely: the result (heuristic)
int32_t sub_1413aab20(struct s_1413aab20_0 *a1, uint64_t a2)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1 + 2184;
    EnterCriticalSection(v1) /* likely */;
    if ((uint8_t)sub_1413aa640(a1, a2) == 0) {
        v2 = *(uint32_u *)0;
    } else {
        v3 = a2 << 3;
        v4 = *(ptr_u *)(a1->f0x8b0_64 + v3 - 8);
        VCALL(v4, 0)(v4, 0) /* likely */;
        sub_14144cde0((void *)a1 + 560, *(uint64_u *)(a1->f0x8b0_64 + v3 - 8), 360);
        *(uint64_u *)(a1->f0x8b0_64 + v3 - 8) = 0;
        v2 = 0;
    }
    LeaveCriticalSection(v1) /* likely */;
    return v2;
}
