/* sub_140398420 @ 0x140398420
 * 165 bytes, 1 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140398437 sub_1403984d0
 *   0x14039845c sub_1402e3790
 *   0x140398466 QueryPerformanceCounter (import)
 *   0x14039849a sub_1403984d0
 * tail calls:
 *   sub_1403986d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 * interface:
 *   signature: void sub_140398420(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140398420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[896];
    uint32_t f0x380_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140398420_32) == 900, "");

// 0x140398420 sub_140398420 (165 bytes)
// likely: that there is no result (heuristic)
void sub_140398420(void *a1)
{
    struct s_140398420_32 *v1;
    int32_t v2;
    uint64_t v3;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_140398420_32 *)sub_1403984d0();
    v2 = v1->f0x380_32;
    v1->f0x380_32 = v2 + 1;
    sub_1402e3790((void *)v1 + ((int64_t)v2 << 4), a1);
    QueryPerformanceCounter(&shadow_1) /* likely */;
    *(double_u *)((void *)v1 + ((int64_t)v2 << 3) + 512) = (double)(int64_t)shadow_1 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    v3 = (int64_t)v2 << 2;
    *(uint32_u *)((void *)v1 + v3 + 768) = 0;
    *(uint32_u *)(sub_1403984d0() + v3 + 768) = 2;
    sub_1403986d0((uint32_t)v2) /* likely */; return;
}
