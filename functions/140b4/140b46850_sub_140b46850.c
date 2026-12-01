/* sub_140b46850 @ 0x140b46850
 * 90 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b4685e QueryPerformanceCounter (import)
 *   0x140b4687d Sleep (import)
 *   0x140b46890 QueryPerformanceCounter (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fc554 g_1422fc554 read 4
 *   0x1424f69fc g_1424f69fc read|write 4
 * interface:
 *   signature: void sub_140b46850(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b46850_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4824];
    uint32_t f0x12d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b46850_0) == 4828, "");

// 0x140b46850 sub_140b46850 (90 bytes)
// likely: that there is no result (heuristic)
void sub_140b46850(struct s_140b46850_0 *a1)
{
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    QueryPerformanceCounter(&shadow_2) /* likely */;
    if (*(uint32_u *)&g_1422fc554 != 0) {
        while (a1->f0x12d8_32 != 0) {
            Sleep(0.0) /* likely */;
            if (*(uint32_u *)&g_1422fc554 == 0) break;
        }
    }
    QueryPerformanceCounter(&shadow_1) /* likely */;
    *(uint32_u *)&g_1424f69fc = *(uint32_u *)&g_1424f69fc + (shadow_1 - shadow_2);
    return;
}
