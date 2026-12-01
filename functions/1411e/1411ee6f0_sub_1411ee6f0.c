/* sub_1411ee6f0 @ 0x1411ee6f0
 * 113 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ee6f7 __chkstk
 *   0x1411ee71c sub_1411eccf0
 *   0x1411ee730 sub_1411eefd0
 *   0x1411ee740 sub_1411ee840
 *   0x1411ee753 sub_1411eccb0
 * tail calls:
 *   sub_1411e16d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251a0d0 g_14251a0d0 read|write 8
 *   0x14251a0d8 g_14251a0d8 read 4
 *   0x14251a0e0 g_14251a0e0 read 8
 * interface:
 *   signature: i64@rax sub_1411ee6f0(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, rsi, rdi, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411eccf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eefd0_16; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ee6f0 sub_1411ee6f0 (113 bytes)
// likely: the result; parameter a2 (heuristic)
struct s_1411eefd0_16 *sub_1411ee6f0(uint64_t a1, uint64_t a2)
{
    struct s_1411eefd0_16 *v1, *v2;

    __chkstk();
    if (*(uint32_u *)&g_14251a0d8 == 0) {
        return sub_1411e16d0(a1);
    }
    if ((uint32_t)sub_1411eccf0(*(uint64_u *)&g_14251a0e0) == 0) {
        return NULL;
    }
    v1 = (struct s_1411eefd0_16 *)sub_1411eefd0(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_1411eefd0_16 *)sub_1411ee840(v1);
    }
    *(ptr_u *)&g_14251a0d0 = (void *)v2 + *(uint64_u *)&g_14251a0d0;
    sub_1411eccb0(*(uint64_u *)&g_14251a0e0);
    return v1;
}
