/* sub_14119bd50 @ 0x14119bd50
 * source (likely, from 1 reporter call): ssl\ssl_lib.c:3906
 * contains code of (likely; no name: none is this function's alone): SSL_do_handshake (ssl\ssl_lib.c:3906)
 * 236 bytes, 9 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119bd5b __chkstk
 *   0x14119bd70 sub_1411f1920
 *   0x14119bd88 sub_1411f1a40
 *   0x14119bd98 sub_1411f1b40
 *   0x14119bdb0 sub_1411a03a0
 *   0x14119bdbe (indirect)
 *   0x14119bdc4 sub_1411a0310
 *   0x14119bdd0 sub_1411a02f0
 *   0x14119bde5 sub_141200950
 *   0x14119be15 ssl_start_async_job
 *   0x14119be2a (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55b48 "ssl\\ssl_lib.c"
 *   0x141f55c68 "SSL_do_handshake"
 * interface:
 *   signature: i32@rax sub_14119bd50(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_14119bd50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[2480];
    uint32_t f0x9e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119bd50_0) == 2540, "");

// 0x14119bd50 sub_14119bd50 (236 bytes)
// likely: the result (heuristic)
int32_t sub_14119bd50(struct s_14119bd50_0 *a1)
{
    uint32_t v1;
    uint64_t local_38;
    uint128_t local_30;
    uint128_t local_20;

    __chkstk();
    if (a1->f0x30_64 == 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_lib.c", 3906, "SSL_do_handshake");
        sub_1411f1b40(20, 144, 0) /* likely */;
        return 0xffffffff;
    }
    sub_1411a03a0(a1, 0xffffffff);
    VCALL(&a1->f0x8_64, 12)(a1, 0) /* likely */;
    if ((uint32_t)sub_1411a0310(a1) == 0) {
        if ((uint32_t)sub_1411a02f0(a1) == 0) {
            return 1;
        }
    }
    if ((a1->f0x9e8_32 & 0x100) != 0) {
        if (sub_141200950() == 0) {
            local_38 = (uint64_t)a1;
            local_30 = 0;
            local_20 = 0;
            return ssl_start_async_job(a1, &local_38, sub_14119e1b0);
        }
    }
    v1 = (uint32_t)((fn_t)a1->f0x30_64)(a1) /* likely */;
    return v1;
}
