/* sub_140398630 @ 0x140398630
 * 145 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140398647 sub_1403984d0
 *   0x14039866c sub_1402e3790
 *   0x140398676 QueryPerformanceCounter (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 * interface:
 *   signature: f64@xmm0 sub_140398630(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140398630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[896];
    uint32_t f0x380_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140398630_32) == 900, "");

// 0x140398630 sub_140398630 (145 bytes)
// likely: the result (heuristic)
double sub_140398630(void *a1)
{
    struct s_140398630_32 *v1;
    int32_t v2;
    double v3;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_140398630_32 *)sub_1403984d0();
    v2 = v1->f0x380_32;
    v1->f0x380_32 = v2 + 1;
    sub_1402e3790((void *)v1 + ((int64_t)v2 << 4), a1);
    QueryPerformanceCounter(&shadow_1) /* likely */;
    v3 = (double)(int64_t)shadow_1 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    *(double_u *)((void *)v1 + ((int64_t)v2 << 3) + 512) = v3;
    *(uint32_u *)((void *)v1 + ((int64_t)v2 << 2) + 768) = 0;
    return v3;
}
