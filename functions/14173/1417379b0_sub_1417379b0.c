/* sub_1417379b0 @ 0x1417379b0
 * 133 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417379f9 (indirect)
 *   0x141737a1b sub_141737be0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423ab648 g_1423ab648 read 8
 * interface:
 *   signature: void sub_1417379b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417379b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417379b0_2) == 80, "");

struct s_14173a800_0; /* likely: accessed elsewhere (types.h) */

// 0x1417379b0 sub_1417379b0 (133 bytes)
// likely: that there is no result (heuristic)
void sub_1417379b0(void *a1, struct s_14173a800_0 *a2, struct s_1417379b0_2 *a3)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)&g_1423ab648;
    v2 = a3->f0x48_64 - 8192;
    if (v1 != 0) {
        v3 = (int64_t)(int32_t)(uint32_t)(v2 >> 13) * 88;
        ((fn_t)v1)(a1 + 144 + v3, a2, a3, v3) /* likely */;
    }
    sub_141737be0(a1 + 144 + (int64_t)(int32_t)(uint32_t)(v2 >> 13) * 88, a2, a3, a1 + 16, (uint32_t)(v2 >> 13));
    return;
}
