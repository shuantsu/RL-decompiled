/* sub_1411c8380 @ 0x1411c8380
 * source (likely, from 1 reporter call): ssl\statem\statem_clnt.c:1081
 * contains code of (likely; no name: none is this function's alone): ossl_statem_client_post_process_message (ssl\statem\statem_clnt.c:1081)
 * 114 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c8387 __chkstk
 *   0x1411c83a4 sub_1411f1920
 *   0x1411c83bc sub_1411f1a40
 *   0x1411c83d1 sub_1411a0480
 * tail calls:
 *   tls_prepare_client_certificate
 *   tls_post_process_server_certificate
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61d10 "ssl\\statem\\statem_clnt.c"
 *   0x141f61dd0 "ossl_statem_client_post_process_message"
 * interface:
 *   signature: i32@rax sub_1411c8380(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c8380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c8380_0) == 96, "");

// 0x1411c8380 sub_1411c8380 (114 bytes)
// likely: the result (heuristic)
int32_t sub_1411c8380(struct s_1411c8380_0 *a1, uint64_t a2)
{
    uint32_t v1;

    __chkstk();
    v1 = a1->f0x5c_32;
    if (v1 == 4) {
        return tls_post_process_server_certificate(a1);
    }
    if (((v1 - 7) & 0xffffffdf) == 0) {
        return tls_prepare_client_certificate(a1, a2);
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\statem_clnt.c", 1081, "ossl_statem_client_post_process_message");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
