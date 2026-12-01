/* sub_140397000 @ 0x140397000
 * 118 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140397031 sub_140397290
 *   0x14039704d sub_1403a6150
 *   0x140397068 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_140397000(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140397000_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140397000_32) == 8, "");

// 0x140397000 sub_140397000 (118 bytes)
// likely: that there is no result (heuristic)
void sub_140397000(void *a1, void *a2, void *a3)
{
    uint8_t local_828[16];
    uint8_t local_818[2048];

    if ((uint32_t)sub_140397290(a1, a2, local_818, 1024, 1) != 0) {
        *(uint64_u *)a3 = *(uint64_u *)sub_1403a6150(local_828, local_818, 1);
    }
    return;
}
