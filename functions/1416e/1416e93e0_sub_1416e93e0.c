/* sub_1416e93e0 @ 0x1416e93e0
 * 218 bytes, 8 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e941c sub_1416e9830
 *   0x1416e943a ordinal_16 (import)
 *   0x1416e944f ordinal_111 (import)
 *   0x1416e9473 sub_1416fffd0
 *   0x1416e9485 sub_1416e8fe0
 *   0x1416e94a7 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142060fe0 "Recv failure: %s"
 * interface:
 *   signature: void sub_1416e93e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e93e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4400];
    uint32_t f0x1130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e93e0_32) == 4404, "");

// 0x1416e93e0 sub_1416e93e0 (218 bytes)
// likely: that there is no result (heuristic)
void sub_1416e93e0(void *a1, int64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v5;
    uint64_t v2;
    int32_t v3;
    uint32_t v4;
    uint8_t local_b8[128];

    v1 = (void *)a5;
    v2 = *(uint64_u *)(a1 + ((int64_t)(int32_t)a2 << 3) + 600);
    if ((int64_t)sub_1416e9830(a1, a2, a3, a4) < 1) {
        v3 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be68)(v2, a3, (uint32_t)a4, 0) /* likely */;
        *(uint32_u *)v1 = 0;
        if (v3 == -1) {
            v4 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4bdf0)() /* likely */;
            if (v4 != 0x2733) {
                v5 = (void *)sub_1416fffd0(v4, local_b8, 128);
                sub_1416e8fe0(*(uint64_u *)a1, "Recv failure: %s", v5) /* likely */;
                *(uint32_u *)(*(uint64_u *)a1 + 4400) = v4;
                *(uint32_u *)v1 = 56;
            } else {
                *(uint32_u *)v1 = 81;
            }
        }
    } else {
        *(uint32_u *)v1 = 0;
    }
    return;
}
