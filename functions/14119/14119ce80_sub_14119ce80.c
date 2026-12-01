/* sub_14119ce80 @ 0x14119ce80
 * source (likely, from 1 reporter call): ssl\ssl_lib.c:1867
 * contains code of (likely; no name: none is this function's alone): SSL_read (ssl\ssl_lib.c:1867)
 * 99 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119ce85 __chkstk
 *   0x14119ce92 sub_1411f1920
 *   0x14119ceaa sub_1411f1a40
 *   0x14119cebb sub_1411f1b40
 *   0x14119ced2 ssl_read_internal
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f55b48 "ssl\\ssl_lib.c"
 *   0x141f55bb0 "SSL_read"
 * interface:
 *   signature: i32@rax sub_14119ce80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_14119e7b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14119ce80 sub_14119ce80 (99 bytes)
// likely: the result (heuristic)
int32_t sub_14119ce80(struct s_14119e7b0_0 *a1, uint64_t a2, int32_t a3)
{
    int32_t v1;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    if (a3 > -1) {
        v1 = (uint32_t)ssl_read_internal(a1, a2, (int64_t)a3, &shadow_3);
        return v1 > 0 ? shadow_3 : (uint32_t)v1;
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\ssl_lib.c", 1867, "SSL_read");
    sub_1411f1b40(20, 271, 0) /* likely */;
    return 0xffffffff;
}
