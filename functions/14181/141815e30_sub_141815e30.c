/* sub_141815e30 @ 0x141815e30
 * 173 bytes, 12 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe37c
 * calls:
 *   0x141815e5b GetCurrentThreadId (import)
 *   0x141815e9b (indirect)
 *   0x141815ea9 (indirect)
 *   0x141815eb8 sub_14181f370
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141815e30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141815e30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14181f370_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141815e30_1) == 16, "");

struct s_141815e30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141815e30_0) == 20, "");

struct s_14181f370_0; /* likely: accessed elsewhere (types.h) */

// 0x141815e30 sub_141815e30 (173 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_141815e30(struct s_141815e30_0 *a1, struct s_141815e30_1 *a2, void *a3, uint64_t a4)
{
    uint64_t v1;
    uint32_t v2, v4;
    bool v3;

    v1 = GetCurrentThreadId(a1, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
    for (;;) {
        v2 = a1->f0x8_32;
        v3 = v2 == -1;
        a1->f0x8_32 = v3 ? 0 : v2;
        if (v3) {
            a1->f0xc_32 = v1;
            a1->f0x10_32 = 1;
            break;
        }
        if (a1->f0xc_32 == (uint32_t)v1) {
            a1->f0x10_32 = a1->f0x10_32 + 1;
            break;
        }
    }
    if (VCALL(a3, 2)(a3) /* likely */ != 0) {
        if (VCALL(a3, 4)(a3) /* likely */ == 0) {
            sub_14181f370(a2->f0x8_64, a3);
        }
    }
    v4 = a1->f0x10_32;
    a1->f0x10_32 = v4 - 1;
    if (v4 == 1) {
        a1->f0xc_32 = 0;
        a1->f0x8_32 = 0xffffffff;
    }
    return;
}
