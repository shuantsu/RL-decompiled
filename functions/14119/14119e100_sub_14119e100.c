/* sub_14119e100 @ 0x14119e100
 * source (likely, from 1 reporter call): ssl\ssl_lib.c:3679
 * contains code of (likely; no name: none is this function's alone): ssl_check_srvr_ecc_cert_and_alg (ssl\ssl_lib.c:3679)
 * 98 bytes, 4 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119e105 __chkstk
 *   0x14119e11a sub_141202d80
 *   0x14119e123 sub_1411f1920
 *   0x14119e13b sub_1411f1a40
 *   0x14119e14c sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f55b48 "ssl\\ssl_lib.c"
 *   0x141f55c48 "ssl_check_srvr_ecc_cert_and_alg"
 * interface:
 *   signature: i32@rax sub_14119e100(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e81e0_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_14119e100_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[736];
    uint64_t f0x2e0_64; /* struct s_14119e100_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119e100_1) == 744, "");

struct s_141202d80_0; /* likely: accessed elsewhere (types.h) */

struct s_14119e100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119e100_32) == 33, "");

// 0x14119e100 sub_14119e100 (98 bytes)
// likely: the result (heuristic)
int32_t sub_14119e100(struct s_141202d80_0 *a1, struct s_14119e100_1 *a2)
{
    __chkstk();
    if ((*(uint8_t *)(a2->f0x2e0_64 + 32) & 8) != 0) {
        if ((int8_t)sub_141202d80(a1) >= 0) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\ssl_lib.c", 3679, "ssl_check_srvr_ecc_cert_and_alg");
            sub_1411f1b40(20, 318, 0) /* likely */;
            return 0;
        }
    }
    return 1;
}
