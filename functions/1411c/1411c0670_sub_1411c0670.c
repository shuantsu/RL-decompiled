/* sub_1411c0670 @ 0x1411c0670
 * 146 bytes, 1 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c0677 __chkstk
 *   0x1411c0696 GetSystemTime (import)
 *   0x1411c06a6 SystemTimeToFileTime (import)
 *   0x1411c06f7 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1411c0670(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411c0670_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c0670_0) == 8, "");

// 0x1411c0670 sub_1411c0670 (146 bytes)
// likely: the result (heuristic)
int32_t sub_1411c0670(struct s_1411c0670_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    int32_t v3;
    uint64_t local_28;
    uint8_t local_20[16];

    __chkstk();
    GetSystemTime(local_20) /* likely */;
    SystemTimeToFileTime(local_20, &local_28) /* likely */;
    v1 = local_28 + 0xfe624e212ac18000;
    v2 = v1 / 0x989680;
    a1->f0x0_32 = v2;
    v3 = (uint32_t)v1 - v2 * 0x989680;
    a1->f0x4_32 = v3 / 10;
    return (uint32_t)((int32_t)mulhi_s32((uint32_t)v3, 0x66666667) >> 2) >> 31;
}
