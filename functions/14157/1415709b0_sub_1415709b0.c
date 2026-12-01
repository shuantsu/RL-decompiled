/* sub_1415709b0 @ 0x1415709b0
 * 140 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415709da _ftime64 (import)
 *   0x1415709e4 GetTimeZoneInformation (import)
 *   0x141570a26 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1415709b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1415709b0 sub_1415709b0 (140 bytes)
// likely: that there is no result (heuristic)
void sub_1415709b0(void *a1, void *a2)
{
    double v1;
    uint64_t local_d8;
    uint16_t local_d0;
    uint32_t local_c8;

    _ftime64(&local_d8) /* likely */;
    GetTimeZoneInformation(&local_c8) /* likely */;
    v1 = (double)(int64_t)local_d8;
    *(uint32_u *)a2 = local_c8 * 0xffff15a0;
    *(double_u *)a1 = v1 * 1000.0 + as_f64((uint64_t)v_sitof32to64x2((uint64_t)local_d0));
    return;
}
