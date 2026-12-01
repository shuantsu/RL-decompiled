/* sub_1417c05c0 @ 0x1417c05c0
 * 99 bytes, 7 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c05d6 FreeLibrary (import)
 *   0x1417c05f3 (indirect)
 *   0x1417c0601 FreeLibrary (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x14255b8d8 g_14255b8d8 read|write 8
 *   0x14255b8e0 g_14255b8e0 read|write 8
 *   0x14255b8f0 g_14255b8f0 read 8
 * interface:
 *   signature: void sub_1417c05c0(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417c05c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c05c0_0) == 16, "");

// 0x1417c05c0 sub_1417c05c0 (99 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_1417c05c0(struct s_1417c05c0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        FreeLibrary(v1, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
    }
    v2 = *(uint64_u *)&g_14255b8d8;
    if (v2 != 0) {
        if (*(uint64_u *)&g_14255b8e0 != 0) {
            ((fn_t)*(uint64_u *)&g_14255b8f0)(v2) /* likely */;
            FreeLibrary(*(uint64_u *)&g_14255b8e0) /* likely */;
            *(uint64_u *)&g_14255b8e0 = 0;
        }
        *(uint64_u *)&g_14255b8d8 = 0;
    }
    return;
}
