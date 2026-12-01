/* sub_1411ebbd0 @ 0x1411ebbd0
 * 91 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ebbe7 __chkstk
 *   0x1411ebbfa sub_140376a50
 *   0x1411ebc1d __stdio_common_vsscanf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411ebbd0(i64 a0@rcx (likely), i64 a1@rdx (likely), ...)  [parameters likely; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411ebbd0 sub_1411ebbd0 (91 bytes)
// likely: the result; parameter a1, a2 (heuristic)
uint64_t sub_1411ebbd0(void *a1, uint64_t a2, ...)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint64_t v1;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    shadow_2 = r8;
    shadow_3 = r9;
    __chkstk();
    v1 = sub_140376a50();
    return __stdio_common_vsscanf(*(uint64_u *)v1, a1, 0xffffffffffffffff, a2, 0, &shadow_2) /* likely */;
}
