/* sub_14119e6f0 @ 0x14119e6f0
 * source (likely, from 1 reporter call): ssl\ssl_lib.c:5539
 * contains code of (likely; no name: none is this function's alone): ssl_log_rsa_client_key_exchange (ssl\ssl_lib.c:5539)
 * 127 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119e6f7 __chkstk
 *   0x14119e708 sub_1411f1920
 *   0x14119e720 sub_1411f1a40
 *   0x14119e735 sub_1411a0480
 *   0x14119e764 sub_14119dba0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55b48 "ssl\\ssl_lib.c"
 *   0x141f55d80 "ssl_log_rsa_client_key_exchange"
 *   0x141f55da0 "RSA"
 * interface:
 *   signature: i32@rax sub_14119e6f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_14119dba0_1; /* likely: accessed elsewhere (types.h) */

// 0x14119e6f0 sub_14119e6f0 (127 bytes)
// likely: the result (heuristic)
int32_t sub_14119e6f0(struct s_14119dba0_1 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    __chkstk();
    if (a3 > 7) {
        return sub_14119dba0("RSA", a1, a2, 8, a4, v1);
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\ssl_lib.c", 5539, "ssl_log_rsa_client_key_exchange");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
