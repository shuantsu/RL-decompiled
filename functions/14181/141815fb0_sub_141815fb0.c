/* sub_141815fb0 @ 0x141815fb0
 * 179 bytes, 14 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe394
 * calls:
 *   0x141815fdb GetCurrentThreadId (import)
 *   0x14181603f sub_14181f1d0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141815fb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141815fb0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14181f1d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141815fb0_1) == 16, "");

struct s_141815fb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141815fb0_0) == 20, "");

struct s_14181f1d0_0; /* likely: accessed elsewhere (types.h) */

// 0x141815fb0 sub_141815fb0 (179 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_141815fb0(struct s_141815fb0_0 *a1, struct s_141815fb0_1 *a2, struct s_141815fb0_1 *a3, uint64_t a4)
{
    uint64_t v1;
    uint32_t v2, v4, v8;
    bool v3, v5;
    struct s_141815fb0_1 *v6, *v7;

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
    v4 = a2->f0x0_32;
    if (v4 != 0 && a3->f0x0_32 != 0) {
        v5 = v4 != 2;
        v6 = v5 ? a3 : a2;
        v7 = v5 ? a2 : a3;
        if (v7 != NULL && v6 != NULL) {
            sub_14181f1d0(v6->f0x8_64, v7);
        }
    }
    v8 = a1->f0x10_32;
    a1->f0x10_32 = v8 - 1;
    if (v8 == 1) {
        a1->f0xc_32 = 0;
        a1->f0x8_32 = 0xffffffff;
    }
    return;
}
